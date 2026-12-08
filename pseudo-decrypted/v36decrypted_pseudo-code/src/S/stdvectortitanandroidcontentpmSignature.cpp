//
// Group: stdvectortitanandroidcontentpmSignature
// Total functions: 2
//

//----- (00000000009F06A8) ----------------------------------------------------
void __fastcall std::vector<titan::android::content::pm::Signature>::__push_back_slow_path<titan::android::content::pm::Signature>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // x20
  __int64 v5; // x10
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x22
  char *v8; // x0
  char *v9; // x20
  _jobject *v10; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v12; // w0
  __int64 v13; // x0
  char *i; // x8
  char *v15; // x19
  void *v16; // [xsp+8h] [xbp-58h] BYREF
  char *v17; // [xsp+10h] [xbp-50h]
  char *v18; // [xsp+18h] [xbp-48h]
  char *v19; // [xsp+20h] [xbp-40h]
  __int64 *v20; // [xsp+28h] [xbp-38h]

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) >= 0x7FFFFFFFFFFFFFFLL )
  {
    v19 = 0;
    v20 = a1 + 2;
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  v19 = 0;
  v20 = a1 + 2;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = &v8[16 * v2];
  v18 = v9;
  v19 = &v8[16 * v7];
  v16 = v8;
  v17 = v9;
  *v9 = &off_D77958;
  *(v9 + 1) = 0;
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
        goto LABEL_21;
    }
  }
  else
  {
    v13 = 0;
  }
  *(v9 + 1) = v13;
LABEL_21:
  (**v9)(v9);
  *v9 = &off_D7A428;
  v18 = v9 + 16;
  std::vector<titan::android::content::pm::Signature>::__swap_out_circular_buffer(a1, &v16);
  v15 = v17;
  for ( i = v18; v18 != v15; i = v18 )
  {
    v18 = i - 16;
    (*(*(i - 2) + 8LL))(i - 2);
  }
  if ( v16 )
    ___ZdlPv(v16);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A428: using guessed type __int64 (__fastcall *off_D7A428)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A53D9C) ----------------------------------------------------
__int64 *__fastcall std::vector<titan::android::content::pm::Signature>::__swap_out_circular_buffer(
        __int64 *result,
        _QWORD *a2)
{
  __int64 v2; // x24
  __int64 v3; // x28
  __int64 *v4; // x19
  __int64 v6; // x25
  __int64 v7; // x0
  __int64 (__fastcall ***v8)(__int64); // x21
  _jobject *v9; // x22
  JNIEnv *JniEnvEv; // x23
  jobjectRefType v11; // w0
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8

  v2 = *result;
  v3 = result[1];
  v4 = result;
  if ( v3 == *result )
  {
    v6 = a2[1];
    goto LABEL_16;
  }
  v6 = a2[1];
  do
  {
    *(v6 - 16) = &off_D77958;
    v8 = (v6 - 16);
    *(v6 - 8) = 0;
    v9 = *(v3 - 8);
    v3 -= 16;
    if ( !v9 )
    {
      v7 = 0;
LABEL_4:
      *(v6 - 8) = v7;
      goto LABEL_5;
    }
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v9);
    switch ( v11 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v9);
        goto LABEL_4;
      case jobjectRefType::JNIGlobalRefType:
        v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v9);
        goto LABEL_4;
      case jobjectRefType::JNILocalRefType:
        v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v9);
        goto LABEL_4;
    }
LABEL_5:
    result = (**v8)(v6 - 16);
    *v8 = &off_D7A428;
    v6 = a2[1] - 16LL;
    a2[1] = v6;
  }
  while ( v2 != v3 );
  v2 = *v4;
LABEL_16:
  *v4 = v6;
  v12 = a2[2];
  a2[1] = v2;
  v13 = v4[1];
  v4[1] = v12;
  v14 = a2[3];
  a2[2] = v13;
  v15 = v4[2];
  v4[2] = v14;
  v16 = a2[1];
  a2[3] = v15;
  *a2 = v16;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A428: using guessed type __int64 (__fastcall *off_D7A428)(safe_jni::JavaClass *__hidden this);
