//
// Group: safe_jniPrepareArgsStringStringString
// Total functions: 1
//

//----- (000000000099BFE8) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 *a4@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v8; // x1
  __int64 v9; // x22
  JNIEnv *v10; // x0
  char *v11; // x1
  __int64 v12; // x21
  JNIEnv *v13; // x0
  char *v14; // x1
  __int64 v15; // x20
  _DWORD v16[2]; // [xsp+0h] [xbp-60h] BYREF
  char *v17; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v18[4]; // [xsp+10h] [xbp-50h] BYREF
  int v19; // [xsp+14h] [xbp-4Ch]
  char *v20; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v21[4]; // [xsp+20h] [xbp-40h] BYREF
  int v22; // [xsp+24h] [xbp-3Ch]
  char *v23; // [xsp+28h] [xbp-38h] BYREF

  String::String(v16, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v16[1] >= 8 )
    v8 = v17;
  else
    v8 = &v17;
  v9 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v8);
  String::String(v18, a2);
  v10 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v19 >= 8 )
    v11 = v20;
  else
    v11 = &v20;
  v12 = v10->functions->NewStringUTF(v10, v11);
  String::String(v21, a3);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v22 >= 8 )
    v14 = v23;
  else
    v14 = &v23;
  v15 = v13->functions->NewStringUTF(v13, v14);
  String::~String(v21);
  String::~String(v18);
  *a4 = v9;
  a4[1] = v12;
  a4[2] = v15;
  String::~String(v16);
}
