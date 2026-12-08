//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails25getGoo
// Total functions: 2
//

//----- (0000000000182260) ----------------------------------------------------
// attributes: thunk
bool __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails25getGooglePlayInstantParamEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  return __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails25getGooglePlayInstantParamEv(this);
}

//----- (0000000000A7F17C) ----------------------------------------------------
bool __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails25getGooglePlayInstantParamEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method);
    this = v4;
    if ( v3 )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method.fieldName = "getGooglePlayInstantParam";
      unk_12120B0 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsEbEclIJEEEbP8_jobjectDpT_(
           &safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method,
           this->_instance);
}
// 12120B8: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getGooglePlayInstantParam(void)::method;
