//
// Group: safe_jnifunctiontitancomgoogleandroidplaycoretasksTasktitancomgoogleandroidplayc
// Total functions: 1
//

//----- (0000000000A3658C) ----------------------------------------------------
__int64 __usercall safe_jni::function<titan::com::google::android::play::core::tasks::Task,titan::com::google::android::play::core::tasks::Task>::operator()<titan::com::google::android::play::core::tasks::OnCompleteListener>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  char *v7; // x23
  const char *v8; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v10; // x1
  JNIEnv *v11; // x23
  char *v12; // x3
  _QWORD v14[2]; // [xsp+0h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v17; // [xsp+30h] [xbp-60h] BYREF
  char *v18; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+40h] [xbp-50h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::com::google::android::play::core::tasks::OnCompleteListener,void>::Sig();
    String::String(v19, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15338);
    operator+(v7, v19, v14);
    String::~String(v19);
    operator+("(", v14, v15);
    operator+(v15, ")", v16);
    v8 = safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::Sig();
    operator+(v16, v8, &v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = ZN5titan3com6google7android4play4core5tasks4Task8_s_classE;
    v11 = JniEnvEv;
    if ( !ZN5titan3com6google7android4play4core5tasks4Task8_s_classE )
    {
      ZN5titan3com6google7android4play4core5tasks4Task8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/google/android/play/core/tasks/c");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v10 = ZN5titan3com6google7android4play4core5tasks4Task8_s_classE;
    }
    if ( SHIDWORD(v17) >= 8 )
      v12 = v18;
    else
      v12 = &v18;
    a1[1] = v11->functions->GetMethodID(v11, v10, *a1, v12);
    String::~String(&v17);
    v4 = a1[1];
  }
  return safe_jni::Convert<titan::com::google::android::play::core::tasks::Task,void>::CallFunction(v4, a2, a3);
}
