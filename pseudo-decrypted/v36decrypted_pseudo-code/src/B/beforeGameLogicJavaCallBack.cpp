//
// Group: beforeGameLogicJavaCallBack
// Total functions: 1
//

//----- (0000000000234BD8) ----------------------------------------------------
void beforeGameLogicJavaCallBack()
{
  _jobject *ActivityEv; // x0
  __int64 (__fastcall **v1)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-10h] BYREF
  jobject jref; // [xsp+8h] [xbp-8h]

  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::com::supercell::titan::GameApp::GameApp(&v1, ActivityEv);
  titan::com::supercell::titan::GameApp::beforeLogicCallback(&v1);
  v1 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
