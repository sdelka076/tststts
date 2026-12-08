//
// Group: safe_jniPrepareArgsStringStringStringlonglongboolboolStringStringStringStringStr
// Total functions: 1
//

//----- (00000000009DBCE0) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 *a4@<X3>,
        __int64 *a5@<X4>,
        char *a6@<X5>,
        char *a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        char *a14,
        char *a15,
        char *a16,
        __int64 a17)
{
  JNIEnv *JniEnvEv; // x0
  char *v22; // x1
  __int64 v23; // x20
  JNIEnv *v24; // x0
  char *v25; // x1
  __int64 v26; // x28
  __int64 v27; // x21
  __int16 v28; // w22
  __int64 v29; // x23
  __int16 v30; // w24
  char v31; // w25
  __int64 v32; // x26
  __int128 v35; // [xsp+60h] [xbp-100h]
  __int128 v37; // [xsp+70h] [xbp-F0h]
  __int128 v39; // [xsp+80h] [xbp-E0h]
  _BYTE v40[4]; // [xsp+90h] [xbp-D0h] BYREF
  int v41; // [xsp+94h] [xbp-CCh]
  char *v42; // [xsp+98h] [xbp-C8h] BYREF
  __int128 v43; // [xsp+A0h] [xbp-C0h] BYREF
  __int64 v44; // [xsp+B0h] [xbp-B0h]
  __int16 v45; // [xsp+B8h] [xbp-A8h]
  __int128 v46; // [xsp+C0h] [xbp-A0h]
  __int128 v47; // [xsp+D0h] [xbp-90h]
  __int64 v48; // [xsp+E0h] [xbp-80h]
  __int16 v49; // [xsp+E8h] [xbp-78h]
  char v50; // [xsp+EAh] [xbp-76h]
  __int64 v51; // [xsp+F0h] [xbp-70h]
  _BYTE v52[4]; // [xsp+F8h] [xbp-68h] BYREF
  int v53; // [xsp+FCh] [xbp-64h]
  char *v54; // [xsp+100h] [xbp-60h] BYREF

  String::String(v40, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v41 >= 8 )
    v22 = v42;
  else
    v22 = &v42;
  v23 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v22);
  String::String(v52, a2);
  v24 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v53 >= 8 )
    v25 = v54;
  else
    v25 = &v54;
  v26 = v24->functions->NewStringUTF(v24, v25);
  safe_jni::PrepareArgs<String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a10,
    a11,
    &v43,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17);
  v27 = v44;
  v28 = v45;
  v29 = v48;
  v39 = v43;
  v30 = v49;
  v31 = v50;
  v32 = v51;
  v37 = v47;
  v35 = v46;
  String::~String(v52);
  *a9 = v23;
  *(a9 + 8) = v26;
  *(a9 + 32) = v27;
  *(a9 + 16) = v39;
  *(a9 + 40) = v28;
  *(a9 + 80) = v29;
  *(a9 + 88) = v30;
  *(a9 + 48) = v35;
  *(a9 + 90) = v31;
  *(a9 + 96) = v32;
  *(a9 + 64) = v37;
  String::~String(v40);
}
