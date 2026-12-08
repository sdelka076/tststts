//
// Group: ZN8safe_jni15checkExceptionsEb
// Total functions: 2
//

//----- (0000000000181940) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15checkExceptionsEb(bool silent)
{
  __ZN8safe_jni15checkExceptionsEb(silent);
}

//----- (0000000000A7A8C0) ----------------------------------------------------
void __fastcall __ZN8safe_jni15checkExceptionsEb(bool silent)
{
  __int64 v2; // x19
  _QWORD v3[2]; // [xsp+0h] [xbp-30h] BYREF

  v3[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, safe_jni::Java_vm, v3, 0) )
    v2 = 0;
  else
    v2 = v3[0];
  if ( (*(*v2 + 1824LL))(v2) == 1 )
  {
    safe_jni::hasThrownException = 1;
    if ( !silent )
      (*(*v2 + 128LL))(v2);
    (*(*v2 + 136LL))(v2);
  }
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
