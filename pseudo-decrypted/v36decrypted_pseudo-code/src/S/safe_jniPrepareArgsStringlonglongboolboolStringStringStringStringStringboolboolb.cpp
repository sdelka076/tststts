//
// Group: safe_jniPrepareArgsStringlonglongboolboolStringStringStringStringStringboolboolb
// Total functions: 1
//

//----- (0000000000A5E6AC) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
        __int64 a1@<X0>,
        __int64 *a2@<X1>,
        __int64 *a3@<X2>,
        char *a4@<X3>,
        char *a5@<X4>,
        __int64 a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10,
        __int64 a11,
        char *a12,
        char *a13,
        char *a14,
        __int64 a15)
{
  JNIEnv *JniEnvEv; // x0
  char *v23; // x1
  __int64 v24; // x0
  char v25; // w24
  char v26; // w25
  __int64 v27; // x27
  JNIEnv *v28; // x0
  char *v29; // x1
  __int64 v30; // x20
  JNIEnv *v31; // x0
  char *v32; // x1
  __int64 v33; // x21
  __int64 v34; // x26
  __int16 v35; // w28
  char v36; // w22
  __int64 v37; // x23
  __int64 v38; // [xsp+8h] [xbp-F8h]
  __int64 v39; // [xsp+10h] [xbp-F0h]
  __int128 v41; // [xsp+40h] [xbp-C0h]
  _BYTE v42[4]; // [xsp+50h] [xbp-B0h] BYREF
  int v43; // [xsp+54h] [xbp-ACh]
  char *v44; // [xsp+58h] [xbp-A8h] BYREF
  _BYTE v45[4]; // [xsp+60h] [xbp-A0h] BYREF
  int v46; // [xsp+64h] [xbp-9Ch]
  char *v47; // [xsp+68h] [xbp-98h] BYREF
  __int128 v48; // [xsp+70h] [xbp-90h] BYREF
  __int64 v49; // [xsp+80h] [xbp-80h]
  __int16 v50; // [xsp+88h] [xbp-78h]
  char v51; // [xsp+8Ah] [xbp-76h]
  __int64 v52; // [xsp+90h] [xbp-70h]
  _BYTE v53[4]; // [xsp+98h] [xbp-68h] BYREF
  int v54; // [xsp+9Ch] [xbp-64h]
  char *v55; // [xsp+A0h] [xbp-60h] BYREF

  String::String(v42, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v43 >= 8 )
    v23 = v44;
  else
    v23 = &v44;
  v24 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v23);
  v25 = *a4;
  v26 = *a5;
  v27 = v24;
  v39 = *a2;
  v38 = *a3;
  String::String(v45, a6);
  v28 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v46 >= 8 )
    v29 = v47;
  else
    v29 = &v47;
  v30 = v28->functions->NewStringUTF(v28, v29);
  String::String(v53, a7);
  v31 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v54 >= 8 )
    v32 = v55;
  else
    v32 = &v55;
  v33 = v31->functions->NewStringUTF(v31, v32);
  safe_jni::PrepareArgs<String,String,String,bool,bool,bool,String>::val(a8, a10, a11, a12, a13, a14, a15, &v48);
  v34 = v49;
  v35 = v50;
  v36 = v51;
  v37 = v52;
  v41 = v48;
  String::~String(v53);
  String::~String(v45);
  *(a9 + 24) = v25;
  *a9 = v27;
  *(a9 + 8) = v39;
  *(a9 + 25) = v26;
  *(a9 + 32) = v30;
  *(a9 + 40) = v33;
  *(a9 + 48) = v41;
  *(a9 + 16) = v38;
  *(a9 + 64) = v34;
  *(a9 + 72) = v35;
  *(a9 + 74) = v36;
  *(a9 + 80) = v37;
  String::~String(v42);
}
