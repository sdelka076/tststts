//
// Group: safe_jniPrepareArgsStringStringStringStringstdvectorstdbyteString
// Total functions: 1
//

//----- (0000000000A46B0C) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,String,std::vector<std::byte>,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X5>,
        __int64 *a7@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v14; // x1
  __int64 v15; // x22
  JNIEnv *v16; // x0
  char *v17; // x1
  __int64 v18; // x24
  JNIEnv *v19; // x0
  char *v20; // x1
  __int64 v21; // x25
  JNIEnv *v22; // x0
  char *v23; // x1
  __int64 v24; // x23
  __int64 v25; // x20
  __int64 v26; // x1
  __int64 v27; // x21
  _DWORD v28[2]; // [xsp+0h] [xbp-80h] BYREF
  char *v29; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v30[4]; // [xsp+10h] [xbp-70h] BYREF
  int v31; // [xsp+14h] [xbp-6Ch]
  char *v32; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v33[4]; // [xsp+20h] [xbp-60h] BYREF
  int v34; // [xsp+24h] [xbp-5Ch]
  char *v35; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v36[4]; // [xsp+30h] [xbp-50h] BYREF
  int v37; // [xsp+34h] [xbp-4Ch]
  char *v38; // [xsp+38h] [xbp-48h] BYREF

  String::String(v28, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v28[1] >= 8 )
    v14 = v29;
  else
    v14 = &v29;
  v15 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v14);
  String::String(v30, a2);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v31 >= 8 )
    v17 = v32;
  else
    v17 = &v32;
  v18 = v16->functions->NewStringUTF(v16, v17);
  String::String(v33, a3);
  v19 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v34 >= 8 )
    v20 = v35;
  else
    v20 = &v35;
  v21 = v19->functions->NewStringUTF(v19, v20);
  String::String(v36, a4);
  v22 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v37 >= 8 )
    v23 = v38;
  else
    v23 = &v38;
  v24 = v22->functions->NewStringUTF(v22, v23);
  v25 = safe_jni::PrepareArgs<std::vector<std::byte>,String>::val(a5, a6);
  v27 = v26;
  String::~String(v36);
  String::~String(v33);
  String::~String(v30);
  *a7 = v15;
  a7[1] = v18;
  a7[2] = v21;
  a7[3] = v24;
  a7[4] = v25;
  a7[5] = v27;
  String::~String(v28);
}
// A46C34: variable 'v26' is possibly undefined
