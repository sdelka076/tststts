//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails31getIns
// Total functions: 2
//

//----- (0000000000181E60) ----------------------------------------------------
// attributes: thunk
int64_t __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails31getInstallBeginTimestampSecondsEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  return __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails31getInstallBeginTimestampSecondsEv(this);
}

//----- (0000000000A7F338) ----------------------------------------------------
int64_t __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails31getInstallBeginTimestampSecondsEv(
        safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  safe_jni_generated::com::android::installreferrer::api::ReferrerDetails *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method);
    this = v4;
    if ( v3 )
    {
      safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method.fieldName = "getInstallBeginTimestampSeconds";
      unk_12120C8 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetailsElEclIJEEElP8_jobjectDpT_(
           &safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method,
           this->_instance);
}
// 12120D0: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::ReferrerDetails::getInstallBeginTimestampSeconds(void)::method;
