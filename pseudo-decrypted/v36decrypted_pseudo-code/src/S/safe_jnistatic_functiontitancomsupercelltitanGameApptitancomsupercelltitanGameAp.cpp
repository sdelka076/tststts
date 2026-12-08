//
// Group: safe_jnistatic_functiontitancomsupercelltitanGameApptitancomsupercelltitanGameAp
// Total functions: 1
//

//----- (000000000098D42C) ----------------------------------------------------
__int64 __usercall safe_jni::static_function<titan::com::supercell::titan::GameApp,titan::com::supercell::titan::GameApp>::operator()<>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _jclass *v4; // x1
  const char *v6; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v8; // x1
  JNIEnv *v9; // x21
  char *v10; // x3
  _BYTE v11[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v14; // [xsp+30h] [xbp-40h] BYREF
  char *v15; // [xsp+38h] [xbp-38h] BYREF

  if ( *(a1 + 8) )
  {
    v4 = str_120B120;
    if ( !str_120B120 )
    {
LABEL_3:
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = str_120B120;
    }
  }
  else
  {
    String::String(v11, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    v6 = safe_jni::Convert<titan::com::supercell::titan::GameApp,void>::Sig();
    operator+(v13, v6, &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = str_120B120;
    v9 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v8 = str_120B120;
    }
    if ( SHIDWORD(v14) >= 8 )
      v10 = v15;
    else
      v10 = &v15;
    *(a1 + 8) = v9->functions->GetStaticMethodID(v9, v8, *a1, v10);
    String::~String(&v14);
    v4 = str_120B120;
    if ( !str_120B120 )
      goto LABEL_3;
  }
  return safe_jni::Convert<titan::com::supercell::titan::GameApp,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}
