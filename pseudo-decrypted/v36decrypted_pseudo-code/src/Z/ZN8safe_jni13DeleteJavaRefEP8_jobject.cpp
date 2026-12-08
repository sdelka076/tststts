//
// Group: ZN8safe_jni13DeleteJavaRefEP8_jobject
// Total functions: 2
//

//----- (0000000000182670) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jobject jref)
{
  __ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
}

//----- (0000000000A7A4C8) ----------------------------------------------------
void __fastcall __ZN8safe_jni13DeleteJavaRefEP8_jobject(jobject jref)
{
  __int64 v2; // x20
  int v3; // w0
  _QWORD v4[2]; // [xsp+0h] [xbp-30h] BYREF

  v4[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*safe_jni::Java_vm + 32LL))(safe_jni::Java_vm, safe_jni::Java_vm, v4, 0) )
    v2 = 0;
  else
    v2 = v4[0];
  v3 = (*(*v2 + 1856LL))(v2, jref);
  switch ( v3 )
  {
    case 3:
      (*(*v2 + 1816LL))(v2, jref);
      break;
    case 2:
      (*(*v2 + 176LL))(v2, jref);
      break;
    case 1:
      (*(*v2 + 184LL))(v2, jref);
      break;
  }
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
