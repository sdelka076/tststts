//
// Group: titanjavalangFloat
// Total functions: 4
//

//----- (00000000006E5BD8) ----------------------------------------------------
// Alternative name is '_ZN5titan4java4lang5FloatC1EP8_jobject'
__int64 __fastcall titan::java::lang::Float::Float(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D78910;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D78910: using guessed type __int64 (__fastcall *off_D78910)(safe_jni::JavaClass *__hidden this);

//----- (000000000075C65C) ----------------------------------------------------
float __fastcall titan::java::lang::Float::floatValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x19
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x21
  char *v9; // x3
  _BYTE v11[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v13[2]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v14; // [xsp+30h] [xbp-40h] BYREF
  char *v15; // [xsp+38h] [xbp-38h] BYREF
  __int64 v16; // [xsp+68h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::java::lang::Float::floatValue(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v16 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::java::lang::Float::floatValue(void)::method);
    a1 = v16;
    if ( v3 )
    {
      titan::java::lang::Float::floatValue(void)::method = "floatValue";
      qword_11F7668 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::lang::Float::floatValue(void)::method);
      a1 = v16;
    }
  }
  v2 = *(a1 + 8);
  v4 = qword_11F7668;
  v5 = v2;
  if ( !qword_11F7668 )
  {
    String::String(v11, str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14676);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "F", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan4java4lang5Float8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan4java4lang5Float8_s_classE )
    {
      ZN5titan4java4lang5Float8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/lang/Float");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan4java4lang5Float8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v9 = v15;
    else
      v9 = &v15;
    qword_11F7668 = v8->functions->GetMethodID(v8, v7, titan::java::lang::Float::floatValue(void)::method, v9);
    String::~String(&v14);
    v4 = qword_11F7668;
  }
  return safe_jni::Convert<float,void>::CallFunction(v4, v5);
}
// 11F7058: using guessed type char `guard variable for'titan::java::lang::Float::floatValue(void)::method;
// 11F7660: using guessed type __int64 titan::java::lang::Float::floatValue(void)::method;
// 11F7668: using guessed type __int64 qword_11F7668;

//----- (00000000007CC52C) ----------------------------------------------------
// Alternative name is '_ZN5titan4java4lang5FloatC1Ef'
__int64 __fastcall titan::java::lang::Float::Float(_QWORD *a1, float a2)
{
  __int64 result; // x0

  *a1 = &off_D78910;
  a1[1] = 0;
  result = safe_jni::ctor<titan::java::lang::Float>::operator()<float>(a2);
  a1[1] = result;
  return result;
}
// D78910: using guessed type __int64 (__fastcall *off_D78910)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A708CC) ----------------------------------------------------
void __fastcall titan::java::lang::Float::~Float(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
