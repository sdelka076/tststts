//
// Group: FramerateManager
// Total functions: 4
//

//----- (000000000040AD54) ----------------------------------------------------
void __fastcall FramerateManager::init(__int64 a1)
{
  __int64 ProcAddress; // x0
  __int64 v3; // x0
  _jobject *CtxEv; // x0
  double RefreshRate; // d8
  const char *v6[2]; // [xsp+0h] [xbp-A0h] BYREF
  __int64 (__fastcall **v7)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject v8; // [xsp+18h] [xbp-88h]
  _BYTE v9[16]; // [xsp+20h] [xbp-80h] BYREF
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-70h] BYREF
  jobject jref; // [xsp+38h] [xbp-68h]
  __int64 (__fastcall **v12)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-60h] BYREF
  jobject v13; // [xsp+48h] [xbp-58h]
  __int64 (__fastcall **v14)(safe_jni::JavaClass *__hidden); // [xsp+50h] [xbp-50h] BYREF
  jobject v15; // [xsp+58h] [xbp-48h]
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-40h] BYREF
  jobject v17; // [xsp+68h] [xbp-38h]
  _QWORD v18[2]; // [xsp+70h] [xbp-30h] BYREF

  *a1 = 0;
  ProcAddress = __eglGetProcAddress("eglPresentationTimeANDROID");
  *(a1 + 8) = ProcAddress;
  if ( ProcAddress )
  {
    v3 = __eglGetProcAddress("eglGetCompositorTimingANDROID");
    *(a1 + 16) = v3;
    if ( v3 )
    {
      if ( __eglSurfaceAttrib(GraphicProperties::g_display, GraphicProperties::g_surface, 13360, 1) )
      {
        *a1 = 1;
        String::format(v18, "FramerateManager::init: Egl extensions supported: %s", v6[0]);
        String::~String(v18);
        titan::com::supercell::titan::GameApp::getInstance(&v16);
        CtxEv = ___ZN8safe_jni6GetCtxEv();
        titan::android::content::Context::Context(&v14, CtxEv);
        String::String(v9, "window");
        titan::android::content::Context::getSystemService(&v14, v9, &v10);
        ___ZN8safe_jni9GetJniEnvEv();
        titan::android::view::WindowManager::WindowManager(&v12, jref);
        v10 = &off_D77958;
        if ( jref )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
        String::~String(v9);
        titan::android::view::WindowManager::getDefaultDisplay(&v12, &v7);
        RefreshRate = titan::android::view::Display::getRefreshRate(&v7);
        String::format(v6, "FramerateManager::getInstance().setDisplayFramerate(%f);");
        String::~String(v6);
        *(a1 + 32) = RefreshRate;
        v7 = &off_D77958;
        if ( v8 )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v8);
        v12 = &off_D77958;
        if ( v13 )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v13);
        v14 = &off_D77958;
        if ( v15 )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v15);
        v16 = &off_D77958;
        if ( v17 )
          ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v17);
      }
    }
  }
}
// 180D90: using guessed type __int64 __fastcall __eglGetProcAddress(_QWORD);
// 1815A0: using guessed type __int64 __fastcall __eglSurfaceAttrib(_QWORD, _QWORD, _QWORD, _QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;

//----- (00000000005F1CC0) ----------------------------------------------------
// Alternative name is '_ZN16FramerateManagerC1Ev'
int64x2_t __fastcall FramerateManager::FramerateManager(int64x2_t *a1)
{
  int64x2_t result; // q0

  result = vdupq_n_s64(0x404E000000000000uLL);
  a1->n128_u8[0] = 0;
  a1->n128_u64[1] = 0;
  a1[1].n128_u64[1] = 0;
  a1[2] = result;
  return result;
}

//----- (000000000061E450) ----------------------------------------------------
__int64 __fastcall FramerateManager::swap(__int64 a1)
{
  const char *v2; // x1
  Trace *v3; // x0
  __int64 v4; // x8
  float v5; // s0
  __int64 v6; // x1
  const char *v7; // x1
  Trace *v8; // x0
  Trace *v9; // x0
  __int64 v11; // [xsp+0h] [xbp-60h] BYREF
  Trace *v12; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-50h] BYREF
  __int64 v14; // [xsp+20h] [xbp-40h] BYREF
  __int64 v15; // [xsp+28h] [xbp-38h]
  __int64 v16; // [xsp+30h] [xbp-30h] BYREF
  int v17; // [xsp+3Ch] [xbp-24h] BYREF

  ___ZNSt6__ndk15mutex4lockEv(&GraphicProperties::g_graphicMutex);
  v2 = GraphicProperties::g_surface;
  if ( GraphicProperties::g_surface )
  {
    if ( *a1 )
    {
      v17 = 13361;
      (*(a1 + 16))(GraphicProperties::g_display, GraphicProperties::g_surface, 1, &v17, &v16);
      if ( (*(a1 + 8))(GraphicProperties::g_display, GraphicProperties::g_surface, v16 - 100) != 1 )
        Debugger::error(&str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14444);
    }
    Trace::start("swapping", v2);
    v3 = __eglSwapBuffers(GraphicProperties::g_display, GraphicProperties::g_surface);
    Trace::end(v3);
    v14 = 0;
    v15 = 0;
    __clock_gettime(1, &v14);
    v4 = *(a1 + 24);
    if ( v4 >= 1 )
    {
      v5 = fmin(*(a1 + 32), *(a1 + 40));
      v6 = ((1000000000.0 / v5) - (v15 - v4 + 1000000000 * v14));
      if ( v6 >= 1 )
      {
        v13[0] = 0;
        v13[1] = v6 % 0x3B9ACA00uLL;
        String::format(&v11, "Sleeping %lld");
        if ( SHIDWORD(v11) >= 8 )
          v8 = v12;
        else
          v8 = &v12;
        Trace::start(v8, v7);
        String::~String(&v11);
        v9 = __nanosleep(v13, 0);
        Trace::end(v9);
      }
    }
    __clock_gettime(1, &v14);
    *(a1 + 24) = v15 + 1000000000 * v14;
  }
  return ___ZNSt6__ndk15mutex6unlockEv(&GraphicProperties::g_graphicMutex);
}
// 61E4E8: variable 'v2' is possibly undefined
// 61E588: variable 'v7' is possibly undefined
// 17F2E0: using guessed type __int64 __fastcall __eglSwapBuffers(_QWORD, _QWORD);
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type _QWORD Trace::end(Trace *__hidden this);
// 11F6474: using guessed type std::mutex GraphicProperties::g_graphicMutex;
// 11F8200: using guessed type __int64 GraphicProperties::g_display;
// 11FBC18: using guessed type __int64 GraphicProperties::g_surface;

//----- (00000000006FEB24) ----------------------------------------------------
__int64 __fastcall FramerateManager::setMaxFramerate(__int64 result, double a2)
{
  *(result + 40) = a2;
  return result;
}
