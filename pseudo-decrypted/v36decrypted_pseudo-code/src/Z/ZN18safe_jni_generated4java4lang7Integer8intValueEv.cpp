//
// Group: ZN18safe_jni_generated4java4lang7Integer8intValueEv
// Total functions: 2
//

//----- (0000000000182080) ----------------------------------------------------
// attributes: thunk
int32_t __fastcall ___ZN18safe_jni_generated4java4lang7Integer8intValueEv(
        safe_jni_generated::java::lang::Integer *this)
{
  return __ZN18safe_jni_generated4java4lang7Integer8intValueEv(this);
}

//----- (0000000000A7DAE4) ----------------------------------------------------
int32_t __fastcall __ZN18safe_jni_generated4java4lang7Integer8intValueEv(safe_jni_generated::java::lang::Integer *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  safe_jni_generated::java::lang::Integer *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::java::lang::Integer::intValue(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::java::lang::Integer::intValue(void)::method);
    this = v4;
    if ( v3 )
    {
      safe_jni_generated::java::lang::Integer::intValue(void)::method.fieldName = "intValue";
      unk_1211FD8 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::java::lang::Integer::intValue(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN18safe_jni_generated4java4lang7IntegerEiEclIJEEEiP8_jobjectDpT_(
           &safe_jni_generated::java::lang::Integer::intValue(void)::method,
           this->_instance);
}
// 1211FE0: using guessed type __guard `guard variable for'safe_jni_generated::java::lang::Integer::intValue(void)::method;
