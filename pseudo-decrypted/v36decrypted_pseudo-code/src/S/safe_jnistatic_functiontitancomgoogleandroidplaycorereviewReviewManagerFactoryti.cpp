//
// Group: safe_jnistatic_functiontitancomgoogleandroidplaycorereviewReviewManagerFactoryti
// Total functions: 1
//

//----- (00000000009BA914) ----------------------------------------------------
__int64 __usercall safe_jni::static_function<titan::com::google::android::play::core::review::ReviewManagerFactory,titan::com::google::android::play::core::review::ReviewManager>::operator()<titan::android::content::Context>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  char *v4; // x22
  const char *v5; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x22
  char *v9; // x3
  _jclass *v10; // x1
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( !*(a1 + 8) )
  {
    v4 = safe_jni::Convert<titan::android::content::Context,void>::Sig();
    String::String(v17, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15279);
    operator+(v4, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    v5 = safe_jni::Convert<titan::com::google::android::play::core::review::ReviewManager,void>::Sig();
    operator+(v14, v5, &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE )
    {
      ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                       "com/google/android/play/core/revi"
                                                                                       "ew/ReviewManagerFactory");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v9 = v16;
    else
      v9 = &v16;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v15);
  }
  v10 = ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE;
  if ( !ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE )
  {
    ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE = ___ZN8safe_jni9FindClassEPKc(
                                                                                     "com/google/android/play/core/review"
                                                                                     "/ReviewManagerFactory");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v10 = ZN5titan3com6google7android4play4core6review20ReviewManagerFactory8_s_classE;
  }
  return safe_jni::Convert<titan::com::google::android::play::core::review::ReviewManager,void>::CallStaticFunction(
           *(a1 + 8),
           v10,
           a2);
}
