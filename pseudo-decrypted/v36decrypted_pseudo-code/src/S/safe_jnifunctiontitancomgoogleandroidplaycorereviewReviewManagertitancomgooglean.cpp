//
// Group: safe_jnifunctiontitancomgoogleandroidplaycorereviewReviewManagertitancomgooglean
// Total functions: 2
//

//----- (00000000009B9800) ----------------------------------------------------
__int64 __usercall safe_jni::function<titan::com::google::android::play::core::review::ReviewManager,titan::com::google::android::play::core::tasks::Task>::operator()<>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  const char *v7; // x0
  JNIEnv *JniEnvEv; // x0
  __int64 v9; // x1
  JNIEnv *v10; // x22
  char *v11; // x3
  _BYTE v13[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v16; // [xsp+30h] [xbp-40h] BYREF
  char *v17; // [xsp+38h] [xbp-38h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    String::String(v13, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15268);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    v7 = safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::Sig();
    operator+(v15, v7, &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE )
    {
      ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                "com/google/android/play/core/review/ReviewManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;
    }
    if ( SHIDWORD(v16) >= 8 )
      v11 = v17;
    else
      v11 = &v17;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v16);
    v4 = a1[1];
  }
  return safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::CallFunction(v4, a2, a3);
}
// 120B110: using guessed type __int64 ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;

//----- (00000000009C2C78) ----------------------------------------------------
__int64 __usercall safe_jni::function<titan::com::google::android::play::core::review::ReviewManager,titan::com::google::android::play::core::tasks::Task>::operator()<titan::android::app::Activity,titan::com::google::android::play::core::review::ReviewInfo>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  __int64 *v7; // x24
  char *v8; // x25
  const char *v9; // x0
  JNIEnv *JniEnvEv; // x0
  __int64 v11; // x1
  JNIEnv *v12; // x24
  char *v13; // x3
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v18; // [xsp+30h] [xbp-70h] BYREF
  char *v19; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v20[2]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-50h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::android::app::Activity,void>::Sig();
    v8 = safe_jni::Convert<titan::com::google::android::play::core::review::ReviewInfo,void>::Sig();
    String::String(v21, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15268);
    operator+(v8, v21, v20);
    String::~String(v21);
    operator+(v7, v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    v9 = safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::Sig();
    operator+(v17, v9, &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE )
    {
      ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                "com/google/android/play/core/review/ReviewManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v13 = v19;
    else
      v13 = &v19;
    a1[1] = v12->functions->GetMethodID(v12, v11, *a1, v13);
    String::~String(&v18);
    v4 = a1[1];
  }
  return safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::CallFunction(v4, a2, a3);
}
// 120B110: using guessed type __int64 ZN5titan3com6google7android4play4core6review13ReviewManager8_s_classE;
