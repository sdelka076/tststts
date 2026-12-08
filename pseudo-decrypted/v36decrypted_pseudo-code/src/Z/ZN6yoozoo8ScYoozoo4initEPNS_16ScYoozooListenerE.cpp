//
// Group: ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE
// Total functions: 2
//

//----- (0000000000180560) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE(
        yoozoo::ScYoozoo *this,
        yoozoo::ScYoozooListener *listener)
{
  __ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE(this, listener);
}

//----- (0000000000A73F8C) ----------------------------------------------------
void __fastcall __ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE(
        yoozoo::ScYoozoo *this,
        yoozoo::ScYoozooListener *listener)
{
  yoozoo::ScOnSuperSdkListener *m_pScOnSuperSdkListener; // x0

  m_pScOnSuperSdkListener = this->m_pScOnSuperSdkListener;
  if ( m_pScOnSuperSdkListener )
    ___ZN6yoozoo20ScOnSuperSdkListener11setListenerEPNS_16ScYoozooListenerE(m_pScOnSuperSdkListener, listener);
}
