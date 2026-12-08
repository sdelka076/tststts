//
// Group: Java_com_supercell_titan_GameApp_nOnDisplayChanged
// Total functions: 1
//

//----- (0000000000458A30) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_nOnDisplayChanged(__int64 a1, __int64 a2, int a3)
{
  _jobject *ActivityEv; // x0
  int DisplayId; // w20
  float RefreshRate; // s8
  double v7; // d8
  unsigned __int8 v8; // w8
  _QWORD v9[2]; // [xsp+0h] [xbp-A0h] BYREF
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-90h] BYREF
  jobject v11; // [xsp+18h] [xbp-88h]
  __int64 (__fastcall **v12)(safe_jni::JavaClass *__hidden); // [xsp+20h] [xbp-80h] BYREF
  jobject v13; // [xsp+28h] [xbp-78h]
  _BYTE v14[16]; // [xsp+30h] [xbp-70h] BYREF
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-60h] BYREF
  jobject jref; // [xsp+48h] [xbp-58h]
  __int64 (__fastcall **v17)(safe_jni::JavaClass *__hidden); // [xsp+50h] [xbp-50h] BYREF
  jobject v18; // [xsp+58h] [xbp-48h]
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-40h] BYREF
  jobject v20; // [xsp+68h] [xbp-38h]
  _QWORD v21[2]; // [xsp+70h] [xbp-30h] BYREF

  String::format(v21, "=>Java_com_supercell_titan_GameApp_nOnDisplayChanged(%d)", LODWORD(v9[0]));
  String::~String(v21);
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::android::content::Context::Context(&v19, ActivityEv);
  String::String(v14, "window");
  titan::android::content::Context::getSystemService(&v19, v14, &v15);
  ___ZN8safe_jni9GetJniEnvEv();
  titan::android::view::WindowManager::WindowManager(&v17, jref);
  v15 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  String::~String(v14);
  titan::android::view::WindowManager::getDefaultDisplay(&v17, &v12);
  DisplayId = titan::android::view::Display::getDisplayId(&v12);
  v12 = &off_D77958;
  if ( v13 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v13);
  if ( DisplayId == a3 )
  {
    titan::android::view::WindowManager::getDefaultDisplay(&v17, &v10);
    RefreshRate = titan::android::view::Display::getRefreshRate(&v10);
    v10 = &off_D77958;
    if ( v11 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v11);
    v7 = RefreshRate;
    String::format(v9, "FramerateManager::getInstance().setDisplayFramerate(%f);");
    String::~String(v9);
    v8 = atomic_load(&ZGVZN16FramerateManager11getInstanceEvE8instance);
    if ( (v8 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN16FramerateManager11getInstanceEvE8instance) )
    {
      FramerateManager::FramerateManager(&str_120AE48);
      ____cxa_atexit(FramerateManager::~FramerateManager, &str_120AE48, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN16FramerateManager11getInstanceEvE8instance);
    }
    unk_120AE68 = *&v7;
  }
  v17 = &off_D77958;
  if ( v18 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v18);
  v19 = &off_D77958;
  if ( v20 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v20);
}
// 228EFC: using guessed type void __fastcall FramerateManager::~FramerateManager(FramerateManager *__hidden this);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 120C410: using guessed type char ZGVZN16FramerateManager11getInstanceEvE8instance;
