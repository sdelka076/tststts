//
// Group: safe_jniPrepareArgsStringStringStringStringStringlonglongboolboolStringStringStr
// Total functions: 1
//

//----- (00000000009C775C) ----------------------------------------------------
long double __usercall safe_jni::PrepareArgs<String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 *a6@<X5>,
        __int64 *a7@<X6>,
        char *a8@<X7>,
        __int64 a9@<X8>,
        char *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char *a16,
        char *a17,
        char *a18,
        __int64 a19)
{
  JNIEnv *JniEnvEv; // x0
  char *v24; // x1
  __int64 v25; // x20
  JNIEnv *v26; // x0
  char *v27; // x1
  __int64 v28; // x28
  __int64 v29; // x21
  __int16 v30; // w22
  __int64 v31; // x23
  __int16 v32; // w24
  char v33; // w25
  __int64 v34; // x26
  long double result; // q0
  __int128 v37; // [xsp+70h] [xbp-120h]
  __int128 v39; // [xsp+80h] [xbp-110h]
  __int128 v41; // [xsp+90h] [xbp-100h]
  __int128 v43; // [xsp+A0h] [xbp-F0h]
  _BYTE v44[4]; // [xsp+B0h] [xbp-E0h] BYREF
  int v45; // [xsp+B4h] [xbp-DCh]
  char *v46; // [xsp+B8h] [xbp-D8h] BYREF
  _OWORD v47[2]; // [xsp+C0h] [xbp-D0h] BYREF
  __int64 v48; // [xsp+E0h] [xbp-B0h]
  __int16 v49; // [xsp+E8h] [xbp-A8h]
  __int128 v50; // [xsp+F0h] [xbp-A0h]
  __int128 v51; // [xsp+100h] [xbp-90h]
  __int64 v52; // [xsp+110h] [xbp-80h]
  __int16 v53; // [xsp+118h] [xbp-78h]
  char v54; // [xsp+11Ah] [xbp-76h]
  __int64 v55; // [xsp+120h] [xbp-70h]
  _BYTE v56[4]; // [xsp+128h] [xbp-68h] BYREF
  int v57; // [xsp+12Ch] [xbp-64h]
  char *v58; // [xsp+130h] [xbp-60h] BYREF

  String::String(v44, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v45 >= 8 )
    v24 = v46;
  else
    v24 = &v46;
  v25 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v24);
  String::String(v56, a2);
  v26 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v57 >= 8 )
    v27 = v58;
  else
    v27 = &v58;
  v28 = v26->functions->NewStringUTF(v26, v27);
  safe_jni::PrepareArgs<String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a10,
    a11,
    v47,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19);
  v29 = v48;
  v30 = v49;
  v31 = v52;
  v43 = v47[1];
  v32 = v53;
  v33 = v54;
  v34 = v55;
  v39 = v47[0];
  v41 = v51;
  v37 = v50;
  String::~String(v56);
  *a9 = v25;
  *(a9 + 8) = v28;
  *(a9 + 48) = v29;
  *(a9 + 16) = v39;
  *(a9 + 56) = v30;
  *(a9 + 96) = v31;
  *(a9 + 104) = v32;
  *(a9 + 32) = v43;
  *(a9 + 106) = v33;
  *(a9 + 112) = v34;
  *(a9 + 64) = v37;
  *(a9 + 80) = v41;
  String::~String(v44);
  return result;
}
