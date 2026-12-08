//
// Group: getSha256
// Total functions: 1
//

//----- (00000000005CB900) ----------------------------------------------------
void __usercall getSha256(__int64 *a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  _jobject *v4; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v6; // w0
  _jobject *v7; // x0
  char *v8; // x23
  signed __int64 v9; // x24
  size_t v10; // x21
  void *v11; // x20
  unsigned int v12; // w8
  char v13; // t1
  _QWORD v14[2]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v15[4]; // [xsp+10h] [xbp-A0h] BYREF
  void *v16[3]; // [xsp+20h] [xbp-90h] BYREF
  void *v17; // [xsp+38h] [xbp-78h] BYREF
  _BYTE *v18; // [xsp+40h] [xbp-70h]
  _BYTE v19[16]; // [xsp+50h] [xbp-60h] BYREF
  __int64 (__fastcall **v20)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-50h] BYREF
  jobject v21; // [xsp+68h] [xbp-48h]
  __int64 (__fastcall **v22)(safe_jni::JavaClass *__hidden); // [xsp+70h] [xbp-40h] BYREF
  jobject v23; // [xsp+78h] [xbp-38h]

  v2 = *a1;
  if ( a1[1] - *a1 != 16 )
  {
    String::String(a2, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
    return;
  }
  v22 = &off_D77958;
  v23 = 0;
  v4 = *(v2 + 8);
  if ( !v4 )
  {
    v7 = 0;
    goto LABEL_11;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, v4);
  switch ( v6 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, v4);
      goto LABEL_11;
    case jobjectRefType::JNIGlobalRefType:
      v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, v4);
      goto LABEL_11;
    case jobjectRefType::JNILocalRefType:
      v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, v4);
LABEL_11:
      v23 = v7;
      break;
  }
  v22 = &off_D7A428;
  String::String(v19, "SHA-256");
  titan::java::security::MessageDigest::getInstance(v19, &v20);
  String::~String(v19);
  titan::android::content::pm::Signature::toByteArray(&v22, v16);
  titan::java::security::MessageDigest::digest(&v20, v16, &v17);
  if ( v16[0] )
  {
    v16[1] = v16[0];
    ___ZdlPv(v16[0]);
  }
  v8 = v17;
  v9 = v18 - v17;
  v10 = 3 * (v18 - v17) - 1;
  v11 = ___Znam(v10);
  __memset(v11, 0, v10);
  if ( v9 )
  {
    v12 = 2;
    do
    {
      --v9;
      *(v11 + v12 - 2) = str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14382[*v8 >> 4];
      v13 = *v8++;
      *(v11 + v12 - 1) = str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14382[v13 & 0xF];
      *(v11 + v12) = 58;
      v12 += 3;
    }
    while ( v9 );
  }
  *(v11 + v10) = 0;
  String::String(v15, v11);
  ___ZdaPv(v11);
  String::format(v14, "Application APK signature %s");
  String::~String(v14);
  String::String(a2, v15);
  String::~String(v15);
  if ( v17 )
  {
    v18 = v17;
    ___ZdlPv(v17);
  }
  v20 = &off_D77958;
  if ( v21 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v21);
  v22 = &off_D77958;
  if ( v23 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v23);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A428: using guessed type __int64 (__fastcall *off_D7A428)(safe_jni::JavaClass *__hidden this);
