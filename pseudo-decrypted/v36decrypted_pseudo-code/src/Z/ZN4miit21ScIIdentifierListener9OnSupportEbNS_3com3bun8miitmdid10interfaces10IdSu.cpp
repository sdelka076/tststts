//
// Group: ZN4miit21ScIIdentifierListener9OnSupportEbNS_3com3bun8miitmdid10interfaces10IdSu
// Total functions: 1
//

//----- (0000000000A724B8) ----------------------------------------------------
void __fastcall __ZN4miit21ScIIdentifierListener9OnSupportEbNS_3com3bun8miitmdid10interfaces10IdSupplierE(
        miit::ScIIdentifierListener *this,
        bool p0,
        miit::com::bun::miitmdid::interfaces::IdSupplier supplier)
{
  miit::com::bun::miitmdid::interfaces::IdSupplier *v4; // x22
  std::__assoc_state<miit::ScMiit::Ids> *state; // x0
  int v6[4]; // [xsp+8h] [xbp-78h] BYREF
  miit::ScMiit::Ids __arg; // [xsp+18h] [xbp-68h] BYREF
  __int64 v8; // [xsp+48h] [xbp-38h]

  v4 = supplier._vptr$JavaClass;
  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(&__arg);
  String::String(&__arg.VAID.m_length);
  String::String(&__arg.AAID.m_length);
  if ( v4->_instance && ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier11isSupportedEv(v4) )
  {
    ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getAAIDEv(v4);
    String::operator=(&__arg.AAID.m_length, v6);
    String::~String(v6);
    ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getVAIDEv(v4);
    String::operator=(&__arg.VAID.m_length, v6);
    String::~String(v6);
    ___ZN4miit3com3bun8miitmdid10interfaces10IdSupplier7getOAIDEv(v4);
  }
  else
  {
    String::String(v6);
    String::operator=(&__arg.AAID.m_length, v6);
    String::~String(v6);
    String::String(v6);
    String::operator=(&__arg.VAID.m_length, v6);
    String::~String(v6);
    String::String(v6);
  }
  String::operator=(&__arg.OAID.m_length, v6);
  String::~String(v6);
  state = this->mResult.__state_;
  if ( !state )
    __abort();
  ___ZNSt6__ndk113__assoc_stateIN4miit6ScMiit3IdsEE9set_valueIRKS3_EEvOT_(state, &__arg);
  String::~String(&__arg.AAID);
  String::~String(&__arg.VAID);
  String::~String(&__arg);
}
