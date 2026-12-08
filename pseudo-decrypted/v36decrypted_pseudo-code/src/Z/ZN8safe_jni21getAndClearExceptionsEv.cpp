//
// Group: ZN8safe_jni21getAndClearExceptionsEv
// Total functions: 2
//

//----- (0000000000181F90) ----------------------------------------------------
// attributes: thunk
bool __cdecl ___ZN8safe_jni21getAndClearExceptionsEv()
{
  return __ZN8safe_jni21getAndClearExceptionsEv();
}

//----- (0000000000A7A984) ----------------------------------------------------
bool __cdecl __ZN8safe_jni21getAndClearExceptionsEv()
{
  if ( safe_jni::hasThrownException[0] != 1 )
    return 0;
  safe_jni::hasThrownException[0] = 0;
  return 1;
}
// 1211DD0: using guessed type unsigned __int8 safe_jni::hasThrownException[8];
