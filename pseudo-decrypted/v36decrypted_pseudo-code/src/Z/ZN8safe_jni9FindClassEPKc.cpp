//
// Group: ZN8safe_jni9FindClassEPKc
// Total functions: 2
//

//----- (000000000017EF10) ----------------------------------------------------
// attributes: thunk
jclass __fastcall ___ZN8safe_jni9FindClassEPKc(const char *className)
{
  return __ZN8safe_jni9FindClassEPKc(className);
}

//----- (0000000000A7A618) ----------------------------------------------------
jclass __fastcall __ZN8safe_jni9FindClassEPKc(const char *className)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v11; // x20
  __int64 v12; // x24
  _QWORD v13[2]; // [xsp+0h] [xbp-60h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, safe_jni::Java_vm, v13, 0) )
    v2 = 0;
  else
    v2 = v13[0];
  v3 = (*(*v2 + 48LL))(v2, className);
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, safe_jni::Java_vm, v13, 0) )
    v4 = 0;
  else
    v4 = v13[0];
  if ( (*(*v4 + 1824LL))(v4) == 1 )
  {
    safe_jni::hasThrownException[0] = 1;
    (*(*v4 + 136LL))(v4);
  }
  if ( !v3 )
  {
    if ( safe_jni::Java_activity )
    {
      v6 = (*(*v2 + 48LL))(v2, "android/app/Activity");
      v7 = (*(*v2 + 264LL))(v2, v6, "getClassLoader", "()Ljava/lang/ClassLoader;");
      v8 = _JNIEnv::CallObjectMethod(v2, safe_jni::Java_activity, v7);
      v9 = (*(*v2 + 48LL))(v2, "java/lang/ClassLoader");
      v10 = (*(*v2 + 264LL))(v2, v9, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
      v11 = (*(*v2 + 1336LL))(v2, className);
      v3 = _JNIEnv::CallObjectMethod(v2, v8, v10, v11);
      if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, safe_jni::Java_vm, v13, 0) )
        v12 = 0;
      else
        v12 = v13[0];
      if ( (*(*v12 + 1824LL))(v12) == 1 )
      {
        safe_jni::hasThrownException[0] = 1;
        (*(*v12 + 128LL))(v12);
        (*(*v12 + 136LL))(v12);
      }
      (*(*v2 + 184LL))(v2, v11);
      (*(*v2 + 184LL))(v2, v6);
      (*(*v2 + 184LL))(v2, v9);
      if ( !v3 )
        return 0;
    }
    else
    {
      v3 = 0;
    }
  }
  return (*(*v2 + 168LL))(v2, v3);
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
// 1211DC8: using guessed type __int64 safe_jni::Java_activity;
// 1211DD0: using guessed type unsigned __int8 safe_jni::hasThrownException[8];
