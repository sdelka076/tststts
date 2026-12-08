//
// Group: safe_jnifunctiontitanjavautilHashMaptitanjavalangObject
// Total functions: 1
//

//----- (0000000000A0A944) ----------------------------------------------------
__int64 __usercall safe_jni::function<titan::java::util::HashMap,titan::java::lang::Object>::operator()<titan::java::lang::Object,titan::java::lang::Object>@<X0>(
        const char **a1@<X0>,
        _jobject *a2@<X1>,
        _QWORD *a3@<X8>)
{
  _jmethodID *v4; // x0
  __int64 *v7; // x24
  __int64 *v8; // x25
  __int64 *v9; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v11; // x1
  JNIEnv *v12; // x24
  char *v13; // x3
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v18; // [xsp+30h] [xbp-70h] BYREF
  char *v19; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v20[2]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-50h] BYREF

  v4 = a1[1];
  if ( !v4 )
  {
    v7 = safe_jni::Convert<titan::java::lang::Object,void>::Sig();
    v8 = safe_jni::Convert<titan::java::lang::Object,void>::Sig();
    String::String(v21, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14765);
    operator+(v8, v21, v20);
    String::~String(v21);
    operator+(v7, v20, v15);
    String::~String(v20);
    operator+("(", v15, v16);
    operator+(v16, ")", v17);
    v9 = safe_jni::Convert<titan::java::lang::Object,void>::Sig();
    operator+(v17, v9, &v18);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = ZN5titan4java4util7HashMap8_s_classE;
    v12 = JniEnvEv;
    if ( !ZN5titan4java4util7HashMap8_s_classE )
    {
      ZN5titan4java4util7HashMap8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/util/HashMap");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v11 = ZN5titan4java4util7HashMap8_s_classE;
    }
    if ( SHIDWORD(v18) >= 8 )
      v13 = v19;
    else
      v13 = &v19;
    a1[1] = v12->functions->GetMethodID(v12, v11, *a1, v13);
    String::~String(&v18);
    v4 = a1[1];
  }
  return safe_jni::Convert<titan::java::lang::Object,void>::CallFunction(v4, a2, a3);
}
