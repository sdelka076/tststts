//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeFacebookManagerString
// Total functions: 1
//

//----- (0000000000A59B90) ----------------------------------------------------
_QWORD *__usercall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,String>::operator()<>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _jclass *v4; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x21
  char *v9; // x3
  _BYTE v10[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v13; // [xsp+30h] [xbp-40h] BYREF
  char *v14; // [xsp+38h] [xbp-38h] BYREF

  if ( *(a1 + 8) )
  {
    v4 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
  }
  else
  {
    String::String(v10, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    operator+(v12, "Ljava/lang/String;", &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
    if ( SHIDWORD(v13) >= 8 )
      v9 = v14;
    else
      v9 = &v14;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v13);
    v4 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
      goto LABEL_3;
  }
  return safe_jni::Convert<String,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}
