//
// Group: safe_jnistatic_functiontitancomsupercelltitanPushMessageServicevoid
// Total functions: 1
//

//----- (00000000009D5DB0) ----------------------------------------------------
void __fastcall safe_jni::static_function<titan::com::supercell::titan::PushMessageService,void>::operator()<>(
        __int64 a1)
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
    v2 = ZN5titan3com9supercell5titan18PushMessageService8_s_classE;
    if ( !ZN5titan3com9supercell5titan18PushMessageService8_s_classE )
    {
LABEL_3:
      ZN5titan3com9supercell5titan18PushMessageService8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PushMessageService");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v2 = ZN5titan3com9supercell5titan18PushMessageService8_s_classE;
    }
  }
  else
  {
    String::String(v7, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15262);
    operator+("(", v7, v8);
    operator+(v8, ")", v9);
    operator+(v9, "V", &v10);
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v4 = ZN5titan3com9supercell5titan18PushMessageService8_s_classE;
    v5 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan18PushMessageService8_s_classE )
    {
      ZN5titan3com9supercell5titan18PushMessageService8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/PushMessageService");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v4 = ZN5titan3com9supercell5titan18PushMessageService8_s_classE;
    }
    if ( SHIDWORD(v10) >= 8 )
      v6 = v11;
    else
      v6 = &v11;
    *(a1 + 8) = v5->functions->GetStaticMethodID(v5, v4, *a1, v6);
    String::~String(&v10);
    v2 = ZN5titan3com9supercell5titan18PushMessageService8_s_classE;
    if ( !ZN5titan3com9supercell5titan18PushMessageService8_s_classE )
      goto LABEL_3;
  }
  safe_jni::Convert<void,void>::CallStaticFunction(*(a1 + 8), v2);
}
