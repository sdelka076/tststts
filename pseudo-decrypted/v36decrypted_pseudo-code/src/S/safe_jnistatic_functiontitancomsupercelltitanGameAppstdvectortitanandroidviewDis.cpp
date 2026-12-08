//
// Group: safe_jnistatic_functiontitancomsupercelltitanGameAppstdvectortitanandroidviewDis
// Total functions: 1
//

//----- (0000000000A056E4) ----------------------------------------------------
void __usercall safe_jni::static_function<titan::com::supercell::titan::GameApp,std::vector<titan::android::view::Display::Mode>>::operator()<>(
        __int64 a1@<X0>,
        __int64 a2@<X8>)
{
  _jclass *v4; // x1
  const char *v5; // x0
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
    String::String(v10, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("(", v10, v11);
    operator+(v11, ")", v12);
    v5 = safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::Sig();
    operator+(v12, v5, &v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = str_120B120;
    v8 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = str_120B120;
    }
    if ( SHIDWORD(v13) >= 8 )
      v9 = v14;
    else
      v9 = &v14;
    *(a1 + 8) = v8->functions->GetStaticMethodID(v8, v7, *a1, v9);
    String::~String(&v13);
    v4 = str_120B120;
    if ( !str_120B120 )
      goto LABEL_3;
  }
  safe_jni::Convert<std::vector<titan::android::view::Display::Mode>,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}
