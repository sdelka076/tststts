//
// Group: AndroidMain
// Total functions: 35
//

//----- (000000000019C37C) ----------------------------------------------------
__int64 __fastcall AndroidMain::updateGameLifecycle(unsigned __int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v3; // x8
  int v4; // w8
  int v5; // w9

  v1 = atomic_load(&`guard variable for'AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'AndroidMain::updateGameLifecycle(void)::lifecycleMutex) )
  {
    ____cxa_atexit(
      &__ZNSt6__ndk15mutexD1Ev,
      &AndroidMain::updateGameLifecycle(void)::lifecycleMutex,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
  }
  ___ZNSt6__ndk15mutex4lockEv(&AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
  v3 = *a1;
  if ( *a1 && *(v3 + 8) )
  {
    if ( !*(a1 + 85) )
      goto LABEL_19;
    if ( *(a1 + 82) && !*(v3 + 88) )
    {
      AndroidMain::_gameStart(a1);
      v4 = *(a1 + 85);
      if ( !*(a1 + 85) )
        goto LABEL_19;
      if ( !*(a1 + 83) )
        goto LABEL_14;
    }
    else
    {
      v4 = 1;
      if ( !*(a1 + 83) )
        goto LABEL_14;
    }
    if ( *(*a1 + 88LL) != 1 || (AndroidMain::_gameForeground(a1), v4 = *(a1 + 85), *(a1 + 85)) )
    {
      if ( *(a1 + 83) )
        goto LABEL_17;
LABEL_14:
      if ( *(*a1 + 88LL) != 2 )
        goto LABEL_16;
      goto LABEL_15;
    }
LABEL_19:
    v5 = *(*a1 + 88LL);
    if ( !v5 )
      goto LABEL_22;
    v4 = 0;
    *(a1 + 104) = v5;
    if ( v5 != 2 )
    {
LABEL_16:
      if ( v4 )
      {
LABEL_17:
        if ( *(a1 + 82) )
          return ___ZNSt6__ndk15mutex6unlockEv(&AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
      }
LABEL_22:
      if ( *(*a1 + 88LL) == 1 )
        AndroidMain::_gameStop(a1);
      return ___ZNSt6__ndk15mutex6unlockEv(&AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
    }
LABEL_15:
    AndroidMain::_gameBackground(a1);
    v4 = *(a1 + 85);
    goto LABEL_16;
  }
  return ___ZNSt6__ndk15mutex6unlockEv(&AndroidMain::updateGameLifecycle(void)::lifecycleMutex);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F4EC8: using guessed type std::mutex AndroidMain::updateGameLifecycle(void)::lifecycleMutex;
// 11F73C8: using guessed type char `guard variable for'AndroidMain::updateGameLifecycle(void)::lifecycleMutex;
// 1215DC0: using guessed type void (*__ZNSt6__ndk15mutexD1Ev)(std::mutex *__hidden this);

//----- (000000000019EF88) ----------------------------------------------------
char *__usercall AndroidMain::getFontPathByFontName@<X0>(_QWORD *a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  const char *v3; // x1
  const char *v4; // x9
  const char *v5; // t1

  if ( !*a1 )
    return String::String(a3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  if ( *(v3 - 1) >= 8 )
    v3 = v4;
  return FontManager::getFontPathByFontName(FontManager::sm_pInstance, v3, a3);
}
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (00000000001A32AC) ----------------------------------------------------
__int64 __fastcall AndroidMain::_gameBackground(__int64 a1)
{
  __int64 MainThreadQueue; // x20
  __int64 v3; // x0
  unsigned __int64 *v4; // x22
  __int128 v5; // q0
  __int64 v6; // x23
  __int64 v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  void (*v18)(void); // x8
  __int64 v20; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v21[4]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD *v22; // [xsp+30h] [xbp-B0h]
  __int64 v23; // [xsp+40h] [xbp-A0h] BYREF
  _BYTE v24[8]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v25; // [xsp+50h] [xbp-90h] BYREF
  unsigned __int64 *v26; // [xsp+58h] [xbp-88h]
  __int64 (__fastcall **v27)(); // [xsp+60h] [xbp-80h] BYREF
  __int128 v28; // [xsp+68h] [xbp-78h]
  __int64 (__fastcall ***v29)(); // [xsp+80h] [xbp-60h]
  __int64 v30; // [xsp+98h] [xbp-48h] BYREF
  __int64 v31; // [xsp+A8h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v24);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v24);
  v21[0] = off_D43178;
  v21[1] = a1;
  v22 = v21;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v22 )
      std::__throw_bad_function_call();
    (*(*v22 + 48LL))(v22);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v24);
    goto LABEL_20;
  }
  v3 = ___Znwm(0x80u);
  *&v28 = v21;
  *(&v28 + 1) = v24;
  *(v3 + 8) = 0;
  v4 = (v3 + 8);
  *v3 = off_D7CD50;
  v5 = v28;
  *(v3 + 16) = 0;
  *(v3 + 32) = off_D7A6A8;
  v6 = v3 + 32;
  *(v3 + 48) = 0;
  *(v3 + 56) = 0;
  *(v3 + 40) = 0;
  *(v3 + 64) = off_D326B8;
  v7 = v3 + 112;
  v8 = v3;
  *(v3 + 96) = v3 + 64;
  *(v3 + 72) = v5;
  v29 = &v27;
  v27 = off_D326B8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 112);
  *(v8 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v30, v7);
  v9 = *(v8 + 15);
  v10 = v30;
  v30 = 0;
  v31 = v9;
  *(v8 + 15) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v31);
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  if ( &v27 == v29 )
  {
    v11 = (*v29)[4];
  }
  else
  {
    if ( !v29 )
      goto LABEL_9;
    v11 = (*v29)[5];
  }
  v11();
LABEL_9:
  v12 = *(v8 + 15);
  *(v8 + 15) = 0;
  v25 = v6;
  v26 = v8;
  v20 = v12;
  do
    v13 = __ldxr(v4);
  while ( __stxr(v13 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v25);
  v14 = v26;
  if ( v26 )
  {
    v15 = v26 + 1;
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v14 + 16LL))(v14);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
    }
  }
  do
    v17 = __ldaxr(v4);
  while ( __stlxr(v17 - 1, v4) );
  if ( !v17 )
  {
    (*(*v8 + 16LL))(v8);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v20);
LABEL_20:
  ___ZNSt6__ndk16futureIvE3getEv(&v23);
  if ( v21 == v22 )
  {
    v18 = *(*v22 + 32LL);
    goto LABEL_24;
  }
  if ( v22 )
  {
    v18 = *(*v22 + 40LL);
LABEL_24:
    v18();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  return ___ZNSt6__ndk17promiseIvED1Ev(v24);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D326B8: using guessed type __int64 (__fastcall *off_D326B8[9])();
// D43178: using guessed type __int64 (__fastcall *off_D43178[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000001BE894) ----------------------------------------------------
__int64 __fastcall AndroidMain::handleURL(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x8
  __int64 v6; // t1
  int v7; // w8
  _QWORD *v8; // x2

  v3 = *a1;
  v6 = *(a2 + 8);
  v4 = a2 + 8;
  v5 = v6;
  if ( *(v4 - 4) >= 8 )
    v4 = v5;
  if ( *a3 )
  {
    v7 = a3[1];
    v8 = a3 + 2;
    if ( v7 > 7 )
      v8 = *v8;
  }
  else
  {
    v8 = 0;
  }
  return (*(*v3 + 144LL))(v3, v4, v8);
}

//----- (00000000002A4764) ----------------------------------------------------
__int64 AndroidMain::recreateSurface()
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v1; // x0
  unsigned __int64 *v2; // x22
  _QWORD *v3; // x23
  _QWORD *v4; // x21
  std::__shared_weak_count *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v18; // [xsp+18h] [xbp-78h]
  _QWORD v19[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v20; // [xsp+40h] [xbp-50h]
  __int64 v21; // [xsp+50h] [xbp-40h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v1 = ___Znwm(0x80u);
  v1[1] = 0;
  v2 = v1 + 1;
  *v1 = off_D7CD50;
  v1[2] = 0;
  v1[4] = off_D7A6A8;
  v3 = v1 + 4;
  v1[6] = 0;
  v1[7] = 0;
  v1[5] = 0;
  v1[8] = off_D46D50;
  v4 = v1 + 14;
  v5 = v1;
  v1[12] = (v1 + 8);
  v20 = v19;
  v19[0] = off_D46D50;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 14);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v4);
  v6 = *(v5 + 15);
  v7 = v21;
  v21 = 0;
  v22 = v6;
  *(v5 + 15) = v7;
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  if ( v19 == v20 )
  {
    v8 = *(*v20 + 32LL);
    goto LABEL_5;
  }
  if ( v20 )
  {
    v8 = *(*v20 + 40LL);
LABEL_5:
    v8();
  }
  v9 = *(v5 + 15);
  *(v5 + 15) = 0;
  v18 = v5;
  v16 = v9;
  v17 = v3;
  do
    v10 = __ldxr(v2);
  while ( __stxr(v10 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v2);
  while ( __stlxr(v14 - 1, v2) );
  if ( !v14 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D46D50: using guessed type __int64 (__fastcall *off_D46D50[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002B6994) ----------------------------------------------------
void AndroidMain::initGLExtensions()
{
  const char *String; // x0
  const char *v1; // x19
  const char *v2; // x0
  int v3; // [xsp+Ch] [xbp-34h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+20h] [xbp-20h] BYREF
  int v6; // [xsp+38h] [xbp-8h] BYREF
  unsigned int v7; // [xsp+3Ch] [xbp-4h] BYREF

  String = __glGetString(7939);
  if ( String )
  {
    v1 = String;
    if ( __strstr(String, "OES_mapbuffer") )
    {
      SUPPORTED_GL_OES_mapbuffer = 1;
      glMapBufferOES = __eglGetProcAddress("glMapBufferOES");
      glUnmapBufferOES = __eglGetProcAddress("glUnmapBufferOES");
      glGetBufferPointervOES = __eglGetProcAddress("glGetBufferPointervOES");
    }
    if ( __strstr(v1, "OES_vertex_array_object") && (Application::isSystemVersionGreaterOrEqualTo("6.0") & 1) != 0 )
    {
      SUPPORTED_GL_OES_vertex_array_object = 1;
      glBindVertexArrayOES = __eglGetProcAddress("glBindVertexArrayOES");
      glDeleteVertexArraysOES = __eglGetProcAddress("glDeleteVertexArraysOES");
      glGenVertexArraysOES = __eglGetProcAddress("glGenVertexArraysOES");
    }
    if ( __strstr(v1, "EXT_discard_framebuffer") )
    {
      SUPPORTED_GL_EXT_discard_framebuffer = 1;
      glDiscardFramebufferEXT = __eglGetProcAddress("glDiscardFramebufferEXT");
    }
    if ( __strstr(v1, "EXT_map_buffer_range") )
    {
      SUPPORTED_GL_EXT_map_buffer_range = 1;
      glMapBufferRangeEXT = __eglGetProcAddress("glMapBufferRangeEXT");
      glFlushMappedBufferRangeEXT = __eglGetProcAddress("glFlushMappedBufferRangeEXT");
    }
    if ( __strstr(v1, "EXT_multisampled_render_to_texture") )
    {
      SUPPORTED_GL_EXT_multisampled_render_to_texture = 1;
      glRenderbufferStorageMultisampleEXT = __eglGetProcAddress("glRenderbufferStorageMultisampleEXT");
      glFramebufferTexture2DMultisampleEXT = __eglGetProcAddress("glFramebufferTexture2DMultisampleEXT");
    }
    if ( __strstr(v1, "EXT_shadow_samplers") )
      SUPPORTED_GL_EXT_shadow_samplers = 1;
    v2 = __glGetString(7938);
    v6 = 2;
    v3 = 0;
    if ( __sscanf(v2, "OpenGL ES %d.%d", &v6, &v3) != 2 )
    {
      v6 = 2;
      v3 = 0;
    }
  }
  else
  {
    String::String(v5, "Sc initGLExtensions extensions == nullptr");
    String::String(v4, "default");
    v7 = 2;
    SentryTitan::addBreadcrumb(v5, v4, &v7);
    String::~String(v4);
    String::~String(v5);
  }
}
// 180D90: using guessed type __int64 __fastcall __eglGetProcAddress(_QWORD);
// 181400: using guessed type __int64 __fastcall __glGetString(_QWORD);
// 11EE9D0: using guessed type char SUPPORTED_GL_OES_vertex_array_object;
// 11EEAB8: using guessed type __int64 (__fastcall *glBindVertexArrayOES)(_QWORD);
// 11EEB58: using guessed type __int64 (__fastcall *glFramebufferTexture2DMultisampleEXT)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11EFDD8: using guessed type __int64 glGetBufferPointervOES;
// 11F07A8: using guessed type __int64 glFlushMappedBufferRangeEXT;
// 11F2C58: using guessed type __int64 (__fastcall *glUnmapBufferOES)(_QWORD);
// 11F2E68: using guessed type __int64 glMapBufferOES;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3238: using guessed type __int64 (__fastcall *glRenderbufferStorageMultisampleEXT)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11F32B8: using guessed type char SUPPORTED_GL_EXT_shadow_samplers;
// 11F3310: using guessed type __int64 (__fastcall *glMapBufferRangeEXT)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F68E8: using guessed type char SUPPORTED_GL_EXT_map_buffer_range;
// 11F6B00: using guessed type __int64 (__fastcall *glDeleteVertexArraysOES)(_QWORD, _QWORD);
// 11F6FA8: using guessed type char SUPPORTED_GL_EXT_discard_framebuffer;
// 11F7780: using guessed type char SUPPORTED_GL_OES_mapbuffer;
// 11F8250: using guessed type __int64 (__fastcall *glDiscardFramebufferEXT)(_QWORD, _QWORD, _QWORD);
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];
// 11FC198: using guessed type char SUPPORTED_GL_EXT_multisampled_render_to_texture;
// 1201B10: using guessed type __int64 (__fastcall *glGenVertexArraysOES)(_QWORD, _QWORD);

//----- (00000000002CF1E0) ----------------------------------------------------
__int64 __fastcall AndroidMain::backButtonPressed(_QWORD *a1)
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x22
  _QWORD *v5; // x23
  _QWORD *v6; // x21
  std::__shared_weak_count *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  __int64 v18; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v19; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v20; // [xsp+18h] [xbp-78h]
  _QWORD v21[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-50h]
  __int64 v23; // [xsp+50h] [xbp-40h] BYREF
  __int64 v24; // [xsp+58h] [xbp-38h] BYREF

  if ( !*a1 )
    return 0;
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v21[0] = off_D46CA8;
  v21[1] = a1;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D46CA8;
  v3[9] = a1;
  v6 = v3 + 14;
  v7 = v3;
  v3[12] = (v3 + 8);
  v22 = v21;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v6);
  v8 = *(v7 + 15);
  v9 = v23;
  v23 = 0;
  v24 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  if ( v21 == v22 )
  {
    v10 = *(*v22 + 32LL);
  }
  else
  {
    if ( !v22 )
      goto LABEL_8;
    v10 = *(*v22 + 40LL);
  }
  v10();
LABEL_8:
  v12 = *(v7 + 15);
  *(v7 + 15) = 0;
  v20 = v7;
  v18 = v12;
  v19 = v5;
  do
    v13 = __ldxr(v4);
  while ( __stxr(v13 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v19);
  v14 = v20;
  if ( v20 )
  {
    v15 = v20 + 1;
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v14 + 16LL))(v14);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
    }
  }
  do
    v17 = __ldaxr(v4);
  while ( __stlxr(v17 - 1, v4) );
  if ( !v17 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v18);
  return 1;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D46CA8: using guessed type __int64 (__fastcall *off_D46CA8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000002D23D8) ----------------------------------------------------
__int64 AndroidMain::inputOkPressed()
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v1; // x0
  unsigned __int64 *v2; // x22
  _QWORD *v3; // x23
  _QWORD *v4; // x21
  std::__shared_weak_count *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v18; // [xsp+18h] [xbp-78h]
  _QWORD v19[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v20; // [xsp+40h] [xbp-50h]
  __int64 v21; // [xsp+50h] [xbp-40h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v1 = ___Znwm(0x80u);
  v1[1] = 0;
  v2 = v1 + 1;
  *v1 = off_D7CD50;
  v1[2] = 0;
  v1[4] = off_D7A6A8;
  v3 = v1 + 4;
  v1[6] = 0;
  v1[7] = 0;
  v1[5] = 0;
  v1[8] = off_D74BD0;
  v4 = v1 + 14;
  v5 = v1;
  v1[12] = (v1 + 8);
  v20 = v19;
  v19[0] = off_D74BD0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 14);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v4);
  v6 = *(v5 + 15);
  v7 = v21;
  v21 = 0;
  v22 = v6;
  *(v5 + 15) = v7;
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  if ( v19 == v20 )
  {
    v8 = *(*v20 + 32LL);
    goto LABEL_5;
  }
  if ( v20 )
  {
    v8 = *(*v20 + 40LL);
LABEL_5:
    v8();
  }
  v9 = *(v5 + 15);
  *(v5 + 15) = 0;
  v18 = v5;
  v16 = v9;
  v17 = v3;
  do
    v10 = __ldxr(v2);
  while ( __stxr(v10 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v2);
  while ( __stlxr(v14 - 1, v2) );
  if ( !v14 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D74BD0: using guessed type __int64 (__fastcall *off_D74BD0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000003B4CD4) ----------------------------------------------------
void __fastcall AndroidMain::onDestroy(__int64 a1)
{
  AndroidMain::releaseGame(a1);
  if ( *(a1 + 72) )
  {
    *(a1 + 80) = 1;
    ___ZNSt6__ndk16thread4joinEv((a1 + 72));
    scMainThreadTaskQueue::deinitMainThreadQueue();
    scWorkerPool::getInstance();
    scWorkerPool::deleteInstance();
  }
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  InputTouches::clear();
  nativeDialogDismissAll();
}

//----- (00000000003F75A8) ----------------------------------------------------
__int64 __fastcall AndroidMain::releaseGame(__int64 a1)
{
  __int64 MainThreadQueue; // x20
  __int64 v3; // x0
  unsigned __int64 *v4; // x22
  __int128 v5; // q0
  __int64 v6; // x23
  __int64 v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  void (*v18)(void); // x8
  __int64 v20; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v21[4]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD *v22; // [xsp+30h] [xbp-B0h]
  __int64 v23; // [xsp+40h] [xbp-A0h] BYREF
  _BYTE v24[8]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v25; // [xsp+50h] [xbp-90h] BYREF
  unsigned __int64 *v26; // [xsp+58h] [xbp-88h]
  __int64 (__fastcall **v27)(); // [xsp+60h] [xbp-80h] BYREF
  __int128 v28; // [xsp+68h] [xbp-78h]
  __int64 (__fastcall ***v29)(); // [xsp+80h] [xbp-60h]
  __int64 v30; // [xsp+98h] [xbp-48h] BYREF
  __int64 v31; // [xsp+A8h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v24);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v24);
  v21[0] = off_D6F358;
  v21[1] = a1;
  v22 = v21;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v22 )
      std::__throw_bad_function_call();
    (*(*v22 + 48LL))(v22);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v24);
    goto LABEL_20;
  }
  v3 = ___Znwm(0x80u);
  *&v28 = v21;
  *(&v28 + 1) = v24;
  *(v3 + 8) = 0;
  v4 = (v3 + 8);
  *v3 = off_D7CD50;
  v5 = v28;
  *(v3 + 16) = 0;
  *(v3 + 32) = off_D7A6A8;
  v6 = v3 + 32;
  *(v3 + 48) = 0;
  *(v3 + 56) = 0;
  *(v3 + 40) = 0;
  *(v3 + 64) = off_D34ED8;
  v7 = v3 + 112;
  v8 = v3;
  *(v3 + 96) = v3 + 64;
  *(v3 + 72) = v5;
  v29 = &v27;
  v27 = off_D34ED8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 112);
  *(v8 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v30, v7);
  v9 = *(v8 + 15);
  v10 = v30;
  v30 = 0;
  v31 = v9;
  *(v8 + 15) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v31);
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  if ( &v27 == v29 )
  {
    v11 = (*v29)[4];
  }
  else
  {
    if ( !v29 )
      goto LABEL_9;
    v11 = (*v29)[5];
  }
  v11();
LABEL_9:
  v12 = *(v8 + 15);
  *(v8 + 15) = 0;
  v25 = v6;
  v26 = v8;
  v20 = v12;
  do
    v13 = __ldxr(v4);
  while ( __stxr(v13 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v25);
  v14 = v26;
  if ( v26 )
  {
    v15 = v26 + 1;
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v14 + 16LL))(v14);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
    }
  }
  do
    v17 = __ldaxr(v4);
  while ( __stlxr(v17 - 1, v4) );
  if ( !v17 )
  {
    (*(*v8 + 16LL))(v8);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v20);
LABEL_20:
  ___ZNSt6__ndk16futureIvE3getEv(&v23);
  if ( v21 == v22 )
  {
    v18 = *(*v22 + 32LL);
    goto LABEL_24;
  }
  if ( v22 )
  {
    v18 = *(*v22 + 40LL);
LABEL_24:
    v18();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  return ___ZNSt6__ndk17promiseIvED1Ev(v24);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D34ED8: using guessed type __int64 (__fastcall *off_D34ED8[9])();
// D6F358: using guessed type __int64 (__fastcall *off_D6F358[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000042A5AC) ----------------------------------------------------
void __fastcall AndroidMain::startedFromNotification(__int64 a1, _DWORD *a2)
{
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x24
  _QWORD *v7; // x0
  __int64 v8; // x8
  _QWORD *v9; // x23
  __int64 v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x8
  std::__shared_weak_count *v13; // x21
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  void (*v16)(void); // x8
  unsigned __int64 v17; // x8
  void (*v18)(void); // x8
  const char *v19; // [xsp+0h] [xbp-110h]
  _BYTE v20[16]; // [xsp+10h] [xbp-100h] BYREF
  _QWORD v21[4]; // [xsp+20h] [xbp-F0h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-D0h]
  _QWORD v23[2]; // [xsp+50h] [xbp-C0h] BYREF
  char *v24; // [xsp+60h] [xbp-B0h] BYREF
  unsigned __int64 *v25; // [xsp+68h] [xbp-A8h]
  _BYTE v26[32]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE *v27; // [xsp+90h] [xbp-80h]
  __int64 v28; // [xsp+A0h] [xbp-70h]
  _BYTE v29[16]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v30; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v31; // [xsp+C8h] [xbp-48h] BYREF

  String::format(v23, "=>AndroidMain::startedFromNotification(%s)", v19);
  String::~String(v23);
  if ( !*a2 )
    return;
  v21[0] = off_D44420;
  v21[1] = a1;
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v22 = v21;
  String::String(v20, a2);
  v5 = ___Znwm(0x80u);
  *(v5 + 2) = 0;
  *(v5 + 1) = 0;
  v6 = (v5 + 8);
  *v5 = off_D7CD50;
  v28 = a1;
  String::String(v29, v20);
  v7 = ___Znwm(0x20u);
  v8 = v28;
  v9 = v7;
  *v7 = off_D25CB8;
  v7[1] = v8;
  String::String((v7 + 2), v29);
  *(v5 + 4) = off_D7A6A8;
  *(v5 + 12) = v9;
  *(v5 + 6) = 0;
  *(v5 + 7) = 0;
  *(v5 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v30, v5 + 112);
  v10 = *(v5 + 15);
  v11 = v30;
  v30 = 0;
  v31 = v10;
  *(v5 + 15) = v11;
  ___ZNSt6__ndk16futureIvED1Ev(&v31);
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  String::~String(v29);
  if ( v22 )
  {
    if ( v21 == v22 )
    {
      v27 = v26;
      (*(*v22 + 24LL))();
    }
    else
    {
      v27 = (*(*v22 + 16LL))();
    }
  }
  else
  {
    v27 = 0;
  }
  v24 = v5 + 32;
  v25 = v5;
  do
    v12 = __ldxr(v6);
  while ( __stxr(v12 + 1, v6) );
  scMainThreadTaskQueue::insertPredicateTask(MainThreadQueue, v26, &v24);
  v13 = v25;
  if ( v25 )
  {
    v14 = v25 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  if ( v26 == v27 )
  {
    v16 = *(*v27 + 32LL);
    goto LABEL_18;
  }
  if ( v27 )
  {
    v16 = *(*v27 + 40LL);
LABEL_18:
    v16();
    goto LABEL_19;
  }
  do
LABEL_19:
    v17 = __ldaxr(v6);
  while ( __stlxr(v17 - 1, v6) );
  if ( !v17 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  String::~String(v20);
  if ( v21 == v22 )
  {
    v18 = *(*v22 + 32LL);
  }
  else
  {
    if ( !v22 )
      return;
    v18 = *(*v22 + 40LL);
  }
  v18();
}
// 42A5F4: variable 'v19' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D25CB8: using guessed type __int64 (__fastcall *off_D25CB8[9])();
// D44420: using guessed type __int64 (__fastcall *off_D44420[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000044E130) ----------------------------------------------------
__int64 __fastcall AndroidMain::onPause(unsigned __int64 a1)
{
  __int64 result; // x0

  *(a1 + 83) = 0;
  result = AndroidMain::updateGameLifecycle(a1);
  if ( TextInput::sm_activeTextInput )
    return TextInputVirtualKeyboard::hideKeyboard(*(TextInput::sm_activeTextInput + 8));
  return result;
}
// 3643AC: using guessed type _QWORD TextInputVirtualKeyboard::hideKeyboard(TextInputVirtualKeyboard *__hidden this);
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (00000000005113B0) ----------------------------------------------------
__int64 __fastcall AndroidMain::onSurfaceCreated(__int64 a1, __int64 a2)
{
  __int64 MainThreadQueue; // x20
  __int64 v5; // x0
  unsigned __int64 *v6; // x23
  __int128 v7; // q0
  __int64 v8; // x22
  __int64 v9; // x21
  std::__shared_weak_count *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x9
  void (*v13)(void); // x8
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  std::__shared_weak_count *v16; // x20
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x8
  __int64 v21; // [xsp+8h] [xbp-88h] BYREF
  __int64 v22; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v23; // [xsp+18h] [xbp-78h]
  __int64 (__fastcall **v24)(); // [xsp+20h] [xbp-70h] BYREF
  __int128 v25; // [xsp+28h] [xbp-68h]
  __int64 (__fastcall ***v26)(); // [xsp+40h] [xbp-50h]
  __int64 v27; // [xsp+50h] [xbp-40h] BYREF
  __int64 v28; // [xsp+58h] [xbp-38h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v5 = ___Znwm(0x80u);
  *&v25 = a1;
  *(&v25 + 1) = a2;
  *(v5 + 8) = 0;
  v6 = (v5 + 8);
  *v5 = off_D7CD50;
  v7 = v25;
  *(v5 + 16) = 0;
  *(v5 + 32) = off_D7A6A8;
  v8 = v5 + 32;
  *(v5 + 48) = 0;
  *(v5 + 56) = 0;
  *(v5 + 40) = 0;
  *(v5 + 64) = off_D50B38;
  v9 = v5 + 112;
  v10 = v5;
  *(v5 + 96) = v5 + 64;
  *(v5 + 72) = v7;
  v26 = &v24;
  v24 = off_D50B38;
  ___ZNSt6__ndk17promiseIvEC1Ev(v5 + 112);
  *(v10 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v27, v9);
  v11 = *(v10 + 15);
  v12 = v27;
  v27 = 0;
  v28 = v11;
  *(v10 + 15) = v12;
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  ___ZNSt6__ndk16futureIvED1Ev(&v27);
  if ( &v24 == v26 )
  {
    v13 = (*v26)[4];
    goto LABEL_7;
  }
  if ( v26 )
  {
    v13 = (*v26)[5];
LABEL_7:
    v13();
  }
  v14 = *(v10 + 15);
  *(v10 + 15) = 0;
  v23 = v10;
  v21 = v14;
  v22 = v8;
  do
    v15 = __ldxr(v6);
  while ( __stxr(v15 + 1, v6) );
  scTaskQueue::insertTask(MainThreadQueue, &v22);
  v16 = v23;
  if ( v23 )
  {
    v17 = v23 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  do
    v19 = __ldaxr(v6);
  while ( __stlxr(v19 - 1, v6) );
  if ( !v19 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v21);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D50B38: using guessed type __int64 (__fastcall *off_D50B38[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005121C8) ----------------------------------------------------
void __fastcall AndroidMain::inputTextChanged(__int64 a1, __int64 a2)
{
  __int64 MainThreadQueue; // x20
  std::__shared_weak_count *v4; // x19
  unsigned __int64 *v5; // x22
  _QWORD *v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  _BYTE v15[16]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v16; // [xsp+10h] [xbp-60h] BYREF
  char *v17; // [xsp+18h] [xbp-58h] BYREF
  unsigned __int64 *v18; // [xsp+20h] [xbp-50h]
  _BYTE v19[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v20; // [xsp+38h] [xbp-38h] BYREF
  __int64 v21; // [xsp+48h] [xbp-28h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  String::String(v15, a2);
  v4 = ___Znwm(0x80u);
  *(v4 + 2) = 0;
  *(v4 + 1) = 0;
  v5 = (v4 + 8);
  *v4 = off_D7CD50;
  String::String(v19, v15);
  v6 = ___Znwm(0x18u);
  *v6 = off_D73AE8;
  String::String((v6 + 1), v19);
  *(v4 + 4) = off_D7A6A8;
  *(v4 + 12) = v6;
  *(v4 + 6) = 0;
  *(v4 + 7) = 0;
  *(v4 + 5) = 0;
  ___ZNSt6__ndk17promiseIvEC1Ev(v4 + 112);
  *(v4 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v20, v4 + 112);
  v7 = *(v4 + 15);
  v8 = v20;
  v20 = 0;
  v21 = v7;
  *(v4 + 15) = v8;
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  ___ZNSt6__ndk16futureIvED1Ev(&v20);
  String::~String(v19);
  v9 = *(v4 + 15);
  *(v4 + 15) = 0;
  v18 = v4;
  v16 = v9;
  v17 = v4 + 32;
  do
    v10 = __ldxr(v5);
  while ( __stxr(v10 + 1, v5) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v5);
  while ( __stlxr(v14 - 1, v5) );
  if ( !v14 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v16);
  String::~String(v15);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D73AE8: using guessed type __int64 (__fastcall *off_D73AE8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000051E5C8) ----------------------------------------------------
void __fastcall AndroidMain::onStart(unsigned __int64 a1)
{
  _jobject *ActivityEv; // x0
  char hasExtra; // w20
  _BYTE v4[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-50h] BYREF
  __int64 (__fastcall **v7)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-40h] BYREF
  jobject jref; // [xsp+38h] [xbp-38h]
  __int64 (__fastcall **v9)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-30h] BYREF
  jobject v10; // [xsp+48h] [xbp-28h]
  _QWORD v11[2]; // [xsp+50h] [xbp-20h] BYREF

  *(a1 + 82) = 1;
  String::String(v11);
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::android::app::Activity::Activity(&v9, ActivityEv);
  titan::android::app::Activity::getIntent(&v9, &v7);
  if ( jref )
  {
    String::String(v6, "userId");
    hasExtra = titan::android::content::Intent::hasExtra(&v7, v6);
    String::~String(v6);
    if ( (hasExtra & 1) != 0 )
    {
      String::String(v4, "userId");
      titan::android::content::Intent::getStringExtra(&v7, v4, v5);
      AndroidMain::startedFromNotification(a1, v5);
      String::~String(v5);
      String::~String(v4);
    }
  }
  AndroidMain::updateGameLifecycle(a1);
  v7 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  v9 = &off_D77958;
  if ( v10 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v10);
  String::~String(v11);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000523E74) ----------------------------------------------------
// Alternative name is '_ZN11AndroidMainC1Ev'
long double __fastcall AndroidMain::AndroidMain(__int64 a1)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 36) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 32) = 1;
  *(a1 + 16) = xmmword_B9A160;
  *(a1 + 79) = 0;
  String::String(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  *(a1 + 104) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 1065353216;
  *(a1 + 152) = 1;
  *&result = 0u;
  return result;
}
// B9A160: using guessed type __int128 xmmword_B9A160;

//----- (00000000005309A8) ----------------------------------------------------
void __fastcall AndroidMain::onTouchEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  unsigned __int64 v8; // x10
  uint8x8_t v9; // d0
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x9
  uint8x8_t v12; // d0
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x10
  uint8x8_t v15; // d0
  unsigned __int64 v16; // x9
  __int64 **v17; // x11
  __int64 *v18; // x11
  unsigned __int64 v19; // x10
  unsigned __int64 v20; // x12
  __int64 v21; // x12
  __int64 **v22; // x12
  __int64 *v23; // x20
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x11
  __int64 v26; // x11
  __int64 **v27; // x11
  __int64 *v28; // x11
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x12
  __int64 v31; // x12
  int v32; // w23
  void *v33; // x0
  int v34; // [xsp+0h] [xbp-80h]
  _QWORD v35[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v36[2]; // [xsp+18h] [xbp-68h] BYREF
  int v37; // [xsp+2Ch] [xbp-54h] BYREF
  void *v38; // [xsp+30h] [xbp-50h] BYREF
  int *v39; // [xsp+58h] [xbp-28h] BYREF

  v37 = a5;
  if ( *a1 )
  {
    switch ( a2 )
    {
      case 0:
        v8 = *(a1 + 120);
        if ( v8 )
        {
          v9.n64_u64[0] = vcnt_s8(v8).n64_u64[0];
          v9.n64_u16[0] = vaddlv_u8(v9);
          if ( v9.n64_u32[0] <= 1uLL )
          {
            v10 = (v8 - 1) & a5;
          }
          else
          {
            v10 = a5;
            if ( v8 <= a5 )
              v10 = a5 % v8;
          }
          v17 = *(*(a1 + 112) + 8 * v10);
          if ( v17 )
          {
            v18 = *v17;
            if ( v18 )
            {
              if ( v9.n64_u32[0] <= 1uLL )
              {
                v19 = v8 - 1;
                while ( 1 )
                {
                  v21 = v18[1];
                  if ( v21 == a5 )
                  {
                    if ( *(v18 + 4) == a5 )
                      goto LABEL_67;
                  }
                  else if ( (v21 & v19) != v10 )
                  {
                    goto LABEL_68;
                  }
                  v18 = *v18;
                  if ( !v18 )
                    goto LABEL_68;
                }
              }
              do
              {
                v20 = v18[1];
                if ( v20 == a5 )
                {
                  if ( *(v18 + 4) == a5 )
                  {
LABEL_67:
                    InputTouches::removeTouch(*(v18 + 5));
                    break;
                  }
                }
                else
                {
                  if ( v20 >= v8 )
                    v20 %= v8;
                  if ( v20 != v10 )
                    break;
                }
                v18 = *v18;
              }
              while ( v18 );
            }
          }
        }
LABEL_68:
        v32 = *(a1 + 152);
        *(a1 + 152) = v32 + 1;
        v39 = &v37;
        *(std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::__emplace_unique_key_args<int,std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
            a1 + 112,
            &v37,
            &ZNSt6__ndk1L19piecewise_constructE_13704,
            &v39)
        + 5) = v32;
        InputTouches::setTouch(a3, a4, v32);
        return;
      case 1:
        v11 = *(a1 + 120);
        if ( !v11 )
          goto LABEL_49;
        v12.n64_u64[0] = vcnt_s8(v11).n64_u64[0];
        v12.n64_u16[0] = vaddlv_u8(v12);
        if ( v12.n64_u32[0] <= 1uLL )
        {
          v13 = (v11 - 1) & a5;
        }
        else
        {
          v13 = a5;
          if ( v11 <= a5 )
            v13 = a5 % v11;
        }
        v22 = *(*(a1 + 112) + 8 * v13);
        if ( !v22 || (v23 = *v22) == 0 )
        {
LABEL_49:
          String::format(v35, "Unknown pointer id: %d . Input ignored", v34);
          String::~String(v35);
          return;
        }
        if ( v12.n64_u32[0] <= 1uLL )
        {
          v24 = v11 - 1;
          while ( 1 )
          {
            v26 = v23[1];
            if ( v26 == a5 )
            {
              if ( *(v23 + 4) == a5 )
                goto LABEL_70;
            }
            else if ( (v26 & v24) != v13 )
            {
              goto LABEL_49;
            }
            v23 = *v23;
            if ( !v23 )
              goto LABEL_49;
          }
        }
        while ( 2 )
        {
          v25 = v23[1];
          if ( v25 != a5 )
          {
            if ( v25 >= v11 )
              v25 %= v11;
            if ( v25 != v13 )
              goto LABEL_49;
            goto LABEL_39;
          }
          if ( *(v23 + 4) != a5 )
          {
LABEL_39:
            v23 = *v23;
            if ( !v23 )
              goto LABEL_49;
            continue;
          }
          break;
        }
LABEL_70:
        InputTouches::removeTouch(*(v23 + 5));
        std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::remove(
          (a1 + 112),
          v23,
          &v38);
        v33 = v38;
        v38 = 0;
        if ( v33 )
          ___ZdlPv(v33);
        return;
      case 2:
        v14 = *(a1 + 120);
        if ( !v14 )
          goto LABEL_66;
        v15.n64_u64[0] = vcnt_s8(v14).n64_u64[0];
        v15.n64_u16[0] = vaddlv_u8(v15);
        if ( v15.n64_u32[0] <= 1uLL )
        {
          v16 = (v14 - 1) & a5;
        }
        else
        {
          v16 = a5;
          if ( v14 <= a5 )
            v16 = a5 % v14;
        }
        v27 = *(*(a1 + 112) + 8 * v16);
        if ( !v27 )
          goto LABEL_66;
        v28 = *v27;
        if ( !v28 )
          goto LABEL_66;
        if ( v15.n64_u32[0] <= 1uLL )
        {
          v29 = v14 - 1;
          while ( 1 )
          {
            v31 = v28[1];
            if ( v31 == a5 )
            {
              if ( *(v28 + 4) == a5 )
                goto LABEL_72;
            }
            else if ( (v31 & v29) != v16 )
            {
              goto LABEL_66;
            }
            v28 = *v28;
            if ( !v28 )
              goto LABEL_66;
          }
        }
        while ( 2 )
        {
          v30 = v28[1];
          if ( v30 != a5 )
          {
            if ( v30 >= v14 )
              v30 %= v14;
            if ( v30 != v16 )
            {
LABEL_66:
              String::format(v36, "Unknown pointer id: %d . Input ignored", v34);
              String::~String(v36);
              return;
            }
            goto LABEL_56;
          }
          if ( *(v28 + 4) != a5 )
          {
LABEL_56:
            v28 = *v28;
            if ( !v28 )
              goto LABEL_66;
            continue;
          }
          break;
        }
LABEL_72:
        InputTouches::moveTouch(*(v28 + 5), a3, a4);
        break;
      case 3:
        InputTouches::clear();
        return;
      default:
        return;
    }
  }
}
// 530C0C: variable 'v34' is possibly undefined

//----- (0000000000537534) ----------------------------------------------------
__int64 __fastcall AndroidMain::keyboardSizeChanged(__int64 a1, float a2, float a3)
{
  __int64 MainThreadQueue; // x20
  __int64 v7; // x0
  unsigned __int64 *v8; // x22
  __int128 v9; // q0
  __int64 v10; // x23
  __int64 v11; // x21
  std::__shared_weak_count *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  void (*v15)(void); // x8
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x20
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  __int64 v23; // [xsp+8h] [xbp-98h] BYREF
  __int64 v24; // [xsp+10h] [xbp-90h] BYREF
  unsigned __int64 *v25; // [xsp+18h] [xbp-88h]
  __int64 (__fastcall **v26)(); // [xsp+20h] [xbp-80h] BYREF
  __int128 v27; // [xsp+28h] [xbp-78h]
  __int64 (__fastcall ***v28)(); // [xsp+40h] [xbp-60h]
  __int64 v29; // [xsp+50h] [xbp-50h] BYREF
  __int64 v30; // [xsp+58h] [xbp-48h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v7 = ___Znwm(0x80u);
  *&v27 = a1;
  *(&v27 + 1) = LODWORD(a2) | (LODWORD(a3) << 32);
  *(v7 + 8) = 0;
  v8 = (v7 + 8);
  *v7 = off_D7CD50;
  v9 = v27;
  *(v7 + 16) = 0;
  *(v7 + 32) = off_D7A6A8;
  v10 = v7 + 32;
  *(v7 + 48) = 0;
  *(v7 + 56) = 0;
  *(v7 + 40) = 0;
  *(v7 + 64) = off_D24F98;
  v11 = v7 + 112;
  v12 = v7;
  *(v7 + 96) = v7 + 64;
  *(v7 + 72) = v9;
  v28 = &v26;
  v26 = off_D24F98;
  ___ZNSt6__ndk17promiseIvEC1Ev(v7 + 112);
  *(v12 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v29, v11);
  v13 = *(v12 + 15);
  v14 = v29;
  v29 = 0;
  v30 = v13;
  *(v12 + 15) = v14;
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  ___ZNSt6__ndk16futureIvED1Ev(&v29);
  if ( &v26 == v28 )
  {
    v15 = (*v28)[4];
    goto LABEL_5;
  }
  if ( v28 )
  {
    v15 = (*v28)[5];
LABEL_5:
    v15();
  }
  v16 = *(v12 + 15);
  *(v12 + 15) = 0;
  v25 = v12;
  v23 = v16;
  v24 = v10;
  do
    v17 = __ldxr(v8);
  while ( __stxr(v17 + 1, v8) );
  scTaskQueue::insertTask(MainThreadQueue, &v24);
  v18 = v25;
  if ( v25 )
  {
    v19 = v25 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v18 + 16LL))(v18);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
    }
  }
  do
    v21 = __ldaxr(v8);
  while ( __stlxr(v21 - 1, v8) );
  if ( !v21 )
  {
    (*(*v12 + 16LL))(v12);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v23);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D24F98: using guessed type __int64 (__fastcall *off_D24F98[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000539B9C) ----------------------------------------------------
__int64 AndroidMain::destroySurface()
{
  __int64 MainThreadQueue; // x20
  __int64 v1; // x0
  unsigned __int64 *v2; // x22
  __int128 v3; // q0
  __int64 v4; // x23
  __int64 v5; // x21
  std::__shared_weak_count *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  void (*v9)(void); // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x8
  void (*v16)(void); // x8
  __int64 v18; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v19[4]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD *v20; // [xsp+30h] [xbp-B0h]
  __int64 v21; // [xsp+40h] [xbp-A0h] BYREF
  _BYTE v22[8]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v23; // [xsp+50h] [xbp-90h] BYREF
  unsigned __int64 *v24; // [xsp+58h] [xbp-88h]
  __int64 (__fastcall **v25)(); // [xsp+60h] [xbp-80h] BYREF
  __int128 v26; // [xsp+68h] [xbp-78h]
  __int64 (__fastcall ***v27)(); // [xsp+80h] [xbp-60h]
  __int64 v28; // [xsp+98h] [xbp-48h] BYREF
  __int64 v29; // [xsp+A8h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v22);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v22);
  v20 = v19;
  v19[0] = off_D75238;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v20 )
      std::__throw_bad_function_call();
    (*(*v20 + 48LL))(v20);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v22);
    goto LABEL_20;
  }
  v1 = ___Znwm(0x80u);
  *&v26 = v19;
  *(&v26 + 1) = v22;
  *(v1 + 8) = 0;
  v2 = (v1 + 8);
  *v1 = off_D7CD50;
  v3 = v26;
  *(v1 + 16) = 0;
  *(v1 + 32) = off_D7A6A8;
  v4 = v1 + 32;
  *(v1 + 48) = 0;
  *(v1 + 56) = 0;
  *(v1 + 40) = 0;
  *(v1 + 64) = off_D29AC8;
  v5 = v1 + 112;
  v6 = v1;
  *(v1 + 96) = v1 + 64;
  *(v1 + 72) = v3;
  v27 = &v25;
  v25 = off_D29AC8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 112);
  *(v6 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v28, v5);
  v7 = *(v6 + 15);
  v8 = v28;
  v28 = 0;
  v29 = v7;
  *(v6 + 15) = v8;
  ___ZNSt6__ndk16futureIvED1Ev(&v29);
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  if ( &v25 == v27 )
  {
    v9 = (*v27)[4];
  }
  else
  {
    if ( !v27 )
      goto LABEL_9;
    v9 = (*v27)[5];
  }
  v9();
LABEL_9:
  v10 = *(v6 + 15);
  *(v6 + 15) = 0;
  v23 = v4;
  v24 = v6;
  v18 = v10;
  do
    v11 = __ldxr(v2);
  while ( __stxr(v11 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v23);
  v12 = v24;
  if ( v24 )
  {
    v13 = v24 + 1;
    do
      v14 = __ldaxr(v13);
    while ( __stlxr(v14 - 1, v13) );
    if ( !v14 )
    {
      (*(*v12 + 16LL))(v12);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
    }
  }
  do
    v15 = __ldaxr(v2);
  while ( __stlxr(v15 - 1, v2) );
  if ( !v15 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v18);
LABEL_20:
  ___ZNSt6__ndk16futureIvE3getEv(&v21);
  if ( v19 == v20 )
  {
    v16 = *(*v20 + 32LL);
    goto LABEL_24;
  }
  if ( v20 )
  {
    v16 = *(*v20 + 40LL);
LABEL_24:
    v16();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  return ___ZNSt6__ndk17promiseIvED1Ev(v22);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D29AC8: using guessed type __int64 (__fastcall *off_D29AC8[9])();
// D75238: using guessed type __int64 (__fastcall *off_D75238[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000005539F8) ----------------------------------------------------
void __fastcall AndroidMain::startUpdate(__int64 a1)
{
  if ( *(a1 + 86) )
  {
    Debugger::warning();
  }
  else
  {
    *(a1 + 56) = xTimer::getNativeTime();
    *(a1 + 86) = 1;
  }
}

//----- (0000000000557CF4) ----------------------------------------------------
void __fastcall AndroidMain::onSurfaceChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  _BOOL4 v6; // w8
  _BOOL4 v7; // w9
  bool v8; // zf
  unsigned int v9; // w8
  __int64 MainThreadQueue; // x21
  __int64 v11; // x0
  unsigned __int64 *v12; // x23
  __int128 v13; // q0
  __int64 v14; // x24
  __int64 v15; // x22
  std::__shared_weak_count *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  void (*v19)(void); // x8
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  std::__shared_weak_count *v22; // x21
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x8
  __int64 NativeTime; // x0
  int v27; // [xsp+0h] [xbp-C0h]
  _QWORD v28[2]; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v29; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v30[2]; // [xsp+20h] [xbp-A0h] BYREF
  __int64 v31; // [xsp+30h] [xbp-90h] BYREF
  unsigned __int64 *v32; // [xsp+38h] [xbp-88h]
  __int64 (__fastcall **v33)(); // [xsp+40h] [xbp-80h] BYREF
  __int128 v34; // [xsp+48h] [xbp-78h]
  __int64 (__fastcall ***v35)(); // [xsp+60h] [xbp-60h]
  __int64 v36; // [xsp+78h] [xbp-48h] BYREF
  __int64 v37; // [xsp+88h] [xbp-38h] BYREF

  String::format(v30, "=>AndroidMain::onSurfaceChanged(%d, %d)", v27, LODWORD(v28[0]));
  String::~String(v30);
  if ( a2 >= a3 || (*(a1 + 28) & 3) != 0 )
  {
    v6 = (*(a1 + 28) & 0xC) == 0;
    v7 = a2 > a3;
    v8 = !v7 || !v6;
    if ( v7 && v6 )
      v9 = a2;
    else
      v9 = a3;
    if ( v8 )
      a3 = a2;
    a2 = v9;
  }
  ScreenProperties::setWidth(a3);
  ScreenProperties::setHeight(a2);
  if ( *a1 )
  {
    MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
    v11 = ___Znwm(0x80u);
    *&v34 = a1;
    *(&v34 + 1) = a3 | (a2 << 32);
    *(v11 + 8) = 0;
    v12 = (v11 + 8);
    *v11 = off_D7CD50;
    v13 = v34;
    *(v11 + 16) = 0;
    *(v11 + 32) = off_D7A6A8;
    v14 = v11 + 32;
    *(v11 + 48) = 0;
    *(v11 + 56) = 0;
    *(v11 + 40) = 0;
    *(v11 + 64) = off_D68EA8;
    v15 = v11 + 112;
    v16 = v11;
    *(v11 + 96) = v11 + 64;
    *(v11 + 72) = v13;
    v35 = &v33;
    v33 = off_D68EA8;
    ___ZNSt6__ndk17promiseIvEC1Ev(v11 + 112);
    *(v16 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v36, v15);
    v17 = *(v16 + 15);
    v18 = v36;
    v36 = 0;
    v37 = v17;
    *(v16 + 15) = v18;
    ___ZNSt6__ndk16futureIvED1Ev(&v37);
    ___ZNSt6__ndk16futureIvED1Ev(&v36);
    if ( &v33 == v35 )
    {
      v19 = (*v35)[4];
    }
    else
    {
      if ( !v35 )
        goto LABEL_16;
      v19 = (*v35)[5];
    }
    v19();
LABEL_16:
    v20 = *(v16 + 15);
    *(v16 + 15) = 0;
    v31 = v14;
    v32 = v16;
    v29 = v20;
    do
      v21 = __ldxr(v12);
    while ( __stxr(v21 + 1, v12) );
    scTaskQueue::insertTask(MainThreadQueue, &v31);
    v22 = v32;
    if ( v32 )
    {
      v23 = v32 + 1;
      do
        v24 = __ldaxr(v23);
      while ( __stlxr(v24 - 1, v23) );
      if ( !v24 )
      {
        (*(*v22 + 16LL))(v22);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
      }
    }
    do
      v25 = __ldaxr(v12);
    while ( __stlxr(v25 - 1, v12) );
    if ( !v25 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v29);
    NativeTime = xTimer::getNativeTime();
    *(a1 + 48) = NativeTime;
    *(a1 + 56) = NativeTime;
  }
  String::format(v28, "<=AndroidMain::onSurfaceChanged");
  String::~String(v28);
}
// 557D28: variable 'v27' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D68EA8: using guessed type __int64 (__fastcall *off_D68EA8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006038D0) ----------------------------------------------------
void __fastcall AndroidMain::createGameConfig(__int64 a1)
{
  __int64 v2; // x20
  int v3[4]; // [xsp+0h] [xbp-30h] BYREF
  int v4[4]; // [xsp+10h] [xbp-20h] BYREF

  v2 = ___Znwm(0x68u);
  *v2 = 0u;
  *(v2 + 16) = 0u;
  *(v2 + 32) = 0u;
  *(v2 + 48) = 0u;
  *(v2 + 64) = 0u;
  *(v2 + 80) = 0u;
  *(v2 + 96) = 0;
  GameConfig::GameConfig(v2);
  *v2 = off_D79990;
  *(a1 + 8) = v2;
  Path::rootPath(v4);
  String::operator=((*(a1 + 8) + 48LL), v4);
  String::~String(v4);
  String::operator=(*(a1 + 8) + 16LL, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  Path::cachePath(v3);
  String::operator=((*(a1 + 8) + 64LL), v3);
  String::~String(v3);
}
// D79990: using guessed type void (__fastcall *off_D79990[2])(GameConfig *__hidden this);

//----- (00000000006325A4) ----------------------------------------------------
void __fastcall AndroidMain::exitMainThread(__int64 a1)
{
  std::thread *v2; // x0
  __int64 v3; // t1

  v3 = *(a1 + 72);
  v2 = (a1 + 72);
  if ( v3 )
  {
    *(a1 + 80) = 1;
    ___ZNSt6__ndk16thread4joinEv(v2);
    scMainThreadTaskQueue::deinitMainThreadQueue();
    scWorkerPool::getInstance();
    scWorkerPool::deleteInstance();
  }
}

//----- (000000000063F95C) ----------------------------------------------------
void __fastcall AndroidMain::createMainThread(__int64 a1)
{
  std::__thread_struct *v2; // x20
  char *v3; // x0
  int v4; // w0
  pthread_t newthread; // [xsp+8h] [xbp-18h] BYREF

  if ( !*(a1 + 72) )
  {
    *(a1 + 80) = 0;
    scMainThreadTaskQueue::initMainThreadQueue();
    v2 = ___Znwm(8u);
    ___ZNSt6__ndk115__thread_structC1Ev(v2);
    v3 = ___Znwm(0x20u);
    *v3 = v2;
    *(v3 + 8) = AndroidMain::mainLoop;
    *(v3 + 3) = a1;
    v4 = __pthread_create(
           &newthread,
           0,
           std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct>,void (AndroidMain::*)(void),AndroidMain*>>,
           v3);
    if ( v4 )
    {
      ___ZNSt6__ndk120__throw_system_errorEiPKc(v4, "thread constructor failed");
    }
    else if ( !*(a1 + 72) )
    {
      *(a1 + 72) = newthread;
      newthread = 0;
      ___ZNSt6__ndk16threadD1Ev(&newthread);
      return;
    }
    ___ZSt9terminatev();
  }
}

//----- (000000000066811C) ----------------------------------------------------
__int64 __fastcall AndroidMain::_gameForeground(unsigned __int64 a1)
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x22
  _QWORD *v5; // x23
  _QWORD *v6; // x21
  std::__shared_weak_count *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  __int64 v18; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v19; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v20; // [xsp+18h] [xbp-78h]
  _QWORD v21[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-50h]
  __int64 v23; // [xsp+50h] [xbp-40h] BYREF
  __int64 v24; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v21[0] = off_D700E8;
  v21[1] = a1;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D700E8;
  v3[9] = a1;
  v6 = v3 + 14;
  v7 = v3;
  v3[12] = (v3 + 8);
  v22 = v21;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v6);
  v8 = *(v7 + 15);
  v9 = v23;
  v23 = 0;
  v24 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  if ( v21 == v22 )
  {
    v10 = *(*v22 + 32LL);
    goto LABEL_5;
  }
  if ( v22 )
  {
    v10 = *(*v22 + 40LL);
LABEL_5:
    v10();
  }
  v11 = *(v7 + 15);
  *(v7 + 15) = 0;
  v20 = v7;
  v18 = v11;
  v19 = v5;
  do
    v12 = __ldxr(v4);
  while ( __stxr(v12 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v19);
  v13 = v20;
  if ( v20 )
  {
    v14 = v20 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  do
    v16 = __ldaxr(v4);
  while ( __stlxr(v16 - 1, v4) );
  if ( !v16 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v18);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D700E8: using guessed type __int64 (__fastcall *off_D700E8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006B8628) ----------------------------------------------------
__int64 __fastcall AndroidMain::onSurfaceDestroyed(__int64 result)
{
  __int64 v1; // x21
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x22
  _QWORD *v5; // x23
  _QWORD *v6; // x21
  std::__shared_weak_count *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  __int64 v17; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v18; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v19; // [xsp+18h] [xbp-78h]
  _QWORD v20[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v21; // [xsp+40h] [xbp-50h]
  __int64 v22; // [xsp+50h] [xbp-40h] BYREF
  __int64 v23; // [xsp+58h] [xbp-38h] BYREF

  if ( !*(result + 72) )
    return result;
  v1 = result;
  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v20[0] = off_D725D0;
  v20[1] = v1;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D725D0;
  v3[9] = v1;
  v6 = v3 + 14;
  v7 = v3;
  v3[12] = (v3 + 8);
  v21 = v20;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v22, v6);
  v8 = *(v7 + 15);
  v9 = v22;
  v22 = 0;
  v23 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  if ( v20 == v21 )
  {
    v10 = *(*v21 + 32LL);
  }
  else
  {
    if ( !v21 )
      goto LABEL_7;
    v10 = *(*v21 + 40LL);
  }
  v10();
LABEL_7:
  v11 = *(v7 + 15);
  *(v7 + 15) = 0;
  v19 = v7;
  v17 = v11;
  v18 = v5;
  do
    v12 = __ldxr(v4);
  while ( __stxr(v12 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v18);
  v13 = v19;
  if ( v19 )
  {
    v14 = v19 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  do
    v16 = __ldaxr(v4);
  while ( __stlxr(v16 - 1, v4) );
  if ( !v16 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v17);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D725D0: using guessed type __int64 (__fastcall *off_D725D0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006B9944) ----------------------------------------------------
__int64 __fastcall AndroidMain::onResume(unsigned __int64 a1)
{
  *(a1 + 83) = 1;
  return AndroidMain::updateGameLifecycle(a1);
}

//----- (00000000006BD5BC) ----------------------------------------------------
__int64 __fastcall AndroidMain::inputSelectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 v6; // x21
  unsigned __int64 *v7; // x0
  unsigned __int64 *v8; // x22
  _QWORD *v9; // x23
  _QWORD *v10; // x21
  std::__shared_weak_count *v11; // x19
  __int64 v12; // x8
  __int64 v13; // x9
  void (*v14)(void); // x8
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  __int64 v22; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v23; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v24; // [xsp+18h] [xbp-78h]
  _QWORD v25[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v26; // [xsp+40h] [xbp-50h]
  __int64 v27; // [xsp+50h] [xbp-40h] BYREF
  __int64 v28; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v6 = a2 | (a3 << 32);
  v7 = ___Znwm(0x80u);
  v7[1] = 0;
  v8 = v7 + 1;
  *v7 = off_D7CD50;
  v7[2] = 0;
  v7[4] = off_D7A6A8;
  v9 = v7 + 4;
  v25[0] = off_D279A0;
  v25[1] = v6;
  v7[6] = 0;
  v7[7] = 0;
  v7[5] = 0;
  v7[8] = off_D279A0;
  v7[9] = v6;
  v10 = v7 + 14;
  v11 = v7;
  v7[12] = (v7 + 8);
  v26 = v25;
  ___ZNSt6__ndk17promiseIvEC1Ev(v7 + 14);
  *(v11 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v27, v10);
  v12 = *(v11 + 15);
  v13 = v27;
  v27 = 0;
  v28 = v12;
  *(v11 + 15) = v13;
  ___ZNSt6__ndk16futureIvED1Ev(&v28);
  ___ZNSt6__ndk16futureIvED1Ev(&v27);
  if ( v25 == v26 )
  {
    v14 = *(*v26 + 32LL);
    goto LABEL_5;
  }
  if ( v26 )
  {
    v14 = *(*v26 + 40LL);
LABEL_5:
    v14();
  }
  v15 = *(v11 + 15);
  *(v11 + 15) = 0;
  v24 = v11;
  v22 = v15;
  v23 = v9;
  do
    v16 = __ldxr(v8);
  while ( __stxr(v16 + 1, v8) );
  scTaskQueue::insertTask(MainThreadQueue, &v23);
  v17 = v24;
  if ( v24 )
  {
    v18 = v24 + 1;
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
  do
    v20 = __ldaxr(v8);
  while ( __stlxr(v20 - 1, v8) );
  if ( !v20 )
  {
    (*(*v11 + 16LL))(v11);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v22);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D279A0: using guessed type __int64 (__fastcall *off_D279A0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006D0120) ----------------------------------------------------
__int64 __fastcall AndroidMain::mainLoop(__int64 a1)
{
  __int64 MainThreadQueue; // x20
  JNIEnv *v3; // x0
  JNIEnv *Env; // x0
  __int64 v5; // x0
  JavaVM *VmEv; // x19
  __int64 result; // x0
  _BYTE v8[8]; // [xsp+8h] [xbp-18h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  *(MainThreadQueue + 8) = __pthread_self();
  while ( !*(a1 + 80) )
  {
    Env = _getEnv();
    Env->functions->PushLocalFrame(Env, 256);
    v5 = scMainThreadTaskQueue::getMainThreadQueue();
    scMainThreadTaskQueue::runTasks(v5);
    if ( *a1 && !*(*a1 + 88LL) )
    {
      if ( *(a1 + 86) )
        *(a1 + 86) = 0;
    }
    else if ( *(a1 + 86) && AndroidMain::update(a1) )
    {
      *(a1 + 86) = 0;
      destroyGame();
    }
    v3 = _getEnv();
    v3->functions->PopLocalFrame(v3, 0);
  }
  scMainThreadTaskQueue::deinitMainThreadQueue();
  VmEv = ___ZN8safe_jni5GetVmEv();
  result = (VmEv->functions->GetEnv)(VmEv, v8, 65542);
  if ( result != -2 )
    return (VmEv->functions->DetachCurrentThread)(VmEv);
  return result;
}

//----- (00000000007259E0) ----------------------------------------------------
__int64 __fastcall AndroidMain::onStop(unsigned __int64 a1)
{
  *(a1 + 82) = 0;
  return AndroidMain::updateGameLifecycle(a1);
}

//----- (0000000000874400) ----------------------------------------------------
// Alternative name is '_ZN11AndroidMainD1Ev'
void __fastcall AndroidMain::~AndroidMain(_QWORD *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  v2 = a1[16];
  if ( v2 )
  {
    do
    {
      v3 = *v2;
      ___ZdlPv(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = a1[14];
  a1[14] = 0;
  if ( v4 )
    ___ZdlPv(v4);
  String::~String((a1 + 11));
  ___ZNSt6__ndk16threadD1Ev((a1 + 9));
}

//----- (0000000000879314) ----------------------------------------------------
__int64 AndroidMain::inputKeyboardDismissed()
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v1; // x0
  unsigned __int64 *v2; // x22
  _QWORD *v3; // x23
  _QWORD *v4; // x21
  std::__shared_weak_count *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  void (*v8)(void); // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v18; // [xsp+18h] [xbp-78h]
  _QWORD v19[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v20; // [xsp+40h] [xbp-50h]
  __int64 v21; // [xsp+50h] [xbp-40h] BYREF
  __int64 v22; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v1 = ___Znwm(0x80u);
  v1[1] = 0;
  v2 = v1 + 1;
  *v1 = off_D7CD50;
  v1[2] = 0;
  v1[4] = off_D7A6A8;
  v3 = v1 + 4;
  v1[6] = 0;
  v1[7] = 0;
  v1[5] = 0;
  v1[8] = off_D59BB8;
  v4 = v1 + 14;
  v5 = v1;
  v1[12] = (v1 + 8);
  v20 = v19;
  v19[0] = off_D59BB8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v1 + 14);
  *(v5 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v21, v4);
  v6 = *(v5 + 15);
  v7 = v21;
  v21 = 0;
  v22 = v6;
  *(v5 + 15) = v7;
  ___ZNSt6__ndk16futureIvED1Ev(&v22);
  ___ZNSt6__ndk16futureIvED1Ev(&v21);
  if ( v19 == v20 )
  {
    v8 = *(*v20 + 32LL);
    goto LABEL_5;
  }
  if ( v20 )
  {
    v8 = *(*v20 + 40LL);
LABEL_5:
    v8();
  }
  v9 = *(v5 + 15);
  *(v5 + 15) = 0;
  v18 = v5;
  v16 = v9;
  v17 = v3;
  do
    v10 = __ldxr(v2);
  while ( __stxr(v10 + 1, v2) );
  scTaskQueue::insertTask(MainThreadQueue, &v17);
  v11 = v18;
  if ( v18 )
  {
    v12 = v18 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v2);
  while ( __stlxr(v14 - 1, v2) );
  if ( !v14 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v16);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D59BB8: using guessed type __int64 (__fastcall *off_D59BB8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000899B6C) ----------------------------------------------------
__int64 __fastcall AndroidMain::_gameStart(unsigned __int64 a1)
{
  __int64 MainThreadQueue; // x20
  unsigned __int64 *v3; // x0
  unsigned __int64 *v4; // x22
  _QWORD *v5; // x23
  _QWORD *v6; // x21
  std::__shared_weak_count *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x9
  void (*v10)(void); // x8
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int64 v16; // x8
  __int64 v18; // [xsp+8h] [xbp-88h] BYREF
  _QWORD *v19; // [xsp+10h] [xbp-80h] BYREF
  unsigned __int64 *v20; // [xsp+18h] [xbp-78h]
  _QWORD v21[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-50h]
  __int64 v23; // [xsp+50h] [xbp-40h] BYREF
  __int64 v24; // [xsp+58h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  v3 = ___Znwm(0x80u);
  v3[1] = 0;
  v4 = v3 + 1;
  *v3 = off_D7CD50;
  v3[2] = 0;
  v3[4] = off_D7A6A8;
  v5 = v3 + 4;
  v21[0] = off_D5F628;
  v21[1] = a1;
  v3[6] = 0;
  v3[7] = 0;
  v3[5] = 0;
  v3[8] = off_D5F628;
  v3[9] = a1;
  v6 = v3 + 14;
  v7 = v3;
  v3[12] = (v3 + 8);
  v22 = v21;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 14);
  *(v7 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v6);
  v8 = *(v7 + 15);
  v9 = v23;
  v23 = 0;
  v24 = v8;
  *(v7 + 15) = v9;
  ___ZNSt6__ndk16futureIvED1Ev(&v24);
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  if ( v21 == v22 )
  {
    v10 = *(*v22 + 32LL);
    goto LABEL_5;
  }
  if ( v22 )
  {
    v10 = *(*v22 + 40LL);
LABEL_5:
    v10();
  }
  v11 = *(v7 + 15);
  *(v7 + 15) = 0;
  v20 = v7;
  v18 = v11;
  v19 = v5;
  do
    v12 = __ldxr(v4);
  while ( __stxr(v12 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v19);
  v13 = v20;
  if ( v20 )
  {
    v14 = v20 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  do
    v16 = __ldaxr(v4);
  while ( __stlxr(v16 - 1, v4) );
  if ( !v16 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
  return ___ZNSt6__ndk16futureIvED1Ev(&v18);
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D5F628: using guessed type __int64 (__fastcall *off_D5F628[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000091DC14) ----------------------------------------------------
__int64 __fastcall AndroidMain::_gameStop(__int64 a1)
{
  __int64 MainThreadQueue; // x20
  __int64 v3; // x0
  unsigned __int64 *v4; // x22
  __int128 v5; // q0
  __int64 v6; // x23
  __int64 v7; // x21
  std::__shared_weak_count *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  void (*v11)(void); // x8
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x8
  void (*v18)(void); // x8
  __int64 v20; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v21[4]; // [xsp+10h] [xbp-D0h] BYREF
  _QWORD *v22; // [xsp+30h] [xbp-B0h]
  __int64 v23; // [xsp+40h] [xbp-A0h] BYREF
  _BYTE v24[8]; // [xsp+48h] [xbp-98h] BYREF
  __int64 v25; // [xsp+50h] [xbp-90h] BYREF
  unsigned __int64 *v26; // [xsp+58h] [xbp-88h]
  __int64 (__fastcall **v27)(); // [xsp+60h] [xbp-80h] BYREF
  __int128 v28; // [xsp+68h] [xbp-78h]
  __int64 (__fastcall ***v29)(); // [xsp+80h] [xbp-60h]
  __int64 v30; // [xsp+98h] [xbp-48h] BYREF
  __int64 v31; // [xsp+A8h] [xbp-38h] BYREF

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  ___ZNSt6__ndk17promiseIvEC1Ev(v24);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v23, v24);
  v21[0] = off_D28F60;
  v21[1] = a1;
  v22 = v21;
  if ( scTaskQueue::inRunThread(MainThreadQueue) )
  {
    if ( !v22 )
      std::__throw_bad_function_call();
    (*(*v22 + 48LL))(v22);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v24);
    goto LABEL_20;
  }
  v3 = ___Znwm(0x80u);
  *&v28 = v21;
  *(&v28 + 1) = v24;
  *(v3 + 8) = 0;
  v4 = (v3 + 8);
  *v3 = off_D7CD50;
  v5 = v28;
  *(v3 + 16) = 0;
  *(v3 + 32) = off_D7A6A8;
  v6 = v3 + 32;
  *(v3 + 48) = 0;
  *(v3 + 56) = 0;
  *(v3 + 40) = 0;
  *(v3 + 64) = off_D5CF20;
  v7 = v3 + 112;
  v8 = v3;
  *(v3 + 96) = v3 + 64;
  *(v3 + 72) = v5;
  v29 = &v27;
  v27 = off_D5CF20;
  ___ZNSt6__ndk17promiseIvEC1Ev(v3 + 112);
  *(v8 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v30, v7);
  v9 = *(v8 + 15);
  v10 = v30;
  v30 = 0;
  v31 = v9;
  *(v8 + 15) = v10;
  ___ZNSt6__ndk16futureIvED1Ev(&v31);
  ___ZNSt6__ndk16futureIvED1Ev(&v30);
  if ( &v27 == v29 )
  {
    v11 = (*v29)[4];
  }
  else
  {
    if ( !v29 )
      goto LABEL_9;
    v11 = (*v29)[5];
  }
  v11();
LABEL_9:
  v12 = *(v8 + 15);
  *(v8 + 15) = 0;
  v25 = v6;
  v26 = v8;
  v20 = v12;
  do
    v13 = __ldxr(v4);
  while ( __stxr(v13 + 1, v4) );
  scTaskQueue::insertTask(MainThreadQueue, &v25);
  v14 = v26;
  if ( v26 )
  {
    v15 = v26 + 1;
    do
      v16 = __ldaxr(v15);
    while ( __stlxr(v16 - 1, v15) );
    if ( !v16 )
    {
      (*(*v14 + 16LL))(v14);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
    }
  }
  do
    v17 = __ldaxr(v4);
  while ( __stlxr(v17 - 1, v4) );
  if ( !v17 )
  {
    (*(*v8 + 16LL))(v8);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v20);
LABEL_20:
  ___ZNSt6__ndk16futureIvE3getEv(&v23);
  if ( v21 == v22 )
  {
    v18 = *(*v22 + 32LL);
    goto LABEL_24;
  }
  if ( v22 )
  {
    v18 = *(*v22 + 40LL);
LABEL_24:
    v18();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v23);
  return ___ZNSt6__ndk17promiseIvED1Ev(v24);
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D28F60: using guessed type __int64 (__fastcall *off_D28F60[9])();
// D5CF20: using guessed type __int64 (__fastcall *off_D5CF20[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (000000000095BA38) ----------------------------------------------------
bool __fastcall AndroidMain::update(_QWORD *a1)
{
  long double v1; // q8
  long double v2; // q9
  unsigned __int64 NativeTime; // x20
  const char *v5; // x1
  Trace *v6; // x0
  _BOOL4 v7; // w20
  __int64 v8; // x0
  const char *v10; // x1
  Trace *v11; // x0
  unsigned __int8 v12; // w8

  beforeGameLogicJavaCallBack();
  if ( !*a1 )
    return 0;
  NativeTime = xTimer::getNativeTime();
  *&v1 = fmaxf(xTimer::getPassedTimeMs(a1[7], NativeTime) * 0.001, 0.0);
  *&v2 = fmaxf(xTimer::getPassedTimeMs(a1[6], NativeTime) * 0.001, 0.0);
  a1[7] = NativeTime;
  Trace::start("Game_update", v5);
  v6 = (*(**a1 + 32LL))(*a1, v2, v1);
  Trace::end(v6);
  InputTouches::clearConsumed();
  v7 = *(*a1 + 57LL) != 0;
  if ( *(*a1 + 57LL)
    || !*(a1 + 85)
    || ((*(**a1 + 160LL))(*a1) & 1) == 0
    || !*(*a1 + 88LL)
    || !GraphicProperties::g_surface )
  {
    if ( !*(a1 + 64) )
      return v7;
    goto LABEL_4;
  }
  Trace::start("Game_draw", v10);
  v11 = (*(**a1 + 40LL))(*a1, 1.0);
  Trace::end(v11);
  v12 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  if ( (v12 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
  {
    FramerateManager::FramerateManager(&str_120AE48);
    ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
  }
  FramerateManager::swap(&str_120AE48);
  if ( *(a1 + 64) )
  {
LABEL_4:
    if ( (g_androidAppStore - 3) < 0x18
      || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
    {
      v8 = *a1;
      *(a1 + 64) = 0;
      (*(*v8 + 24LL))(v8);
      *(a1 + 86) = 0;
    }
  }
  return v7;
}
// 95BAAC: variable 'v5' is possibly undefined
// 95BAC4: variable 'v2' is possibly undefined
// 95BAC4: variable 'v1' is possibly undefined
// 95BB94: variable 'v10' is possibly undefined
// 228EFC: using guessed type void __fastcall FramerateManager::~FramerateManager(FramerateManager *__hidden this);
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type _QWORD Trace::end(Trace *__hidden this);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// DEA54C: using guessed type int g_androidAppStore;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;
// 120C410: using guessed type char ZGVZN16FramerateManager11getInstanceEvE8instance;
