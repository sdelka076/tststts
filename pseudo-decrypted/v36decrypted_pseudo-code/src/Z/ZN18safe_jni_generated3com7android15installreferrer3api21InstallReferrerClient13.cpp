//
// Group: ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient13
// Total functions: 2
//

//----- (0000000000181150) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient13endConnectionEv(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *this)
{
  __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient13endConnectionEv(this);
}

//----- (0000000000A7C620) ----------------------------------------------------
void __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient13endConnectionEv(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *this)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = this;
    v2 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method);
    this = v3;
    if ( v2 )
    {
      safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method.fieldName = "endConnection";
      unk_1211EC0 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method);
      this = v3;
    }
  }
  ___ZN8safe_jni8functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientEvEclIJEEEvP8_jobjectDpT_(
    &safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method,
    this->_instance);
}
// 1211EC8: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::endConnection(void)::method;
