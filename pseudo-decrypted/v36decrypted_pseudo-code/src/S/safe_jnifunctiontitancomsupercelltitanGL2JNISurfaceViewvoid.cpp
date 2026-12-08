//
// Group: safe_jnifunctiontitancomsupercelltitanGL2JNISurfaceViewvoid
// Total functions: 1
//

//----- (000000000099BEA8) ----------------------------------------------------
void __fastcall safe_jni::function<titan::com::supercell::titan::GL2JNISurfaceView,void>::operator()<titan::android::view::ViewGroup::LayoutParams>(
        const char **a1,
        _jobject *a2,
        __int64 a3)
{
  _jmethodID *v4; // x0
  char *v7; // x22
  JNIEnv *JniEnvEv; // x0
  _jclass *v9; // x1
  JNIEnv *v10; // x22
  char *v11; // x3
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::android::view::ViewGroup::LayoutParams,void>::Sig();
    String::String(v17, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14731);
    operator+(v7, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE;
    v10 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE )
    {
      ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GL2JNISurfaceView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v9 = ZN5titan3com9supercell5titan17GL2JNISurfaceView8_s_classE;
    }
    if ( SHIDWORD(v15) >= 8 )
      v11 = v16;
    else
      v11 = &v16;
    a1[1] = v10->functions->GetMethodID(v10, v9, *a1, v11);
    String::~String(&v15);
    v4 = a1[1];
  }
  safe_jni::Convert<void,void>::CallFunction(v4, a2, *(a3 + 8));
}
