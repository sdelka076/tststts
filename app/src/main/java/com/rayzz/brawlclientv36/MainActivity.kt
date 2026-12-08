package com.rayzz.brawlclientv36

import android.app.Activity
import android.app.AlarmManager
import android.app.AlertDialog
import android.app.PendingIntent
import android.content.Intent
import android.content.res.AssetManager
import android.os.Bundle
import android.os.Handler
import android.os.Looper
import android.os.Process
import android.os.SystemClock
import android.text.InputFilter
import android.view.MotionEvent
import android.view.WindowManager
import android.widget.EditText
import android.view.View
import java.util.Locale
import android.opengl.GLSurfaceView
import javax.microedition.khronos.egl.EGLConfig
import javax.microedition.khronos.opengles.GL10

class MainActivity : Activity() {
    private external fun prepareTexturePreview(assetManager: AssetManager, diagnosticText: Boolean, languageTag: String, appStore: Int, musicEnabled: Boolean, sfxEnabled: Boolean, battleModeUiDisplayMode: Int, battleModeUiVariation: Int, battleModeUiDiagnostics: Boolean): Boolean
    private external fun resizeTexturePreview(width: Int, height: Int)
    private external fun drawTexturePreview()
    private external fun sendTouchEvent(action: Int, x: Float, y: Float, touchId: Int)
    private external fun sendBackButtonPressed()
    private external fun submitTextInput(text: String?)
    private lateinit var preview: GLSurfaceView
    private lateinit var titanAudio: TitanAudioBackend
    private val clientPreferences by lazy { getSharedPreferences("titan_client_settings", MODE_PRIVATE) }
    private var musicEnabled = true
    private var sfxEnabled = true
    private var lastMusicAsset: String? = null
    private var lastMusicLooping = false
    private var lastMusicVolume = 1.0f

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        window.decorView.systemUiVisibility =
            View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY or
                View.SYSTEM_UI_FLAG_FULLSCREEN or
                View.SYSTEM_UI_FLAG_HIDE_NAVIGATION or
                View.SYSTEM_UI_FLAG_LAYOUT_STABLE or
                View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN or
                View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION
        preview = GLSurfaceView(this)
        preview.preserveEGLContextOnPause = true
        titanAudio = TitanAudioBackend(this)
        musicEnabled = clientPreferences.getBoolean("music_enabled", true)
        sfxEnabled = clientPreferences.getBoolean("sfx_enabled", true)
        preview.setEGLContextClientVersion(3)
        preview.setRenderer(object : GLSurfaceView.Renderer {
            override fun onSurfaceCreated(gl: GL10?, config: EGLConfig?) {
                prepareTexturePreview(
                    assets,
                    intent.getBooleanExtra("diagnosticText", false),
                    clientPreferences.getString("language_code", null)
                        ?: intent.getStringExtra("languageTag")
                        ?: Locale.getDefault().toLanguageTag(),
                    intent.getIntExtra("androidAppStore", 0),
                    musicEnabled,
                    sfxEnabled,
                    intent.getIntExtra("battleModeUiDisplayMode", 0),
                    intent.getIntExtra("battleModeUiVariation", 12),
                    intent.getBooleanExtra("battleModeUiDiagnostics", false)
                )
            }

            override fun onSurfaceChanged(gl: GL10?, width: Int, height: Int) {
                resizeTexturePreview(width, height)
            }

            override fun onDrawFrame(gl: GL10?) {
                drawTexturePreview()
            }
        })
        preview.setOnTouchListener { _, event ->
            fun enqueue(action: Int, pointerIndex: Int) {
                val pointerId = event.getPointerId(pointerIndex)
                val touchX = event.getX(pointerIndex)
                val touchY = event.getY(pointerIndex)
                preview.queueEvent { sendTouchEvent(action, touchX, touchY, pointerId) }
            }

            when (event.actionMasked) {
                MotionEvent.ACTION_DOWN, MotionEvent.ACTION_POINTER_DOWN ->
                    enqueue(0, event.actionIndex)
                MotionEvent.ACTION_MOVE ->
                    for (pointerIndex in 0 until event.pointerCount) enqueue(2, pointerIndex)
                MotionEvent.ACTION_UP, MotionEvent.ACTION_POINTER_UP ->
                    enqueue(1, event.actionIndex)
                MotionEvent.ACTION_CANCEL ->
                    for (pointerIndex in 0 until event.pointerCount) enqueue(3, pointerIndex)
            }
            true
        }
        preview.renderMode = GLSurfaceView.RENDERMODE_CONTINUOUSLY
        setContentView(preview)
    }

    override fun onResume() {
        super.onResume()
        preview.onResume()
        titanAudio.resumeFromLifecycle()
    }

    override fun onPause() {
        titanAudio.pauseForLifecycle()
        preview.onPause()
        super.onPause()
    }

    @Deprecated("Deprecated in Android")
    override fun onBackPressed() {
        preview.queueEvent { sendBackButtonPressed() }
    }

    override fun onDestroy() {
        titanAudio.release()
        super.onDestroy()
    }

    fun onTitanSupercellIntroStarted() {
        titanAudio.playSupercellIntro()
    }

    fun onTitanAudioReset() {
        titanAudio.stop()
    }

    fun onTitanButtonClick() {
        if (sfxEnabled) titanAudio.playButtonClick()
    }

    fun onTitanBrawlerSelected() {
        if (sfxEnabled) titanAudio.playBattleSoundEffect("sfx/select_brawler_01.ogg", 0.6f, 1.0f, 0)
    }

    fun onTitanBattleSoundEffect(assetPath: String, volume: Float, pitch: Float, delayMs: Int) {
        if (sfxEnabled) titanAudio.playBattleSoundEffect(assetPath, volume, pitch, delayMs)
    }

    fun onTitanThemeMusicStarted(assetPath: String, looping: Boolean, volume: Float) {
        lastMusicAsset = assetPath
        lastMusicLooping = looping
        lastMusicVolume = volume
        if (musicEnabled) titanAudio.playMusic(assetPath, looping, volume)
    }

    fun onTitanClientSettingsChanged(music: Boolean, sfx: Boolean, languageCode: String) {
        musicEnabled = music
        sfxEnabled = sfx
        clientPreferences.edit()
            .putBoolean("music_enabled", music)
            .putBoolean("sfx_enabled", sfx)
            .putString("language_code", languageCode)
            .apply()
        if (music) {
            val asset = lastMusicAsset
            if (asset != null) titanAudio.playMusic(asset, lastMusicLooping, lastMusicVolume)
        } else {
            titanAudio.stop()
        }
    }

    /**
     * The native popup layer asks for a single line of text (chat message, club
     * name, player tag, creator code, room code). Titan uses the platform text
     * field here, so the stock dialog with an EditText is the closest match; the
     * value goes straight back to the popup that requested it.
     */
    fun onTitanRequestTextInput(hint: String, maxLength: Int) {
        runOnUiThread {
            val input = EditText(this)
            input.hint = hint
            input.filters = arrayOf(InputFilter.LengthFilter(maxLength.coerceIn(1, 64)))
            val padding = (16 * resources.displayMetrics.density).toInt()
            input.setPadding(padding, padding, padding, padding)
            val dialog = AlertDialog.Builder(this)
                .setTitle(hint)
                .setView(input)
                .setCancelable(true)
                .setNegativeButton(android.R.string.cancel) { _, _ ->
                    preview.queueEvent { submitTextInput(null) }
                }
                .setPositiveButton(android.R.string.ok) { _, _ ->
                    preview.queueEvent { submitTextInput(input.text.toString()) }
                }
                .setOnCancelListener {
                    preview.queueEvent { submitTextInput(null) }
                }
                .create()
            dialog.setOnShowListener {
                input.requestFocus()
                dialog.window?.setSoftInputMode(
                    WindowManager.LayoutParams.SOFT_INPUT_STATE_ALWAYS_VISIBLE)
            }
            dialog.show()
        }
    }

    /**
     * Titan asks for confirmation before switching the language or the region and
     * then reloads the client. `kind` is "language" or "region"; both use the
     * stock two button dialog (Cancel / Confirm) and the same restart path, so a
     * confirmed change never leaves the process in a half switched state.
     */
    fun onTitanConfirmSettingChange(
        kind: String,
        value: String,
        title: String,
        message: String,
        confirmLabel: String,
        cancelLabel: String
    ) {
        runOnUiThread {
            AlertDialog.Builder(this)
                .setTitle(title)
                .setMessage(message)
                .setCancelable(true)
                .setNegativeButton(cancelLabel, null)
                .setPositiveButton(confirmLabel) { _, _ ->
                    val editor = clientPreferences.edit()
                    if (kind == "region") {
                        // Persisted so every screen (leaderboards, club search,
                        // profile) reads the same region after the restart.
                        editor.putString("region_code", value)
                    } else {
                        editor.putString("language_code", value)
                    }
                    editor.commit()
                    restartApplicationProcess()
                }
                .show()
        }
    }

    private fun restartApplicationProcess() {
        val launchIntent = packageManager.getLaunchIntentForPackage(packageName)
            ?: Intent(this, MainActivity::class.java)
        launchIntent.addFlags(Intent.FLAG_ACTIVITY_NEW_TASK or Intent.FLAG_ACTIVITY_CLEAR_TASK)
        val restart = PendingIntent.getActivity(
            this,
            36036,
            launchIntent,
            PendingIntent.FLAG_CANCEL_CURRENT or PendingIntent.FLAG_IMMUTABLE
        )
        val alarmManager = getSystemService(ALARM_SERVICE) as AlarmManager
        alarmManager.set(
            AlarmManager.ELAPSED_REALTIME_WAKEUP,
            SystemClock.elapsedRealtime() + 900L,
            restart
        )
        finishAffinity()
        Handler(Looper.getMainLooper()).postDelayed({
            Process.killProcess(Process.myPid())
        }, 150L)
    }

    companion object {
        init {
            System.loadLibrary("brawlclientv36")
        }
    }
}
