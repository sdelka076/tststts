//
// Group: safe_jnistatic_functiontitancomsupercelltitanGameAppvoid
// Total functions: 3
//

//----- (00000000009922E4) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<int>(
        __int64 a1,
        unsigned int a2)
{
  _jclass *v4; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  _QWORD v9[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v12; // [xsp+30h] [xbp-50h] BYREF
  char *v13; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+40h] [xbp-40h] BYREF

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
    String::String(v14, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("I", v14, v9);
    String::~String(v14);
    operator+("(", v9, v10);
    operator+(v10, ")", v11);
    operator+(v11, "V", &v12);
    String::~String(v11);
    String::~String(v10);
    String::~String(v9);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = str_120B120;
    v7 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = str_120B120;
    }
    if ( SHIDWORD(v12) >= 8 )
      v8 = v13;
    else
      v8 = &v13;
    *(a1 + 8) = v7->functions->GetStaticMethodID(v7, v6, *a1, v8);
    String::~String(&v12);
    v4 = str_120B120;
    if ( !str_120B120 )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v4, a2);
}

//----- (0000000000A10070) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<std::vector<std::byte>>(
        __int64 a1,
        __int64 a2)
{
  char *v4; // x21
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x1
  JNIEnv *v7; // x21
  char *v8; // x3
  __int64 v9; // x0
  _jclass *v10; // x1
  __int64 v11; // x20
  _QWORD v12[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v15; // [xsp+30h] [xbp-50h] BYREF
  char *v16; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  if ( !*(a1 + 8) )
  {
    v4 = safe_jni::Convert<std::vector<std::byte>,void>::Sig();
    String::String(v17, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+(v4, v17, v12);
    String::~String(v17);
    operator+("(", v12, v13);
    operator+(v13, ")", v14);
    operator+(v14, "V", &v15);
    String::~String(v14);
    String::~String(v13);
    String::~String(v12);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = str_120B120;
    v7 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = str_120B120;
    }
    if ( SHIDWORD(v15) >= 8 )
      v8 = v16;
    else
      v8 = &v16;
    *(a1 + 8) = v7->functions->GetStaticMethodID(v7, v6, *a1, v8);
    String::~String(&v15);
  }
  v9 = safe_jni::PrepareArgs<std::vector<std::byte>>::val(a2);
  v10 = str_120B120;
  v11 = v9;
  if ( !str_120B120 )
  {
    str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v10 = str_120B120;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v10, v11);
}

//----- (0000000000A45DA4) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<>(__int64 a1)
{
  _jclass *v2; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v4; // x1
  JNIEnv *v5; // x20
  char *v6; // x3
  _BYTE v7[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-40h] BYREF
  __int64 v10; // [xsp+30h] [xbp-30h] BYREF
  char *v11; // [xsp+38h] [xbp-28h] BYREF

  if ( *(a1 + 8) )
  {
    v2 = str_120B120;
    if ( !str_120B120 )
    {
LABEL_3:
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = str_120B120;
    }
  }
  else
  {
    String::String(v7, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = str_120B120;
    v5 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = str_120B120;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = str_120B120;
    if ( !str_120B120 )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}
