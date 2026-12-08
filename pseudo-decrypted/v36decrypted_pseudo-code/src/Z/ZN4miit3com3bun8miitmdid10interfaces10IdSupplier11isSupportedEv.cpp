//
// Group: ZN4miit3com3bun8miitmdid10interfaces10IdSupplier11isSupportedEv
// Total functions: 2
//

//----- (000000000017E7A0) ----------------------------------------------------
// attributes: thunk
bool __fastcall ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier11isSupportedEv(
        miit::com::bun::miitmdid::interfaces::IdSupplier *this)
{
  return __ZN4miit3com3bun8miitmdid10interfaces10IdSupplier11isSupportedEv(this);
}

//----- (0000000000A7295C) ----------------------------------------------------
bool __fastcall __ZN4miit3com3bun8miitmdid10interfaces10IdSupplier11isSupportedEv(
        miit::com::bun::miitmdid::interfaces::IdSupplier *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  miit::com::bun::miitmdid::interfaces::IdSupplier *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method);
    this = v4;
    if ( v3 )
    {
      miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method.fieldName = "isSupported";
      unk_1211A10 = 0;
      ____cxa_guard_release(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierEbEclIJEEEbP8_jobjectDpT_(
           &miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method,
           this->_instance);
}
// 1211A18: using guessed type __guard `guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::isSupported(void)::method;
