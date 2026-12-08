//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails32getRef
// Total functions: 2
//

//----- (000000000017E0E0) ----------------------------------------------------
// attributes: thunk
int64_t __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails32getReferrerClickTimestampSecondsEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  return __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails32getReferrerClickTimestampSecondsEv(this);
}

//----- (0000000000A7F6B8) ----------------------------------------------------
int64_t __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails32getReferrerClickTimestampSecondsEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method);
    this = v4;
    if ( v3 )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method.fieldName = "getReferrerClickTimestampSeconds";
      unk_12120F8 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsElEclIJEEElP8_jobjectDpT_(
           &safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method,
           this->_instance);
}
// 1212100: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getReferrerClickTimestampSeconds(void)::method;
