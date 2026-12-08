//
// Group: Java_com_supercell_titan_GameApp_nOnSurfaceCreated
// Total functions: 1
//

//----- (000000000086F2D8) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_nOnSurfaceCreated(__int64 a1, __int64 a2, _jobject *a3)
{
  JNIEnv *JniEnvEv; // x0
  ANativeWindow *v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = __ANativeWindow_fromSurface(JniEnvEv, a3);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = AndroidMain::s_instance;
  v7 = v5;
  if ( !AndroidMain::s_instance )
  {
    v6 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v6);
    AndroidMain::s_instance = v6;
  }
  return AndroidMain::onSurfaceCreated(v6, v7);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;
