//
// Group: titanjavaioFile
// Total functions: 4
//

//----- (00000000003F6548) ----------------------------------------------------
// Alternative name is '_ZN5titan4java2io4FileC1ERK6String'
void __fastcall titan::java::io::File::File(_QWORD *a1, __int64 a2)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  *a1 = &off_D7C120;
  a1[1] = 0;
  String::String(v3, a2);
  a1[1] = safe_jni::ctor<titan::java::io::File>::operator()<String>(
            &titan::java::io::File::File(String const&)::ctor,
            v3);
  String::~String(v3);
}
// D7C120: using guessed type __int64 (__fastcall *off_D7C120)(safe_jni::JavaClass *__hidden this);

//----- (00000000005EB654) ----------------------------------------------------
bool __fastcall titan::java::io::File::mkdir(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::java::io::File::mkdir(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::java::io::File::mkdir(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::java::io::File::mkdir(void)::method = "mkdir";
      qword_11F03A0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::java::io::File::mkdir(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::java::io::File,bool>::operator()<>(
           &titan::java::io::File::mkdir(void)::method,
           *(a1 + 8));
}
// 11F0398: using guessed type __int64 titan::java::io::File::mkdir(void)::method;
// 11F03A0: using guessed type __int64;
// 11FF9C0: using guessed type char `guard variable for'titan::java::io::File::mkdir(void)::method;

//----- (000000000066E618) ----------------------------------------------------
// Alternative name is '_ZN5titan4java2io4FileC1EP8_jobject'
__int64 __fastcall titan::java::io::File::File(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7C120;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7C120: using guessed type __int64 (__fastcall *off_D7C120)(safe_jni::JavaClass *__hidden this);

//----- (00000000009E9168) ----------------------------------------------------
void __fastcall titan::java::io::File::~File(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
