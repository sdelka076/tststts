//
// Group: titanandroidviewViewGroupLayoutParams
// Total functions: 2
//

//----- (00000000007BFE68) ----------------------------------------------------
// Alternative name is '_ZN5titan7android4view9ViewGroup12LayoutParamsC1EP8_jobject'
__int64 __fastcall titan::android::view::ViewGroup::LayoutParams::LayoutParams(_QWORD *a1, _jobject *a2)
{
  __int64 *v3; // x22
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v6; // w0
  __int64 v7; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  v3 = a1 + 1;
  if ( !a2 )
  {
    v7 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v6 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      *v3 = v7;
      break;
  }
  result = (**a1)(a1);
  a1[2] = v3;
  a1[3] = 0;
  *a1 = &off_D7D6A0;
  a1[4] = "height";
  a1[5] = v3;
  a1[6] = 0;
  a1[7] = "width";
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7D6A0: using guessed type __int64 (__fastcall *off_D7D6A0)(safe_jni::JavaClass *__hidden this);

//----- (00000000009C2C40) ----------------------------------------------------
void __fastcall titan::android::view::ViewGroup::LayoutParams::~LayoutParams(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
