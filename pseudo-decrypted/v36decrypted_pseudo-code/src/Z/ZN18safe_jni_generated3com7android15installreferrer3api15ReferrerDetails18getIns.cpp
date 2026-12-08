//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails18getIns
// Total functions: 2
//

//----- (000000000017F820) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails18getInstallReferrerEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails18getInstallReferrerEv(this);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A7F4F0) ----------------------------------------------------
String __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails18getInstallReferrerEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  unsigned __int8 v1; // w9
  String v4; // kr00_16
  int v5; // w9
  safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *v6; // [xsp+8h] [xbp-8h]
  String result; // 0:x0.16

  v1 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v6 = this;
    v5 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method);
    this = v6;
    if ( v5 )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method.fieldName = "getInstallReferrer";
      unk_12120E0 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method);
      this = v6;
    }
  }
  v4 = ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsE6StringEclIJEEES7_P8_jobjectDpT_(
         &safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method,
         this->_instance);
  result.internal = v4.internal;
  *&result.m_length = *&v4.m_length;
  return result;
}
// 12120E8: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallReferrer(void)::method;
