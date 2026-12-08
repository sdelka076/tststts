//
// Group: titanjavautilHashMap
// Total functions: 5
//

//----- (0000000000532888) ----------------------------------------------------
void __usercall titan::java::util::HashMap::put(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, _QWORD *a4@<X8>)
{
  unsigned __int8 v4; // w9
  _jobject *v9; // x20
  _jobject *v10; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v12; // w0
  __int64 v13; // x0
  _jobject *v14; // x21
  JNIEnv *v15; // x22
  jobjectRefType v16; // w0
  __int64 v17; // x0
  _jobject *jref; // [xsp+8h] [xbp-48h]
  _jobject *v19; // [xsp+18h] [xbp-38h]

  v4 = atomic_load(&`guard variable for'titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method) )
  {
    titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method = "put";
    qword_11FD748 = 0;
    ____cxa_guard_release(&`guard variable for'titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method);
  }
  v9 = *(a1 + 8);
  v19 = 0;
  v10 = *(a2 + 8);
  if ( v10 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v12 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v10);
    switch ( v12 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v13 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v13 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v10);
        break;
      case jobjectRefType::JNILocalRefType:
        v13 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v10);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v13 = 0;
  }
  v19 = v13;
LABEL_11:
  jref = 0;
  v14 = *(a3 + 8);
  if ( v14 )
  {
    v15 = ___ZN8safe_jni9GetJniEnvEv();
    v16 = v15->functions->GetObjectRefType(v15, v14);
    switch ( v16 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v17 = v15->functions->NewWeakGlobalRef(v15, v14);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v17 = v15->functions->NewGlobalRef(v15, v14);
        break;
      case jobjectRefType::JNILocalRefType:
        v17 = v15->functions->NewLocalRef(v15, v14);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v17 = 0;
  }
  jref = v17;
LABEL_20:
  safe_jni::function<titan::java::util::HashMap,titan::java::lang::Object>::operator()<titan::java::lang::Object,titan::java::lang::Object>(
    &titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method,
    v9,
    a4);
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( v19 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v19);
}
// 11F8378: using guessed type char `guard variable for'titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method;
// 11FD740: using guessed type __int64 titan::java::util::HashMap::put(titan::java::lang::Object const&,titan::java::lang::Object const&)::method;
// 11FD748: using guessed type __int64;

//----- (0000000000744F48) ----------------------------------------------------
// Alternative name is '_ZN5titan4java4util7HashMapC1EP8_jobject'
__int64 __fastcall titan::java::util::HashMap::HashMap(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7D530;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7D530: using guessed type __int64 (__fastcall *off_D7D530)(safe_jni::JavaClass *__hidden this);

//----- (00000000008D8234) ----------------------------------------------------
__int64 __fastcall titan::java::util::HashMap::size(__int64 a1)
{
  unsigned __int8 v1; // w8
  _jobject *v2; // x1
  int v3; // w8
  _jmethodID *v4; // x0
  _jobject *v5; // x19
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

  v1 = atomic_load(&`guard variable for'titan::java::util::HashMap::size(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v16 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::java::util::HashMap::size(void)::method);
    a1 = v16;
    if ( v3 )
    {
      titan::java::util::HashMap::size(void)::method = "size";
      qword_11F7560 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::util::HashMap::size(void)::method);
      a1 = v16;
    }
  }
  v2 = *(a1 + 8);
  v4 = qword_11F7560;
  v5 = v2;
  if ( !qword_11F7560 )
  {
    String::String(v11, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14765);
    operator+("(", v11, v12);
    operator+(v12, ")", v13);
    operator+(v13, "I", &v14);
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan4java4util7HashMap8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan4java4util7HashMap8_s_classE )
    {
      ZN5titan4java4util7HashMap8_s_classE = ___ZN8safe_jni9FindClassEPKc("java/util/HashMap");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan4java4util7HashMap8_s_classE;
    }
    if ( SHIDWORD(v14) >= 8 )
      v9 = v15;
    else
      v9 = &v15;
    qword_11F7560 = v8->functions->GetMethodID(v8, v7, titan::java::util::HashMap::size(void)::method, v9);
    String::~String(&v14);
    v4 = qword_11F7560;
  }
  return safe_jni::Convert<int,void>::CallFunction(v4, v5);
}
// 11F2F00: using guessed type char `guard variable for'titan::java::util::HashMap::size(void)::method;
// 11F7558: using guessed type __int64 titan::java::util::HashMap::size(void)::method;
// 11F7560: using guessed type __int64 qword_11F7560;

//----- (000000000090E9F4) ----------------------------------------------------
// Alternative name is '_ZN5titan4java4util7HashMapC1Ev'
__int64 __fastcall titan::java::util::HashMap::HashMap(_QWORD *a1)
{
  __int64 result; // x0

  *a1 = &off_D7D530;
  a1[1] = 0;
  result = safe_jni::ctor<titan::java::util::HashMap>::operator()<>();
  a1[1] = result;
  return result;
}
// D7D530: using guessed type __int64 (__fastcall *off_D7D530)(safe_jni::JavaClass *__hidden this);

//----- (00000000009CC814) ----------------------------------------------------
void __fastcall titan::java::util::HashMap::~HashMap(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
