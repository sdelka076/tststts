//
// Group: safe_jnistatic_propertyyoozoocomyouzubcorebaseBCoreConstplatformString
// Total functions: 1
//

//----- (00000000009A2634) ----------------------------------------------------
void __usercall safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
        const char **a1@<X0>,
        __int64 a2@<X8>)
{
  __int64 v4; // x21
  jclass v5; // x22
  JNIEnv *v6; // x20
  __int64 v7; // x0
  _jstring *v8; // x21
  char *v9; // x22
  JNIEnv *JniEnvEv; // x0
  jclass v11; // x1
  JNIEnv *v12; // x21
  _BYTE v13[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a1[1];
  if ( v4 )
  {
    v5 = yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class;
    if ( yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class )
      goto LABEL_3;
    goto LABEL_8;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v11 = yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class;
  v12 = JniEnvEv;
  if ( !yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class )
  {
    yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreConst$platform");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class;
  }
  v4 = v12->functions->GetStaticFieldID(v12, v11, *a1, "Ljava/lang/String;");
  a1[1] = v4;
  v5 = yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class;
  if ( !yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class )
  {
LABEL_8:
    yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class = ___ZN8safe_jni9FindClassEPKc("com/youzu/bcore/base/BCoreConst$platform");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v5 = yoozoo::com::youzu::bcore::base::BCoreConst::platform::_s_class;
    v4 = a1[1];
  }
LABEL_3:
  v6 = ___ZN8safe_jni9GetJniEnvEv();
  v7 = v6->functions->GetStaticObjectField(v6, v5, v4);
  if ( v7 )
  {
    v8 = v7;
    v9 = v6->functions->GetStringUTFChars(v6, v7, 0);
    String::String(v13, v9);
    v6->functions->ReleaseStringUTFChars(v6, v8, v9);
    String::String(a2, v13);
    String::~String(v13);
  }
  else
  {
    String::String(a2, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  }
}
