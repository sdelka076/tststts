# ПРОМТ ДЛЯ СЛЕДУЮЩЕЙ НЕЙРОСЕТИ — ПРОДОЛЖЕНИЕ ПОРТА BRAWL CLIENT V36 НА RUST

## 1. Где взять код
- Репозиторий: https://github.com/sdelka076/tststts
- Ветка: `arena/46d36fd2-tststts`
- Последний коммит: `35c73ae` (закоммичен архив `tststts_client_v36_rust.zip`)
- Код лежит в папке `src/` на этой ветке. В репозитории также есть `Cargo.toml` и `.gitignore`.
- Архив `tststts_client_v36_rust.zip` содержит всё необходимое (src/, Cargo.toml, .gitignore).

## 2. Что это за проект
Чистый клиент Brawl Client v36 на Rust. Порт псевдокода из `v36decrypted_pseudo-code.zip` (8527 файлов, лежит в репозитории в папке `pseudo-decrypted/` — это источник истины для порта, без комментариев в коде).

## 3. Что уже сделано (закоммичено, не трогать без нужды)
Все модули в `src/` портированы 1в1 из псевдокода, без комментариев:

| Модуль | Файл | Статус |
|--------|------|--------|
| Файловая система | `src/filesystem/mod.rs`, `sc_file.rs`, `sc_file_impl.rs`, `sc_filesystem.rs` | ScFile, ScFileImpl, ScFilesystem — методы resolvePath, openFile, addPackfile, getLayerFromRootName, fileExists, addLayer |
| LZMA декомпрессия | `src/filesystem/lzma.rs` | ScLZMADecompressFilter через lzma_rs |
| Локализация | `src/localization/mod.rs` | LogicLocalization: CSV таблицы, TID ключи, getString, getBoolValueSafe, getIntValueSafe |
| LogicClientGlobals | `src/logic_globals/mod.rs` | get_int_value_safe, get_bool_value_safe, get_string_value, get_default_font_color, get_wall_animate_cycle |
| ResourceManager | `src/resource_manager/mod.rs` | get_movie_clip, get_supercell_swf, get_absolute_path, does_file_exist, get_csv |
| MovieClip / UI | `src/movie_clip/mod.rs` | MovieClip, TextField, DisplayObject, MovieClipHelper — **заглушки, нужна реальная логика парсинга .sc/SWF** |
| LoadingScreen | `src/loading_screen/mod.rs` | LoadingScreen::create_loading_splash — **заглушка, нужна интеграция со Stage/SoundManager** |
| GameStateManager | `src/game_state/mod.rs` | Все 42 метода: createState, isCurrentStateLoading, clearGameData, update, changeToState, setGameData, hideLoadingScreen, destructInstance, construct_instance, isState, isNextState, isChangingMode, getCurrentState, isInitialLoadingDone, setUnbotifyParam/Context/BattleContext, shouldShowLoadingScreen |
| Stage | `src/stage/mod.rs` | bindBlendMode, isInStage, getCustomShader — **заглушки OpenGL (glow)** |
| SoundManager | `src/sound_manager/mod.rs` | play_sound, stop_all_sounds — **заглушки** |
| GameMain | `src/game_main/mod.rs` | load_asset, should_show_loading_screen, get_instance |
| OfflineRuntime | `src/offline_runtime/mod.rs` | start_offline и все методы из Offline.cpp |
| Точка входа | `src/main.rs` | fs → локализация → ui → OfflineRuntime::start_offline |

Cargo.toml зависимости: lzma_rs, csv, serde, log, env_logger, anyhow, glow, raw-window-handle, parking_lot.

## 4. Ограничения (стоячие инструкции пользователя — НЕ НАРУШАТЬ)
- **Код без комментариев** — нигде, никаких комментариев.
- **Нет "волн"** / волнового масштабирования.
- **Нет хардкода цветов** через setColorTransform.
- **Не удалять локализацию** — CSV через TID ключи.
- Игра должна запускаться — OfflineGameRuntime/GameStateManager и зависимости старта на месте.
- Ассеты не обязательны для компиляции, нужны во время выполнения.
- Полный порт методов 1в1 из псевдокода, не заглушки.

## 5. Ссылки на ассеты (ВАЖНО)
1. **Основная ссылка на ассеты**: https://www.mediafire.com/file/rox3liy4o7yd6jc/assets.zip/file
   - Скачать assets.zip, распаковать в `./assets/` рядом с бинарем.
   - Внутри должны быть: `sc/loading.sc`, `csv_client/locales.csv`, `csv_client/client_globals.csv`, `sfx/supercell_jingle.ogg` и т.д.
2. **GitHub assets.zip для проверки CSV полей**: https://github.com/sdelka076/tststts/blob/main/assets.zip
   - Сверять поля CSV с этим архивом (локализация, client_globals).

## 6. Что осталось сделать (следующие шаги)
1. **Установить Rust** и выполнить `cargo build` — исправить все ошибки компиляции (type mismatches, unused imports, lifetime issues).
2. **Реальный парсинг `.sc` файлов** — сейчас ScFile читает сырые байты, нужно парсить заголовок Supercell SC контейнера, таблицу файлов, сжатие.
3. **Реальный парсинг SWF** — MovieClip из `sc/loading.sc`, экспорты `sc_intro`, структуру таймлайна, кадры, текстовые поля.
4. **LZMA декомпрессия** — проверить работу `lzma_rs::lzma_decompress` и `xz_decompress` на реальных данных из .sc packfiles.
5. **OpenGL рендеринг** — Stage::bindBlendMode использует glow, нужна инициализация контекста, шейдеры, отрисовка MovieClip.
6. **Загрузка локализации** — CSV через TID ключи, verify fields against github assets.zip.
7. **GameStateManager cycle** — Init → Loading → Home → Battle, OfflineRuntime::start_offline.
8. **Путь к ассетам** — в main.rs сейчас `./assets`, сделать конфигурируемым.

## 7. Сборка
```
git clone https://github.com/sdelka076/tststts.git
cd tststts
git checkout arena/46d36fd2-tststts
cargo build
```

Если есть вопросы — спрашивать пользователя напрямую. Не придумывать волны/хардкод цветов/комментарии.
