//
// Group: Java_com_supercell_titan_GameApp_deinit
// Total functions: 1
//

//----- (000000000065C4FC) ----------------------------------------------------
void _Java_com_supercell_titan_GameApp_deinit()
{
  _jobject *ActivityEv; // x0
  __int64 (__fastcall **v1)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-10h] BYREF
  jobject jref; // [xsp+8h] [xbp-8h]

  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::android::app::Activity::Activity(&v1, ActivityEv);
  titan::android::app::Activity::finishAffinity(&v1);
  v1 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
