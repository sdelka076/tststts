//
// Group: safe_jniPrepareArgsStringStringStringString
// Total functions: 1
//

//----- (00000000009AF620) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 *a5@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v10; // x1
  __int64 v11; // x20
  JNIEnv *v12; // x0
  char *v13; // x1
  __int64 v14; // x23
  JNIEnv *v15; // x0
  char *v16; // x1
  __int64 v17; // x22
  JNIEnv *v18; // x0
  char *v19; // x1
  __int64 v20; // x21
  _DWORD v21[2]; // [xsp+0h] [xbp-70h] BYREF
  char *v22; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v23[4]; // [xsp+10h] [xbp-60h] BYREF
  int v24; // [xsp+14h] [xbp-5Ch]
  char *v25; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v26[4]; // [xsp+20h] [xbp-50h] BYREF
  int v27; // [xsp+24h] [xbp-4Ch]
  char *v28; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v29[4]; // [xsp+30h] [xbp-40h] BYREF
  int v30; // [xsp+34h] [xbp-3Ch]
  char *v31; // [xsp+38h] [xbp-38h] BYREF

  String::String(v21, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v21[1] >= 8 )
    v10 = v22;
  else
    v10 = &v22;
  v11 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v10);
  String::String(v23, a2);
  v12 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v24 >= 8 )
    v13 = v25;
  else
    v13 = &v25;
  v14 = v12->functions->NewStringUTF(v12, v13);
  String::String(v26, a3);
  v15 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v27 >= 8 )
    v16 = v28;
  else
    v16 = &v28;
  v17 = v15->functions->NewStringUTF(v15, v16);
  String::String(v29, a4);
  v18 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v30 >= 8 )
    v19 = v31;
  else
    v19 = &v31;
  v20 = v18->functions->NewStringUTF(v18, v19);
  String::~String(v29);
  String::~String(v26);
  String::~String(v23);
  *a5 = v11;
  a5[1] = v14;
  a5[2] = v17;
  a5[3] = v20;
  String::~String(v21);
}
