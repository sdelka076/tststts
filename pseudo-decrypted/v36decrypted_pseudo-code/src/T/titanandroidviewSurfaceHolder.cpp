//
// Group: titanandroidviewSurfaceHolder
// Total functions: 3
//

//----- (000000000028157C) ----------------------------------------------------
// Alternative name is '_ZN5titan7android4view13SurfaceHolderC1EP8_jobject'
__int64 __fastcall titan::android::view::SurfaceHolder::SurfaceHolder(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7AB68;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7AB68: using guessed type __int64 (__fastcall *off_D7AB68)(safe_jni::JavaClass *__hidden this);

//----- (00000000002A7240) ----------------------------------------------------
__int64 __usercall titan::android::view::SurfaceHolder::getSurface@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::android::view::SurfaceHolder::getSurface(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::android::view::SurfaceHolder::getSurface(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::android::view::SurfaceHolder::getSurface(void)::method = "getSurface";
      qword_11F8408 = 0;
      ____cxa_guard_release(&`guard variable for'titan::android::view::SurfaceHolder::getSurface(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::android::view::SurfaceHolder,titan::android::view::Surface>::operator()<>(
           &titan::android::view::SurfaceHolder::getSurface(void)::method,
           *(a1 + 8),
           a2);
}
// 11F6D68: using guessed type char `guard variable for'titan::android::view::SurfaceHolder::getSurface(void)::method;
// 11F8400: using guessed type __int64 titan::android::view::SurfaceHolder::getSurface(void)::method;
// 11F8408: using guessed type __int64;

//----- (0000000000A4DB84) ----------------------------------------------------
void __fastcall titan::android::view::SurfaceHolder::~SurfaceHolder(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
