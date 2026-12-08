//
// Group: ZN6yoozoo4java4util7HashMap4sizeEv
// Total functions: 2
//

//----- (000000000017EAE0) ----------------------------------------------------
// attributes: thunk
int32_t __fastcall ___ZN6yoozoo4java4util7HashMap4sizeEv(yoozoo::java::util::HashMap *this)
{
  return __ZN6yoozoo4java4util7HashMap4sizeEv(this);
}

//----- (0000000000A76DD4) ----------------------------------------------------
int32_t __fastcall __ZN6yoozoo4java4util7HashMap4sizeEv(yoozoo::java::util::HashMap *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  yoozoo::java::util::HashMap *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'yoozoo::java::util::HashMap::size(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'yoozoo::java::util::HashMap::size(void)::method);
    this = v4;
    if ( v3 )
    {
      yoozoo::java::util::HashMap::size(void)::method.fieldName = "size";
      unk_1211B58 = 0;
      ____cxa_guard_release(&`guard variable for'yoozoo::java::util::HashMap::size(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN6yoozoo4java4util7HashMapEiEclIJEEEiP8_jobjectDpT_(
           &yoozoo::java::util::HashMap::size(void)::method,
           this->_instance);
}
// 1211B60: using guessed type __guard `guard variable for'yoozoo::java::util::HashMap::size(void)::method;
