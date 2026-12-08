//
// Group: GraphicProperties
// Total functions: 6
//

//----- (000000000028152C) ----------------------------------------------------
__int64 __fastcall GraphicProperties::configHasAttribute(__int64 a1, unsigned int a2, int a3)
{
  int ConfigAttrib; // w0
  int v6; // [xsp+Ch] [xbp-4h] BYREF

  v6 = 0;
  ConfigAttrib = __eglGetConfigAttrib(GraphicProperties::g_display, a1, a2, &v6);
  return (ConfigAttrib != 0) & (v6 == a3);
}
// 180E80: using guessed type __int64 __fastcall __eglGetConfigAttrib(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F8200: using guessed type __int64 GraphicProperties::g_display;

//----- (00000000003AD82C) ----------------------------------------------------
__int64 __fastcall GraphicProperties::chooseConfig(_DWORD *a1, unsigned int a2)
{
  int v2; // w8
  int v3; // w25
  unsigned int v4; // w10
  int v5; // w22
  _OWORD *v8; // x21
  __int128 v9; // q0
  __int128 v10; // q2
  __int128 v11; // q3
  __int64 v12; // x0
  __int64 v13; // x24
  unsigned __int64 v14; // x23
  char *v15; // x26
  char *v16; // x27
  __int64 *v17; // x22
  __int64 v18; // x24
  unsigned int v19; // w19
  __int64 *v20; // x8
  int v22; // [xsp+0h] [xbp-C0h]
  int v23; // [xsp+0h] [xbp-C0h]
  int v24; // [xsp+4h] [xbp-BCh]
  __int64 *v25; // [xsp+8h] [xbp-B8h]
  unsigned int v26; // [xsp+10h] [xbp-B0h]
  int v27; // [xsp+14h] [xbp-ACh] BYREF
  __int128 v28; // [xsp+18h] [xbp-A8h]
  __int128 v29; // [xsp+28h] [xbp-98h]
  _BYTE v30[28]; // [xsp+38h] [xbp-88h]
  int v31; // [xsp+54h] [xbp-6Ch] BYREF
  int v32; // [xsp+58h] [xbp-68h] BYREF
  int v33; // [xsp+5Ch] [xbp-64h] BYREF
  int v34; // [xsp+60h] [xbp-60h] BYREF
  int v35; // [xsp+64h] [xbp-5Ch] BYREF
  int v36; // [xsp+68h] [xbp-58h] BYREF
  int v37; // [xsp+6Ch] [xbp-54h] BYREF

  v2 = a1[2];
  if ( v2 == 565 )
    v3 = 5;
  else
    v3 = 8;
  if ( v2 == 565 )
    v4 = 6;
  else
    v4 = 8;
  LODWORD(v28) = 12352;
  *(&v28 + 4) = a2 | 0x302400000000LL;
  v5 = 8 * (v2 != 565);
  LODWORD(v29) = 12323;
  *(&v29 + 4) = v4 | 0x302200000000LL;
  HIDWORD(v28) = v3;
  HIDWORD(v29) = v3;
  *v30 = 12321;
  *&v30[4] = v5;
  *&v30[8] = 12325;
  *&v30[12] = *a1;
  *&v30[16] = 12326;
  v26 = v4;
  *&v30[20] = a1[1];
  *&v30[24] = 12344;
  v8 = ___Znwm(0x3Cu);
  v9 = v28;
  v10 = *v30;
  v11 = v29;
  v12 = GraphicProperties::g_display;
  *(v8 + 44) = *&v30[12];
  v8[1] = v11;
  v8[2] = v10;
  *v8 = v9;
  v27 = 0;
  __eglChooseConfig(v12, v8, 0, 0, &v27);
  v13 = v27;
  if ( v27 )
  {
    if ( v27 < 0 )
      __abort();
    v14 = 8LL * v27;
    v15 = ___Znwm(v14);
    v25 = &v15[v14];
    __memset(v15, 0, 8 * v13);
    __eglChooseConfig(GraphicProperties::g_display, v8, v15, v13, &v27);
    if ( v14 )
    {
      v24 = v5;
      v16 = v15 + 8;
      v17 = v15;
      while ( 1 )
      {
        v18 = *(v16 - 1);
        v31 = 0;
        if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12352, &v31) )
        {
          if ( (v31 & a2) != 0 )
          {
            v32 = 0;
            if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12324, &v32) )
            {
              if ( v32 == v3 )
              {
                v33 = 0;
                if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12323, &v33) )
                {
                  if ( v33 == v26 )
                  {
                    v34 = 0;
                    if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12322, &v34) )
                    {
                      if ( v34 == v3 )
                      {
                        v35 = 0;
                        if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12321, &v35) )
                        {
                          if ( v35 == v24 )
                          {
                            v22 = a1[1];
                            v36 = 0;
                            if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12326, &v36) )
                            {
                              if ( v36 == v22 )
                              {
                                v23 = *a1;
                                v37 = 0;
                                if ( __eglGetConfigAttrib(GraphicProperties::g_display, v18, 12325, &v37) )
                                {
                                  if ( v37 == v23 )
                                    break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v17 = v16;
        v14 -= 8LL;
        v16 += 8;
        if ( !v14 )
        {
          v17 = v25;
          break;
        }
      }
    }
    else
    {
      v17 = v15;
    }
    if ( v25 == v17 )
      v20 = v15;
    else
      v20 = v17;
    GraphicProperties::g_config = *v20;
    ___ZdlPv(v15);
    v19 = 1;
  }
  else
  {
    v19 = 0;
  }
  ___ZdlPv(v8);
  return v19;
}
// 17F0E0: using guessed type __int64 __fastcall __eglChooseConfig(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 180E80: using guessed type __int64 __fastcall __eglGetConfigAttrib(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F06D0: using guessed type __int64 GraphicProperties::g_config;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;

//----- (00000000005C5110) ----------------------------------------------------
__int64 __fastcall GraphicProperties::init(__int64 result)
{
  _DWORD *v1; // x19
  int v2; // w8
  int v3; // w8
  _DWORD v4[3]; // [xsp+4h] [xbp-2Ch] BYREF
  int v5; // [xsp+1Ch] [xbp-14h] BYREF

  if ( GraphicProperties::g_context )
    return result;
  v1 = result;
  GraphicProperties::g_display = __eglGetDisplay(0);
  __eglInitialize();
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = v1[4];
  if ( (v2 & 2) == 0 )
    goto LABEL_7;
  if ( (GraphicProperties::chooseConfig(v1, 0x40u) & 1) == 0 )
  {
    v2 = v1[4];
LABEL_7:
    if ( (v2 & 1) == 0 || (GraphicProperties::chooseConfig(v1, 4u) & 1) == 0 )
      Debugger::error("Can't find a value EGL config");
  }
  if ( (v1[4] & 2) != 0
    && (v5 = 0, __eglGetConfigAttrib(GraphicProperties::g_display, GraphicProperties::g_config, 12352, &v5)) )
  {
    if ( (v5 & 0x40) != 0 )
      v3 = 3;
    else
      v3 = 2;
  }
  else
  {
    v3 = 2;
  }
  v4[0] = 12440;
  v4[1] = v3;
  v4[2] = 12344;
  GraphicProperties::g_majorVersion = v3;
  result = __eglCreateContext(GraphicProperties::g_display, GraphicProperties::g_config, 0, v4);
  GraphicProperties::g_context = result;
  return result;
}
// 180870: using guessed type __int64 __fastcall __eglCreateContext(_QWORD, _QWORD, _QWORD, _QWORD);
// 180AA0: using guessed type __int64 __fastcall __eglGetDisplay(_QWORD);
// 180E80: using guessed type __int64 __fastcall __eglGetConfigAttrib(_QWORD, _QWORD, _QWORD, _QWORD);
// 182BB0: using guessed type __int64 __eglInitialize(void);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EFEC8: using guessed type int GraphicProperties::g_majorVersion;
// 11F06D0: using guessed type __int64 GraphicProperties::g_config;
// 11F8020: using guessed type __int64 GraphicProperties::g_context;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;

//----- (0000000000624B18) ----------------------------------------------------
bool __fastcall GraphicProperties::makeCurrent(__int64 a1)
{
  return __eglMakeCurrent(GraphicProperties::g_display, GraphicProperties::g_surface, GraphicProperties::g_surface, a1) != 0;
}
// 180DE0: using guessed type __int64 __fastcall __eglMakeCurrent(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;

//----- (00000000007BBF80) ----------------------------------------------------
__int64 __fastcall GraphicProperties::configHasBitAttribute(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // x0
  int v5; // [xsp+Ch] [xbp-4h] BYREF

  v5 = 0;
  result = __eglGetConfigAttrib(GraphicProperties::g_display, a1, a2, &v5);
  if ( result )
    return (v5 & a3) != 0;
  return result;
}
// 180E80: using guessed type __int64 __fastcall __eglGetConfigAttrib(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F8200: using guessed type __int64 GraphicProperties::g_display;

//----- (000000000087DF34) ----------------------------------------------------
__int64 __fastcall GraphicProperties::setSurface(__int64 a1)
{
  ___ZNSt6__ndk15mutex4lockEv(&GraphicProperties::g_graphicMutex);
  GraphicProperties::g_surface = a1;
  return ___ZNSt6__ndk15mutex6unlockEv(&GraphicProperties::g_graphicMutex);
}
// 11F6474: using guessed type std::mutex GraphicProperties::g_graphicMutex;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;
