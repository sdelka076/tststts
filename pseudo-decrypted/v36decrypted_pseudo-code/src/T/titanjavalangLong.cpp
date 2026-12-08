//
// Group: titanjavalangLong
// Total functions: 4
//

//----- (0000000000428A8C) ----------------------------------------------------
__int64 __fastcall titan::java::lang::Long::longValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::java::lang::Long::longValue(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::java::lang::Long::longValue(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::java::lang::Long::longValue(void)::method = "longValue";
      qword_11EE9C8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::lang::Long::longValue(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::java::lang::Long,long>::operator()<>(
           &titan::java::lang::Long::longValue(void)::method,
           *(a1 + 8));
}
// 11EE9C0: using guessed type __int64 titan::java::lang::Long::longValue(void)::method;
// 11EE9C8: using guessed type __int64;
// 11F6D28: using guessed type char `guard variable for'titan::java::lang::Long::longValue(void)::method;

//----- (00000000007037F8) ----------------------------------------------------
// Alternative name is '_ZN5titan4java4lang4LongC1EP8_jobject'
__int64 __fastcall titan::java::lang::Long::Long(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D79120;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D79120: using guessed type __int64 (__fastcall *off_D79120)(safe_jni::JavaClass *__hidden this);

//----- (00000000008C7684) ----------------------------------------------------
__int64 __fastcall titan::java::lang::Long::Long(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = &off_D79120;
  a1[1] = 0;
  result = safe_jni::ctor<titan::java::lang::Long>::operator()<long>(&titan::java::lang::Long::Long(long)::ctor, a2);
  a1[1] = result;
  return result;
}
// D79120: using guessed type __int64 (__fastcall *off_D79120)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A11270) ----------------------------------------------------
void __fastcall titan::java::lang::Long::~Long(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
