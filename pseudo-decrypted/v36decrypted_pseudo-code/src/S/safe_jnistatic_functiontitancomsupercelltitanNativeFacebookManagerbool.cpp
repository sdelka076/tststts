//
// Group: safe_jnistatic_functiontitancomsupercelltitanNativeFacebookManagerbool
// Total functions: 1
//

//----- (00000000009F2844) ----------------------------------------------------
bool __fastcall safe_jni::static_function<titan::com::supercell::titan::NativeFacebookManager,bool>::operator()<>(
        __int64 a1)
{
  _jclass *v2; // x1
  JNIEnv *JniEnvEv; // x0
  _jclass *v5; // x1
  JNIEnv *v6; // x20
  char *v7; // x3
  _BYTE v8[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v9[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-40h] BYREF
  __int64 v11; // [xsp+30h] [xbp-30h] BYREF
  char *v12; // [xsp+38h] [xbp-28h] BYREF

  if ( *(a1 + 8) )
  {
    v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
  }
  else
  {
    String::String(v8, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15196);
    operator+("(", v8, v9);
    operator+(v9, ")", v10);
    operator+(v10, "Z", &v11);
    String::~String(v10);
    String::~String(v9);
    String::~String(v8);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v5 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    v6 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
    {
      ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/NativeFacebookManager");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v5 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    }
    if ( SHIDWORD(v11) >= 8 )
      v7 = v12;
    else
      v7 = &v12;
    *(a1 + 8) = v6->functions->GetStaticMethodID(v6, v5, *a1, v7);
    String::~String(&v11);
    v2 = ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE;
    if ( !ZN5titan3com9supercell5titan21NativeFacebookManager8_s_classE )
      goto LABEL_3;
  }
  return safe_jni::Convert<bool,void>::CallStaticFunction(*(a1 + 8), v2);
}
