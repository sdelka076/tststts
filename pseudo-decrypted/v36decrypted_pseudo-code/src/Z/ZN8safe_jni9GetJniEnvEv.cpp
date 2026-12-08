//
// Group: ZN8safe_jni9GetJniEnvEv
// Total functions: 2
//

//----- (000000000017E6C0) ----------------------------------------------------
// attributes: thunk
JNIEnv *__cdecl ___ZN8safe_jni9GetJniEnvEv()
{
  return __ZN8safe_jni9GetJniEnvEv();
}

//----- (0000000000A7A598) ----------------------------------------------------
JNIEnv *__cdecl __ZN8safe_jni9GetJniEnvEv()
{
  _QWORD v1[2]; // [xsp+0h] [xbp-20h] BYREF

  v1[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, v1, 0) )
    return 0;
  else
    return v1[0];
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
