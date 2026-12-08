//
// Group: safe_jniPrepareArgsStringintlongintStringStringStringStringStringString
// Total functions: 1
//

//----- (0000000000A0C2B0) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,int,long,int,String,String,String,String,String,String>::val(
        __int64 a1@<X0>,
        int *a2@<X1>,
        __int64 *a3@<X2>,
        int *a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10,
        __int64 a11)
{
  JNIEnv *JniEnvEv; // x0
  char *v18; // x1
  __int64 v19; // x0
  int v20; // w28
  __int64 v21; // x27
  int v22; // w20
  __int64 v23; // x24
  JNIEnv *v24; // x0
  char *v25; // x1
  __int64 v26; // x26
  JNIEnv *v27; // x0
  char *v28; // x1
  __int64 v29; // x25
  __int64 v30; // x21
  __int64 v31; // x22
  __int128 v34; // [xsp+10h] [xbp-B0h]
  _BYTE v35[4]; // [xsp+20h] [xbp-A0h] BYREF
  int v36; // [xsp+24h] [xbp-9Ch]
  char *v37; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v38[4]; // [xsp+30h] [xbp-90h] BYREF
  int v39; // [xsp+34h] [xbp-8Ch]
  char *v40; // [xsp+38h] [xbp-88h] BYREF
  __int128 v41; // [xsp+40h] [xbp-80h] BYREF
  __int64 v42; // [xsp+50h] [xbp-70h]
  __int64 v43; // [xsp+58h] [xbp-68h]
  _BYTE v44[4]; // [xsp+60h] [xbp-60h] BYREF
  int v45; // [xsp+64h] [xbp-5Ch]
  char *v46; // [xsp+68h] [xbp-58h] BYREF

  String::String(v35, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v36 >= 8 )
    v18 = v37;
  else
    v18 = &v37;
  v19 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v18);
  v20 = *a2;
  v21 = *a3;
  v22 = *a4;
  v23 = v19;
  String::String(v38, a5);
  v24 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v39 >= 8 )
    v25 = v40;
  else
    v25 = &v40;
  v26 = v24->functions->NewStringUTF(v24, v25);
  String::String(v44, a6);
  v27 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v45 >= 8 )
    v28 = v46;
  else
    v28 = &v46;
  v29 = v27->functions->NewStringUTF(v27, v28);
  safe_jni::PrepareArgs<String,String,String,String>::val(a7, a8, a10, a11, &v41);
  v31 = v42;
  v30 = v43;
  v34 = v41;
  String::~String(v44);
  String::~String(v38);
  *a9 = v23;
  *(a9 + 8) = v20;
  *(a9 + 16) = v21;
  *(a9 + 24) = v22;
  *(a9 + 32) = v26;
  *(a9 + 40) = v29;
  *(a9 + 48) = v34;
  *(a9 + 64) = v31;
  *(a9 + 72) = v30;
  String::~String(v35);
}
