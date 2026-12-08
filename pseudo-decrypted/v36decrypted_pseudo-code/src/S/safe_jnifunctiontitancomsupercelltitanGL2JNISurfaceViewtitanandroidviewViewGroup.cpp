//
// Group: safe_jnifunctiontitancomsupercelltitanGL2JNISurfaceViewtitanandroidviewViewGroup
// Total functions: 1
//

//----- (00000000009B67F8) ----------------------------------------------------
__int64 __usercall safe_jni::function<titan::com::supercell::titan::GL2JNISurfaceView,titan::android::view::ViewGroup::LayoutParams>::operator()<>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  const char *v7; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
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
    String::String(v13, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14731);
    operator+("(", v13, v14);
    operator+(v14, ")", v15);
    v7 = safe_jni::Convert<titan::android::view::ViewGroup::LayoutParams,void>::Sig();
    operator+(v15, v7, &v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE )
    {
      ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GL2JNISurfaceView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE;
    }
    if ( SHIDWORD(v16) >= 8 )
      v11 = v17;
    else
      v11 = &v17;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v16);
    v4 = a1[1];
  }
  return safe_jni::Convert<titan::android::view::ViewGroup::LayoutParams,void>::CallFunction(v4, a2, a3);
}
