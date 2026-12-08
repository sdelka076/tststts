//
// Group: OpenGLContext
// Total functions: 7
//

//----- (000000000050FC2C) ----------------------------------------------------
bool __fastcall OpenGLContext::isValidInCurrentThread(__int64 a1)
{
  pthread_t v1; // x19
  pthread_t v2; // x1
  _BOOL8 result; // x0

  v1 = *(a1 + 40);
  v2 = __pthread_self();
  result = (v2 | v1) == 0;
  if ( v1 )
  {
    if ( v2 )
      return __pthread_equal(v1, v2) != 0;
  }
  return result;
}

//----- (0000000000646CE8) ----------------------------------------------------
_QWORD *__fastcall OpenGLContext::create(__int128 *a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11

  v2 = ___Znwm(0x50u);
  OpenGLContext::OpenGLContext(v2, a1);
  *v2 = off_D7E2F0;
  v3 = GraphicProperties::g_config;
  v4 = GraphicProperties::g_context;
  v5 = GraphicProperties::g_display;
  v2[8] = GraphicProperties::g_surface;
  v2[9] = v3;
  v2[6] = v4;
  v2[7] = v5;
  return v2;
}
// D7E2F0: using guessed type void (__fastcall *off_D7E2F0[2])(OpenGLContext *__hidden this);
// 11F06D0: using guessed type __int64 GraphicProperties::g_config;
// 11F8020: using guessed type __int64 GraphicProperties::g_context;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;

//----- (00000000006E547C) ----------------------------------------------------
__int64 __fastcall OpenGLContext::create(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int128 v4; // q1
  int v5; // w10
  __int64 v6; // x8
  int v7; // w9
  _DWORD v9[3]; // [xsp+4h] [xbp-1Ch] BYREF

  v2 = ___Znwm(0x50u);
  OpenGLContext::OpenGLContext(v2, (a1 + 8));
  *v2 = off_D7E2F0;
  v3 = (*(*a1 + 48LL))(a1);
  v4 = *(v3 + 16);
  *(v2 + 48) = *v3;
  *(v2 + 64) = v4;
  v5 = *(a1 + 24);
  v9[0] = 12440;
  *(v2 + 64) = 0;
  v6 = *(v2 + 56);
  if ( (v5 & 2) != 0 )
    v7 = 3;
  else
    v7 = 2;
  v9[1] = v7;
  v9[2] = 12344;
  *(v2 + 48) = __eglCreateContext(v6, *(v2 + 72), *v3, v9);
  return v2;
}
// 180870: using guessed type __int64 __fastcall __eglCreateContext(_QWORD, _QWORD, _QWORD, _QWORD);
// D7E2F0: using guessed type void (__fastcall *off_D7E2F0[2])(OpenGLContext *__hidden this);

//----- (000000000072E970) ----------------------------------------------------
_QWORD *__fastcall OpenGLContext::registerContext(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  _QWORD *result; // x0
  __int64 v5; // [xsp+8h] [xbp-8h] BYREF

  v1 = qword_11F8348;
  v5 = a1;
  if ( qword_11F8348 >= qword_11F8350 )
  {
    std::vector<std::unique_ptr<OpenGLContext>>::__push_back_slow_path<std::unique_ptr<OpenGLContext>>(
      &`anonymous namespace'::s_contexts,
      &v5);
  }
  else
  {
    v5 = 0;
    *qword_11F8348 = a1;
    qword_11F8348 = v1 + 8;
  }
  v3 = v5;
  v5 = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  result = ___emutls_get_address(&_emutls_v__ZN12_GLOBAL__N_115s_threadContextE);
  *result = a1;
  return result;
}
// 11F8340: using guessed type __int64 `anonymous namespace'::s_contexts;
// 11F8348: using guessed type __int64 qword_11F8348;
// 11F8350: using guessed type __int64 qword_11F8350;

//----- (00000000007BE82C) ----------------------------------------------------
bool OpenGLContext::threadHasOpenGLContext()
{
  return *___emutls_get_address(&_emutls_v__ZN12_GLOBAL__N_115s_threadContextE) != 0;
}

//----- (00000000007FC7E8) ----------------------------------------------------
pthread_t __fastcall OpenGLContext::OpenGLContext(__int64 a1, __int128 *a2)
{
  __int128 v2; // q0
  __int128 v3; // q1
  __int64 v4; // x8
  __int64 v6; // x0
  pthread_t result; // x0
  __int64 v8; // [xsp+8h] [xbp-8h] BYREF

  *a1 = off_D4CDC8;
  v2 = *(a2 + 12);
  v3 = *a2;
  *(a1 + 40) = 0;
  *(a1 + 20) = v2;
  *(a1 + 8) = v3;
  v4 = qword_11F8348;
  v8 = a1;
  if ( qword_11F8348 >= qword_11F8350 )
  {
    std::vector<std::unique_ptr<OpenGLContext>>::__push_back_slow_path<std::unique_ptr<OpenGLContext>>(
      &`anonymous namespace'::s_contexts,
      &v8);
  }
  else
  {
    v8 = 0;
    *qword_11F8348 = a1;
    qword_11F8348 = v4 + 8;
  }
  v6 = v8;
  v8 = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *___emutls_get_address(&_emutls_v__ZN12_GLOBAL__N_115s_threadContextE) = a1;
  result = __pthread_self();
  *(a1 + 40) = result;
  return result;
}
// D4CDC8: using guessed type void (__fastcall *off_D4CDC8[2])(OpenGLContext *__hidden this);
// 11F8340: using guessed type __int64 `anonymous namespace'::s_contexts;
// 11F8348: using guessed type __int64 qword_11F8348;
// 11F8350: using guessed type __int64 qword_11F8350;

//----- (0000000000A55D38) ----------------------------------------------------
__int64 OpenGLContext::isCoreContext()
{
  return 0;
}
