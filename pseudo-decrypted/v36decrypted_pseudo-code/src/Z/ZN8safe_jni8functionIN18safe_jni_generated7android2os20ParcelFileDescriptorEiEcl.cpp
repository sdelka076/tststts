//
// Group: ZN8safe_jni8functionIN18safe_jni_generated7android2os20ParcelFileDescriptorEiEcl
// Total functions: 2
//

//----- (0000000000181E00) ----------------------------------------------------
// attributes: thunk
int __fastcall ___ZN8safe_jni8functionIN18safe_jni_generated7android2os20ParcelFileDescriptorEiEclIJEEEiP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::os::ParcelFileDescriptor,int> *this,
        jobject obj)
{
  return __ZN8safe_jni8functionIN18safe_jni_generated7android2os20ParcelFileDescriptorEiEclIJEEEiP8_jobjectDpT_(
           this,
           obj);
}

//----- (0000000000A80964) ----------------------------------------------------
int __fastcall __ZN8safe_jni8functionIN18safe_jni_generated7android2os20ParcelFileDescriptorEiEclIJEEEiP8_jobjectDpT_(
        safe_jni::function<safe_jni_generated::android::os::ParcelFileDescriptor,int> *this,
        jobject obj)
{
  _jmethodID *methodId; // x0
  JNIEnv *JniEnvEv; // x21
  jclass v6; // x1
  char *v7; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v12; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+40h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  methodId = this->_methodId;
  if ( !methodId )
  {
    String::String(v9, "");
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "I", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = safe_jni_generated::android::os::ParcelFileDescriptor::_s_class;
    if ( !safe_jni_generated::android::os::ParcelFileDescriptor::_s_class )
    {
      safe_jni_generated::android::os::ParcelFileDescriptor::_s_class = ___ZN8safe_jni9FindClassEPKc("android/os/ParcelFileDescriptor");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = safe_jni_generated::android::os::ParcelFileDescriptor::_s_class;
    }
    if ( SHIDWORD(v12) >= 8 )
      v7 = v13[0];
    else
      v7 = v13;
    this->_methodId = JniEnvEv->functions->GetMethodID(JniEnvEv, v6, this->fieldName, v7);
    String::~String(&v12);
    methodId = this->_methodId;
  }
  return safe_jni::Convert<int,void>::CallFunction(methodId, obj);
}
