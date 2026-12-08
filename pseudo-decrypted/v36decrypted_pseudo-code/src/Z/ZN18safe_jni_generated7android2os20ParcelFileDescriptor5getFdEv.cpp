//
// Group: ZN18safe_jni_generated7android2os20ParcelFileDescriptor5getFdEv
// Total functions: 1
//

//----- (0000000000A808E8) ----------------------------------------------------
int32_t __fastcall __ZN18safe_jni_generated7android2os20ParcelFileDescriptor5getFdEv(
        safe_jni_generated::android::os::ParcelFileDescriptor *this)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  safe_jni_generated::android::os::ParcelFileDescriptor *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = this;
    v3 = ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method);
    this = v4;
    if ( v3 )
    {
      safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method.fieldName = "getFd";
      unk_12121C0 = 0;
      ____cxa_guard_release(&`guard variable for'safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method);
      this = v4;
    }
  }
  return ___ZN8safe_jni8functionIN18safe_jni_generated7android2os20ParcelFileDescriptorEiEclIJEEEiP8_jobjectDpT_(
           &safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method,
           this->_instance);
}
// 12121C8: using guessed type __guard `guard variable for'safe_jni_generated::android::os::ParcelFileDescriptor::getFd(void)::method;
