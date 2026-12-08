//
// Group: titancomsupercelltitankunlunGameAppKunlun
// Total functions: 4
//

//----- (000000000026E038) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan6kunlun13GameAppKunlunC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::kunlun::GameAppKunlun::GameAppKunlun(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D78998;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D78998: using guessed type __int64 (__fastcall *off_D78998)(safe_jni::JavaClass *__hidden this);

//----- (00000000003A8F50) ----------------------------------------------------
__int64 titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method) )
  {
    titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method = "kunlunGetIndulgeTime";
    qword_11F37B8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::kunlun::GameAppKunlun,int>::operator()<>(&titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method);
}
// 11F06B0: using guessed type char `guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method;
// 11F37B0: using guessed type __int64 titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunGetIndulgeTime(void)::method;
// 11F37B8: using guessed type __int64;

//----- (00000000006421A4) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method = "kunlunIndulgeField";
      qword_11EFF50 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::kunlun::GameAppKunlun,String>::operator()<>(
           &titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method,
           a1);
}
// 11EFF48: using guessed type __int64 titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method;
// 11EFF50: using guessed type __int64;
// 11F30F0: using guessed type char `guard variable for'titan::com::supercell::titan::kunlun::GameAppKunlun::kunlunIndulgeField(void)::method;

//----- (00000000009FF498) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::kunlun::GameAppKunlun::~GameAppKunlun(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
