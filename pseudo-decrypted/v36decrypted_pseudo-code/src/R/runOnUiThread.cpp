//
// Group: runOnUiThread
// Total functions: 1
//

//----- (000000000088F9A8) ----------------------------------------------------
void __fastcall runOnUiThread(_QWORD *a1)
{
  pthread_t v1; // x19
  pthread_t v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  _QWORD *v6; // x8
  __int64 v7; // x19
  _jobject *ActivityEv; // x0
  __int64 (__fastcall **v9)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  v1 = g_javaMainThreadId;
  v3 = __pthread_self();
  if ( v1 && v3 )
  {
    if ( __pthread_equal(v1, v3) )
    {
LABEL_4:
      v4 = a1[4];
      if ( !v4 )
        std::__throw_bad_function_call();
      (*(*v4 + 48LL))(v4);
      return;
    }
  }
  else if ( !(v3 | v1) )
  {
    goto LABEL_4;
  }
  v5 = ___Znwm(0x30u);
  v6 = a1[4];
  v7 = v5;
  if ( v6 )
  {
    if ( a1 == v6 )
    {
      *(v5 + 32) = v5;
      (*(*v6 + 24LL))(v6, v6, v5);
    }
    else
    {
      *(v5 + 32) = (*(*v6 + 16LL))(v6, a1[4]);
    }
  }
  else
  {
    *(v5 + 32) = 0;
  }
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::com::supercell::titan::GameApp::GameApp(&v9, ActivityEv);
  titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(&v9, v7);
  v9 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11EE698: using guessed type __int64 g_javaMainThreadId;
