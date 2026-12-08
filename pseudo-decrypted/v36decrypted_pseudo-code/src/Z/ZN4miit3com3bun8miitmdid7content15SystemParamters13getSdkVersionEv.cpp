//
// Group: ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv
// Total functions: 2
//

//----- (000000000017E290) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv(
        miit::com::bun::miitmdid::content::SystemParamters *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A73D78) ----------------------------------------------------
String __fastcall __ZN4miit3com3bun8miitmdid7content15SystemParamters13getSdkVersionEv(
        miit::com::bun::miitmdid::content::SystemParamters *this)
{
  unsigned __int8 v1; // w9
  String v4; // kr00_16
  int v5; // w9
  miit::com::bun::miitmdid::content::SystemParamters *v6; // [xsp+8h] [xbp-8h]
  String result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method);
    this = v6;
    if ( v5 )
    {
      miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method.fieldName = "getSdkVersion";
      unk_1211B10 = 0;
      ____cxa_guard_release(&`guard variable for'miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN4miit3com3bun8miitmdid7content15SystemParamtersE6StringEclIJEEES7_P8_jobjectDpT_(
         &miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method,
         this->_instance);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}
// 1211B18: using guessed type __guard `guard variable for'miit::com::bun::miitmdid::content::SystemParamters::getSdkVersion(void)::method;
