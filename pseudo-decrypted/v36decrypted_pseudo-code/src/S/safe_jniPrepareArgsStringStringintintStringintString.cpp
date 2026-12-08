//
// Group: safe_jniPrepareArgsStringStringintintStringintString
// Total functions: 1
//

//----- (0000000000A07078) ----------------------------------------------------
void __usercall safe_jni::PrepareArgs<String,String,int,int,String,int,String>::val(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        int *a3@<X2>,
        int *a4@<X3>,
        __int64 a5@<X4>,
        int *a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X8>)
{
  JNIEnv *JniEnvEv; // x0
  char *v16; // x1
  __int64 v17; // x20
  JNIEnv *v18; // x0
  char *v19; // x1
  __int64 v20; // x0
  int v21; // w25
  int v22; // w26
  __int64 v23; // x24
  JNIEnv *v24; // x0
  char *v25; // x1
  __int64 v26; // x0
  int v27; // w23
  __int64 v28; // x22
  JNIEnv *v29; // x0
  char *v30; // x1
  __int64 v31; // x21
  _DWORD v32[2]; // [xsp+0h] [xbp-90h] BYREF
  char *v33; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v34[4]; // [xsp+10h] [xbp-80h] BYREF
  int v35; // [xsp+14h] [xbp-7Ch]
  char *v36; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v37[4]; // [xsp+20h] [xbp-70h] BYREF
  int v38; // [xsp+24h] [xbp-6Ch]
  char *v39; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v40[4]; // [xsp+30h] [xbp-60h] BYREF
  int v41; // [xsp+34h] [xbp-5Ch]
  char *v42; // [xsp+38h] [xbp-58h] BYREF

  String::String(v32, a1);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v32[1] >= 8 )
    v16 = v33;
  else
    v16 = &v33;
  v17 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v16);
  String::String(v34, a2);
  v18 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v35 >= 8 )
    v19 = v36;
  else
    v19 = &v36;
  v20 = v18->functions->NewStringUTF(v18, v19);
  v21 = *a3;
  v22 = *a4;
  v23 = v20;
  String::String(v37, a5);
  v24 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v38 >= 8 )
    v25 = v39;
  else
    v25 = &v39;
  v26 = v24->functions->NewStringUTF(v24, v25);
  v27 = *a6;
  v28 = v26;
  String::String(v40, a7);
  v29 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v41 >= 8 )
    v30 = v42;
  else
    v30 = &v42;
  v31 = v29->functions->NewStringUTF(v29, v30);
  String::~String(v40);
  String::~String(v37);
  String::~String(v34);
  *a8 = v17;
  *(a8 + 8) = v23;
  *(a8 + 16) = v21;
  *(a8 + 20) = v22;
  *(a8 + 24) = v28;
  *(a8 + 32) = v27;
  *(a8 + 40) = v31;
  String::~String(v32);
}
