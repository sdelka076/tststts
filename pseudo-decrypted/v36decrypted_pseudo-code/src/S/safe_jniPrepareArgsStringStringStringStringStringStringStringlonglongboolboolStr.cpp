//
// Group: safe_jniPrepareArgsStringStringStringStringStringStringStringlonglongboolboolStr
// Total functions: 1
//

//----- (0000000000A67428) ----------------------------------------------------
long double __usercall safe_jni::PrepareArgs<String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X5>,
        __int64 a7@<X6>,
        __int64 *a8@<X7>,
        __int64 a9@<X8>,
        __int64 *a10,
        char *a11,
        char *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        char *a18,
        char *a19,
        char *a20,
        __int64 a21)
{
  JNIEnv *JniEnvEv; // x0
  char *v26; // x1
  __int64 v27; // x20
  JNIEnv *v28; // x0
  char *v29; // x1
  __int64 v30; // x28
  __int64 v31; // x21
  __int16 v32; // w22
  __int64 v33; // x23
  __int16 v34; // w24
  char v35; // w25
  __int64 v36; // x26
  long double result; // q0
  __int128 v38; // [xsp+80h] [xbp-140h]
  __int128 v40; // [xsp+90h] [xbp-130h]
  __int128 v42; // [xsp+A0h] [xbp-120h]
  __int128 v44; // [xsp+B0h] [xbp-110h]
  __int128 v46; // [xsp+C0h] [xbp-100h]
  _BYTE v47[4]; // [xsp+D0h] [xbp-F0h] BYREF
  int v48; // [xsp+D4h] [xbp-ECh]
  char *v49; // [xsp+D8h] [xbp-E8h] BYREF
  _OWORD v50[3]; // [xsp+E0h] [xbp-E0h] BYREF
  __int64 v51; // [xsp+110h] [xbp-B0h]
  __int16 v52; // [xsp+118h] [xbp-A8h]
  __int128 v53; // [xsp+120h] [xbp-A0h]
  __int128 v54; // [xsp+130h] [xbp-90h]
  __int64 v55; // [xsp+140h] [xbp-80h]
  __int16 v56; // [xsp+148h] [xbp-78h]
  char v57; // [xsp+14Ah] [xbp-76h]
  __int64 v58; // [xsp+150h] [xbp-70h]
  _BYTE v59[4]; // [xsp+158h] [xbp-68h] BYREF
  int v60; // [xsp+15Ch] [xbp-64h]
  char *v61; // [xsp+160h] [xbp-60h] BYREF

  String::String(v47, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v48 >= 8 )
    v26 = v49;
  else
    v26 = &v49;
  v27 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v26);
  String::String(v59, a2);
  v28 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v60 >= 8 )
    v29 = v61;
  else
    v29 = &v61;
  v30 = v28->functions->NewStringUTF(v28, v29);
  safe_jni::PrepareArgs<String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a10,
    a11,
    v50,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21);
  v31 = v51;
  v32 = v52;
  v33 = v55;
  v46 = v50[0];
  v34 = v56;
  v35 = v57;
  v36 = v58;
  v44 = v50[2];
  v40 = v50[1];
  v42 = v54;
  v38 = v53;
  String::~String(v59);
  *a9 = v27;
  *(a9 + 8) = v30;
  *(a9 + 64) = v31;
  *(a9 + 16) = v46;
  *(a9 + 72) = v32;
  *(a9 + 112) = v33;
  *(a9 + 120) = v34;
  *(a9 + 32) = v40;
  *(a9 + 122) = v35;
  *(a9 + 128) = v36;
  *(a9 + 48) = v44;
  *(a9 + 80) = v38;
  *(a9 + 96) = v42;
  String::~String(v47);
  return result;
}
