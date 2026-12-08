//
// Group: safe_jniPrepareArgsStringStringStringStringStringStringStringStringStringlonglon
// Total functions: 1
//

//----- (0000000000999760) ----------------------------------------------------
long double __usercall safe_jni::PrepareArgs<String,String,String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        char *a13,
        char *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        char *a20,
        char *a21,
        char *a22,
        __int64 a23)
{
  JNIEnv *JniEnvEv; // x0
  char *v28; // x1
  __int64 v29; // x20
  JNIEnv *v30; // x0
  char *v31; // x1
  __int64 v32; // x28
  __int64 v33; // x21
  __int16 v34; // w22
  __int64 v35; // x23
  __int16 v36; // w24
  char v37; // w25
  __int64 v38; // x26
  long double result; // q0
  __int128 v40; // [xsp+90h] [xbp-160h]
  __int128 v41; // [xsp+A0h] [xbp-150h]
  __int128 v43; // [xsp+B0h] [xbp-140h]
  __int128 v45; // [xsp+C0h] [xbp-130h]
  __int128 v47; // [xsp+D0h] [xbp-120h]
  __int128 v49; // [xsp+E0h] [xbp-110h]
  _BYTE v50[4]; // [xsp+F0h] [xbp-100h] BYREF
  int v51; // [xsp+F4h] [xbp-FCh]
  char *v52; // [xsp+F8h] [xbp-F8h] BYREF
  _OWORD v53[4]; // [xsp+100h] [xbp-F0h] BYREF
  __int64 v54; // [xsp+140h] [xbp-B0h]
  __int16 v55; // [xsp+148h] [xbp-A8h]
  __int128 v56; // [xsp+150h] [xbp-A0h]
  __int128 v57; // [xsp+160h] [xbp-90h]
  __int64 v58; // [xsp+170h] [xbp-80h]
  __int16 v59; // [xsp+178h] [xbp-78h]
  char v60; // [xsp+17Ah] [xbp-76h]
  __int64 v61; // [xsp+180h] [xbp-70h]
  _BYTE v62[4]; // [xsp+188h] [xbp-68h] BYREF
  int v63; // [xsp+18Ch] [xbp-64h]
  char *v64; // [xsp+190h] [xbp-60h] BYREF

  String::String(v50, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v51 >= 8 )
    v28 = v52;
  else
    v28 = &v52;
  v29 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v28);
  String::String(v62, a2);
  v30 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v63 >= 8 )
    v31 = v64;
  else
    v31 = &v64;
  v32 = v30->functions->NewStringUTF(v30, v31);
  safe_jni::PrepareArgs<String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a10,
    a11,
    v53,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21,
    a22,
    a23);
  v33 = v54;
  v34 = v55;
  v35 = v58;
  v49 = v53[1];
  v36 = v59;
  v37 = v60;
  v38 = v61;
  v43 = v53[0];
  v47 = v53[3];
  v41 = v53[2];
  v45 = v57;
  v40 = v56;
  String::~String(v62);
  *a9 = v29;
  *(a9 + 8) = v32;
  *(a9 + 80) = v33;
  *(a9 + 16) = v43;
  *(a9 + 88) = v34;
  *(a9 + 128) = v35;
  *(a9 + 136) = v36;
  *(a9 + 32) = v49;
  *(a9 + 138) = v37;
  *(a9 + 144) = v38;
  *(a9 + 48) = v41;
  *(a9 + 64) = v47;
  *(a9 + 96) = v40;
  *(a9 + 112) = v45;
  String::~String(v50);
  return result;
}
