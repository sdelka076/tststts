//
// Group: setFrameRate
// Total functions: 1
//

//----- (00000000008BBC94) ----------------------------------------------------
void __fastcall setFrameRate(Screen *a1, float a2)
{
  Screen *ScreenModes; // x0
  int *CurrentScreenMode; // x0
  int v5; // w25
  int v6; // w26
  unsigned __int8 v7; // w8
  char *v8; // x0
  _BYTE *v9; // x8
  __int64 v10; // x28
  unsigned __int64 v11; // x27
  int v12; // w23
  int v13; // w9
  int v14; // w10
  char *v15; // x22
  float v16; // s0
  float v17; // s0
  unsigned __int8 v18; // w8
  unsigned __int8 v19; // w8
  void *v20[2]; // [xsp+0h] [xbp-90h] BYREF
  void *v21; // [xsp+10h] [xbp-80h]
  _BYTE *v22; // [xsp+18h] [xbp-78h]
  __int64 v23; // [xsp+28h] [xbp-68h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ScreenModes = Screen::getScreenModes(a1);
  CurrentScreenMode = Screen::getCurrentScreenMode(ScreenModes);
  if ( !CurrentScreenMode )
    goto LABEL_27;
  v5 = *CurrentScreenMode;
  v6 = CurrentScreenMode[1];
  ___ZdlPv(CurrentScreenMode);
  v7 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  if ( (v7 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
  {
    FramerateManager::FramerateManager(&str_120AE48);
    ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  }
  FramerateManager::setMaxFramerate(&str_120AE48, a2);
  v8 = v21;
  v9 = v22;
  if ( ((v22 - v21) >> 4) >= 2 )
  {
    if ( v22 == v21 )
      goto LABEL_27;
    v10 = 0;
    v11 = 0;
    v12 = -1;
    do
    {
      v13 = *&v8[v10];
      v14 = *&v8[v10 + 4];
      if ( v14 == v6 && v13 == v5 || v14 == v5 && v13 == v6 )
      {
        v15 = &v8[v10];
        v16 = *&v8[v10 + 8];
        if ( vabds_f32(v16, a2) < 1.0 )
        {
          v19 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
          if ( (v19 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
          {
            FramerateManager::FramerateManager(&str_120AE48);
            ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
            ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
          }
          FramerateManager::setMaxFramerate(&str_120AE48, *(v15 + 2));
          v12 = v11;
          goto LABEL_25;
        }
        v17 = fabsf(v16 + -60.0);
        if ( v12 == -1 )
          v12 = v11;
        if ( v17 < 1.0 )
        {
          v18 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
          if ( (v18 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
          {
            FramerateManager::FramerateManager(&str_120AE48);
            ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
            ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
          }
          FramerateManager::setMaxFramerate(&str_120AE48, *(v15 + 2));
          v8 = v21;
          v9 = v22;
          v12 = v11;
        }
      }
      ++v11;
      v10 += 16;
    }
    while ( v11 < (v9 - v8) >> 4 );
    if ( v12 == -1 )
      goto LABEL_27;
LABEL_25:
    String::format(v20, "Selected mode %d");
    String::~String(v20);
    v8 = v21 + 16 * v12;
    goto LABEL_26;
  }
  if ( v22 - v21 == 16 )
LABEL_26:
    Screen::setScreenMode(v8);
LABEL_27:
  if ( v21 )
  {
    v22 = v21;
    ___ZdlPv(v21);
  }
}
// 228EFC: using guessed type void __fastcall FramerateManager::~FramerateManager(FramerateManager *__hidden this);
// 5E98E4: using guessed type _QWORD Screen::getScreenModes(Screen *__hidden this);
// 8C79AC: using guessed type _QWORD Screen::getCurrentScreenMode(Screen *__hidden this);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C410: using guessed type char ZGVZN16FramerateManager11getInstanceEvE8instance;
