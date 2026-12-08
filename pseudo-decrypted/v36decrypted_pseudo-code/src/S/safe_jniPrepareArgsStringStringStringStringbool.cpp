//
// Group: safe_jniPrepareArgsStringStringStringStringbool
// Total functions: 1
//

//----- (0000000000981DF4) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,String,String,bool>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        char *a5@<X4>,
        __int64 a6@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v12; // x1
  __int64 v13; // x21
  JNIEnv *v14; // x0
  char *v15; // x1
  __int64 v16; // x24
  JNIEnv *v17; // x0
  char *v18; // x1
  __int64 v19; // x23
  JNIEnv *v20; // x0
  char *v21; // x1
  __int64 v22; // x0
  char v23; // w22
  __int64 v24; // x20
  _DWORD v25[2]; // [xsp+0h] [xbp-80h] BYREF
  char *v26; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v27[4]; // [xsp+10h] [xbp-70h] BYREF
  int v28; // [xsp+14h] [xbp-6Ch]
  char *v29; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v30[4]; // [xsp+20h] [xbp-60h] BYREF
  int v31; // [xsp+24h] [xbp-5Ch]
  char *v32; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v33[4]; // [xsp+30h] [xbp-50h] BYREF
  int v34; // [xsp+34h] [xbp-4Ch]
  char *v35; // [xsp+38h] [xbp-48h] BYREF

  String::String(v25, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v25[1] >= 8 )
    v12 = v26;
  else
    v12 = &v26;
  v13 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v12);
  String::String(v27, a2);
  v14 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v28 >= 8 )
    v15 = v29;
  else
    v15 = &v29;
  v16 = v14->functions->NewStringUTF(v14, v15);
  String::String(v30, a3);
  v17 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v31 >= 8 )
    v18 = v32;
  else
    v18 = &v32;
  v19 = v17->functions->NewStringUTF(v17, v18);
  String::String(v33, a4);
  v20 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v34 >= 8 )
    v21 = v35;
  else
    v21 = &v35;
  v22 = v20->functions->NewStringUTF(v20, v21);
  v23 = *a5;
  v24 = v22;
  String::~String(v33);
  String::~String(v30);
  String::~String(v27);
  *a6 = v13;
  *(a6 + 8) = v16;
  *(a6 + 16) = v19;
  *(a6 + 24) = v24;
  *(a6 + 32) = v23;
  String::~String(v25);
}
