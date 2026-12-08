//
// Group: ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getAAIDEv
// Total functions: 2
//

//----- (0000000000180770) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getAAIDEv(
        miit::com::bun::miitmdid::interfaces::IdSupplier *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getAAIDEv(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A72D5C) ----------------------------------------------------
String __fastcall __ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getAAIDEv(
        miit::com::bun::miitmdid::interfaces::IdSupplier *this)
{
  unsigned __int8 v1; // w9
  String v4; // kr00_16
  int v5; // w9
  miit::com::bun::miitmdid::interfaces::IdSupplier *v6; // [xsp+8h] [xbp-8h]
  String result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method);
    this = v6;
    if ( v5 )
    {
      miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method.fieldName = "getAAID";
      unk_1211A58 = 0;
      ____cxa_guard_release(&`guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN4miit3com3bun8miitmdid10interfaces10IdSupplierE6StringEclIJEEES7_P8_jobjectDpT_(
         &miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method,
         this->_instance);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}
// 1211A60: using guessed type __guard `guard variable for'miit::com::bun::miitmdid::interfaces::IdSupplier::getAAID(void)::method;
