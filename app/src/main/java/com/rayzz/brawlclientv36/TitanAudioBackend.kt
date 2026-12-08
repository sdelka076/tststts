package com.rayzz.brawlclientv36

import android.content.Context
import android.media.AudioAttributes
import android.media.MediaPlayer
import android.media.SoundPool
import android.os.Handler
import android.os.Looper
import android.util.Log
import java.io.File
import java.util.concurrent.Executors

class TitanAudioBackend(private val context: Context) {
    private var player: MediaPlayer? = null
    private val soundPool = SoundPool.Builder()
        .setMaxStreams(8)
        .setAudioAttributes(
            AudioAttributes.Builder()
                .setUsage(AudioAttributes.USAGE_GAME)
                .setContentType(AudioAttributes.CONTENT_TYPE_SONIFICATION)
                .build()
        )
        .build()
    private var buttonClickSoundId = 0
    private var loadedButtonClickSoundId = 0
    private var buttonClickFile: File? = null
    private var currentAsset: String? = null
    private var currentLooping = false
    private var currentVolume = 1.0f
    private var prepared = false
    private var shouldPlay = false
    private var lifecyclePaused = false
    private var cachedFile: File? = null
    private data class PendingSound(val volume: Float, val pitch: Float, val delayMs: Int)
    private val soundLoader = Executors.newSingleThreadExecutor()
    private val mainHandler = Handler(Looper.getMainLooper())
    private val battleSoundIds = mutableMapOf<String, Int>()
    private val battleSoundFiles = mutableMapOf<String, File>()
    private val battleSoundLoading = mutableSetOf<String>()
    private val battleSoundById = mutableMapOf<Int, String>()
    private val loadedBattleSounds = mutableSetOf<String>()
    private val pendingBattleSounds = mutableMapOf<String, MutableList<PendingSound>>()

    init {
        soundPool.setOnLoadCompleteListener { _, soundId, status ->
            synchronized(this) {
                if (soundId == buttonClickSoundId && status == 0) {
                    loadedButtonClickSoundId = soundId
                    Log.i(TAG, "loaded button click sound=sfx/menu_click_08.ogg")
                } else if (soundId == buttonClickSoundId) {
                    Log.e(TAG, "could not load button click sound status=$status")
                } else {
                    val asset = battleSoundById.remove(soundId)
                    if (asset != null && status == 0) {
                        loadedBattleSounds.add(asset)
                        Log.i(TAG, "loaded battle sound asset=$asset")
                        pendingBattleSounds.remove(asset)?.forEach { playBattleSound(asset, it) }
                    } else if (asset != null) {
                        battleSoundLoading.remove(asset)
                        pendingBattleSounds.remove(asset)
                        Log.e(TAG, "could not load battle sound asset=$asset status=$status")
                    }
                }
            }
        }
        runCatching {
            val file = copyAssetToCache("sfx/menu_click_08.ogg")
            buttonClickFile = file
            buttonClickSoundId = soundPool.load(file.absolutePath, 1)
        }.onFailure {
            Log.e(TAG, "could not prepare button click sound", it)
        }
    }

    @Synchronized
    fun playSupercellIntro() {
        play("sfx/supercell_jingle.ogg", false, 0.5f, false)
    }

    @Synchronized
    fun playMusic(assetPath: String, looping: Boolean, volume: Float) {
        play(assetPath, looping, volume, true)
    }

    @Synchronized
    fun stop() {
        shouldPlay = false
        releasePlayer()
    }

    @Synchronized
    fun pauseForLifecycle() {
        lifecyclePaused = true
        soundPool.autoPause()
        val active = player
        Log.i(TAG, "lifecycle pause asset=$currentAsset prepared=$prepared")
        if (prepared && active?.isPlaying == true) {
            runCatching { active.pause() }
        }
    }

    @Synchronized
    fun resumeFromLifecycle() {
        lifecyclePaused = false
        soundPool.autoResume()
        Log.i(TAG, "lifecycle resume asset=$currentAsset prepared=$prepared")
        startIfReady()
    }

    @Synchronized
    fun release() {
        shouldPlay = false
        releasePlayer()
        soundPool.setOnLoadCompleteListener(null)
        soundPool.release()
        soundLoader.shutdownNow()
        battleSoundFiles.values.forEach { runCatching { it.delete() } }
        battleSoundFiles.clear()
        battleSoundIds.clear()
        battleSoundById.clear()
        loadedBattleSounds.clear()
        pendingBattleSounds.clear()
        battleSoundLoading.clear()
        loadedButtonClickSoundId = 0
        buttonClickFile?.let { runCatching { it.delete() } }
        buttonClickFile = null
    }

    @Synchronized
    fun playButtonClick() {
        if (lifecyclePaused) return
        val soundId = loadedButtonClickSoundId
        if (soundId == 0) {
            Log.w(TAG, "button click ignored while original sound is loading")
            return
        }
        val streamId = soundPool.play(soundId, 0.6f, 0.6f, 1, 0, 1.0f)
        Log.i(TAG, "played button click sound=sfx/menu_click_08.ogg stream=$streamId")
    }

    @Synchronized
    fun playBattleSoundEffect(assetPath: String, volume: Float, pitch: Float, delayMs: Int) {
        if (lifecyclePaused || assetPath.isBlank()) return
        val soundId = battleSoundIds[assetPath]
        if (soundId != null && assetPath in loadedBattleSounds) {
            playBattleSound(assetPath, PendingSound(volume, pitch, delayMs))
            return
        }
        pendingBattleSounds.getOrPut(assetPath) { mutableListOf() }
            .add(PendingSound(volume, pitch, delayMs))
        if (assetPath in battleSoundLoading) return
        battleSoundLoading.add(assetPath)
        soundLoader.execute {
            val file = runCatching { copyAssetToCache(assetPath) }.getOrElse { error ->
                synchronized(this) {
                    battleSoundLoading.remove(assetPath)
                    pendingBattleSounds.remove(assetPath)
                    Log.e(TAG, "could not prepare battle sound asset=$assetPath", error)
                }
                return@execute
            }
            synchronized(this) {
                if (battleSoundLoading.contains(assetPath)) {
                    battleSoundFiles[assetPath] = file
                    val id = soundPool.load(file.absolutePath, 1)
                    battleSoundIds[assetPath] = id
                    battleSoundById[id] = assetPath
                    Log.i(TAG, "loading battle sound asset=$assetPath id=$id")
                } else {
                    file.delete()
                }
            }
        }
    }

    @Synchronized
    private fun playBattleSound(assetPath: String, pending: PendingSound) {
        val soundId = battleSoundIds[assetPath] ?: return
        val boundedVolume = pending.volume.coerceIn(0.0f, 1.0f)
        val boundedPitch = pending.pitch.coerceIn(0.5f, 2.0f)
        val playNow = {
            synchronized(this) {
                if (lifecyclePaused || assetPath !in loadedBattleSounds) return@synchronized
                val stream = soundPool.play(soundId, boundedVolume, boundedVolume, 1, 0, boundedPitch)
                Log.i(TAG, "played battle sound asset=$assetPath volume=$boundedVolume pitch=$boundedPitch stream=$stream")
            }
        }
        if (pending.delayMs > 0) mainHandler.postDelayed(playNow, pending.delayMs.toLong())
        else playNow()
    }

    @Synchronized
    private fun play(assetPath: String, looping: Boolean, volume: Float, music: Boolean) {
        if (assetPath.isBlank()) return
        val boundedVolume = volume.coerceIn(0.0f, 1.0f)
        if (currentAsset == assetPath && player != null) {
            if (currentLooping != looping) {
                currentLooping = looping
                runCatching { player?.isLooping = looping }
            }
            if (currentVolume != boundedVolume) {
                currentVolume = boundedVolume
                runCatching { player?.setVolume(boundedVolume, boundedVolume) }
            }
            shouldPlay = true
            startIfReady()
            return
        }

        releasePlayer()
        shouldPlay = true
        currentAsset = assetPath
        currentLooping = looping
        currentVolume = boundedVolume
        val active = MediaPlayer()
        player = active
        active.setAudioAttributes(
            AudioAttributes.Builder()
                .setUsage(AudioAttributes.USAGE_GAME)
                .setContentType(if (music) AudioAttributes.CONTENT_TYPE_MUSIC else AudioAttributes.CONTENT_TYPE_SONIFICATION)
                .build()
        )
        active.isLooping = looping
        active.setVolume(boundedVolume, boundedVolume)
        active.setOnPreparedListener { preparedPlayer ->
            synchronized(this) {
                if (player !== preparedPlayer) return@synchronized
                prepared = true
                Log.i(TAG, "prepared asset=$assetPath looping=$looping")
                startIfReady()
            }
        }
        active.setOnCompletionListener { completedPlayer ->
            synchronized(this) {
                if (player === completedPlayer && !currentLooping) {
                    Log.i(TAG, "completed asset=$assetPath")
                    shouldPlay = false
                    releasePlayer()
                }
            }
        }
        active.setOnErrorListener { failedPlayer, what, extra ->
            synchronized(this) {
                if (player === failedPlayer) {
                    Log.e(TAG, "playback failed asset=$assetPath what=$what extra=$extra")
                    shouldPlay = false
                    releasePlayer()
                }
            }
            true
        }

        try {
            val file = copyAssetToCache(assetPath)
            cachedFile = file
            active.setDataSource(file.absolutePath)
            Log.i(TAG, "loading asset=$assetPath looping=$looping")
            active.prepareAsync()
        } catch (error: Exception) {
            Log.e(TAG, "could not load asset=$assetPath", error)
            shouldPlay = false
            releasePlayer()
        }
    }

    private fun startIfReady() {
        val active = player ?: return
        if (!prepared || !shouldPlay || lifecyclePaused || active.isPlaying) return
        runCatching {
            active.start()
            Log.i(TAG, "started asset=$currentAsset looping=$currentLooping")
        }.onFailure {
            Log.e(TAG, "could not start asset=$currentAsset", it)
            shouldPlay = false
            releasePlayer()
        }
    }

    private fun copyAssetToCache(assetPath: String): File {
        val file = File.createTempFile("titan-audio-", ".ogg", context.cacheDir)
        try {
            context.assets.open(assetPath).use { input ->
                file.outputStream().use { output -> input.copyTo(output) }
            }
            return file
        } catch (error: Exception) {
            file.delete()
            throw error
        }
    }

    private fun releasePlayer() {
        val oldPlayer = player
        player = null
        prepared = false
        currentAsset = null
        currentLooping = false
        currentVolume = 1.0f
        if (oldPlayer != null) {
            runCatching { oldPlayer.setOnPreparedListener(null) }
            runCatching { oldPlayer.setOnCompletionListener(null) }
            runCatching { oldPlayer.setOnErrorListener(null) }
            runCatching { oldPlayer.release() }
        }
        cachedFile?.let { runCatching { it.delete() } }
        cachedFile = null
    }

    companion object {
        private const val TAG = "TitanAudio"
    }
}
