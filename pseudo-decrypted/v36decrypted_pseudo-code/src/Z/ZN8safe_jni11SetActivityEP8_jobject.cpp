//
// Group: ZN8safe_jni11SetActivityEP8_jobject
// Total functions: 2
//

//----- (000000000017EE10) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni11SetActivityEP8_jobject(jobject jactivity)
{
  __ZN8safe_jni11SetActivityEP8_jobject(jactivity);
}

//----- (0000000000A7A3AC) ----------------------------------------------------
void __fastcall __ZN8safe_jni11SetActivityEP8_jobject(jobject jactivity)
{
  __int64 v2; // x20
  __int64 v3; // x21
  int v4; // w0
  __int64 v5; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-40h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = safe_jni::Java_activity;
  if ( safe_jni::Java_activity )
  {
    if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, v6, 0) )
      v3 = 0;
    else
      v3 = v6[0];
    v4 = (*(*v3 + 1856LL))(v3, v2);
    switch ( v4 )
    {
      case 3:
        (*(*v3 + 1816LL))(v3, v2);
        break;
      case 2:
        (*(*v3 + 176LL))(v3, v2);
        break;
      case 1:
        (*(*v3 + 184LL))(v3, v2);
        break;
    }
    safe_jni::Java_activity = 0;
  }
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, v6, 0) )
    v5 = 0;
  else
    v5 = v6[0];
  safe_jni::Java_activity = (*(*v5 + 168LL))(v5, jactivity);
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
