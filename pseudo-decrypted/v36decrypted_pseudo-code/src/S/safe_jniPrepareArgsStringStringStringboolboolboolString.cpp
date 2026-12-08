//
// Group: safe_jniPrepareArgsStringStringStringboolboolboolString
// Total functions: 1
//

//----- (0000000000A5FAEC) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,bool,bool,bool,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        char *a4@<X3>,
        char *a5@<X4>,
        char *a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v16; // x1
  __int64 v17; // x20
  JNIEnv *v18; // x0
  char *v19; // x1
  __int64 v20; // x26
  JNIEnv *v21; // x0
  char *v22; // x1
  __int64 v23; // x0
  char v24; // w24
  char v25; // w23
  char v26; // w25
  __int64 v27; // x22
  JNIEnv *v28; // x0
  char *v29; // x1
  __int64 v30; // x21
  _DWORD v31[2]; // [xsp+0h] [xbp-90h] BYREF
  char *v32; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v33[4]; // [xsp+10h] [xbp-80h] BYREF
  int v34; // [xsp+14h] [xbp-7Ch]
  char *v35; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v36[4]; // [xsp+20h] [xbp-70h] BYREF
  int v37; // [xsp+24h] [xbp-6Ch]
  char *v38; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v39[4]; // [xsp+30h] [xbp-60h] BYREF
  int v40; // [xsp+34h] [xbp-5Ch]
  char *v41; // [xsp+38h] [xbp-58h] BYREF

  String::String(v31, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v31[1] >= 8 )
    v16 = v32;
  else
    v16 = &v32;
  v17 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v16);
  String::String(v33, a2);
  v18 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v34 >= 8 )
    v19 = v35;
  else
    v19 = &v35;
  v20 = v18->functions->NewStringUTF(v18, v19);
  String::String(v36, a3);
  v21 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v37 >= 8 )
    v22 = v38;
  else
    v22 = &v38;
  v23 = v21->functions->NewStringUTF(v21, v22);
  v24 = *a4;
  v25 = *a5;
  v26 = *a6;
  v27 = v23;
  String::String(v39, a7);
  v28 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v40 >= 8 )
    v29 = v41;
  else
    v29 = &v41;
  v30 = v28->functions->NewStringUTF(v28, v29);
  String::~String(v39);
  String::~String(v36);
  String::~String(v33);
  *a8 = v17;
  *(a8 + 8) = v20;
  *(a8 + 16) = v27;
  *(a8 + 24) = v24;
  *(a8 + 25) = v25;
  *(a8 + 26) = v26;
  *(a8 + 32) = v30;
  String::~String(v31);
}
