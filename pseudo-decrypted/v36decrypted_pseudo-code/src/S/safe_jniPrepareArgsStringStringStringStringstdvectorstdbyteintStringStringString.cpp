//
// Group: safe_jniPrepareArgsStringStringStringStringstdvectorstdbyteintStringStringString
// Total functions: 1
//

//----- (0000000000986DBC) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,String,std::vector<std::byte>,int,String,String,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        int *a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10)
{
  JNIEnv *JniEnvEv; // x0
  char *v18; // x1
  __int64 v19; // x25
  JNIEnv *v20; // x0
  char *v21; // x1
  __int64 v22; // x27
  JNIEnv *v23; // x0
  char *v24; // x1
  __int64 v25; // x28
  JNIEnv *v26; // x0
  char *v27; // x1
  __int64 v28; // x26
  __int64 v29; // x20
  int v30; // w21
  __int64 v31; // x22
  __int128 v33; // [xsp+0h] [xbp-D0h]
  _BYTE v34[4]; // [xsp+18h] [xbp-B8h] BYREF
  int v35; // [xsp+1Ch] [xbp-B4h]
  char *v36; // [xsp+20h] [xbp-B0h] BYREF
  _BYTE v37[4]; // [xsp+28h] [xbp-A8h] BYREF
  int v38; // [xsp+2Ch] [xbp-A4h]
  char *v39; // [xsp+30h] [xbp-A0h] BYREF
  _BYTE v40[4]; // [xsp+38h] [xbp-98h] BYREF
  int v41; // [xsp+3Ch] [xbp-94h]
  char *v42; // [xsp+40h] [xbp-90h] BYREF
  __int64 v43; // [xsp+48h] [xbp-88h] BYREF
  int v44; // [xsp+50h] [xbp-80h]
  __int128 v45; // [xsp+58h] [xbp-78h]
  __int64 v46; // [xsp+68h] [xbp-68h]
  _BYTE v47[4]; // [xsp+70h] [xbp-60h] BYREF
  int v48; // [xsp+74h] [xbp-5Ch]
  char *v49; // [xsp+78h] [xbp-58h] BYREF

  String::String(v34, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v35 >= 8 )
    v18 = v36;
  else
    v18 = &v36;
  v19 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v18);
  String::String(v37, a2);
  v20 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v38 >= 8 )
    v21 = v39;
  else
    v21 = &v39;
  v22 = v20->functions->NewStringUTF(v20, v21);
  String::String(v40, a3);
  v23 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v41 >= 8 )
    v24 = v42;
  else
    v24 = &v42;
  v25 = v23->functions->NewStringUTF(v23, v24);
  String::String(v47, a4);
  v26 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v48 >= 8 )
    v27 = v49;
  else
    v27 = &v49;
  v28 = v26->functions->NewStringUTF(v26, v27);
  safe_jni::PrepareArgs<std::vector<std::byte>,int,String,String,String>::val(a5, a6, a7, a8, a10, &v43);
  v29 = v43;
  v30 = v44;
  v31 = v46;
  v33 = v45;
  String::~String(v47);
  String::~String(v40);
  String::~String(v37);
  *a9 = v19;
  *(a9 + 8) = v22;
  *(a9 + 16) = v25;
  *(a9 + 24) = v28;
  *(a9 + 32) = v29;
  *(a9 + 40) = v30;
  *(a9 + 48) = v33;
  *(a9 + 64) = v31;
  String::~String(v34);
}
