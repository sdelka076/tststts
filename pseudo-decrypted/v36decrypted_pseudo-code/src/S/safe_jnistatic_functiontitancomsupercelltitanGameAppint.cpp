//
// Group: safe_jnistatic_functiontitancomsupercelltitanGameAppint
// Total functions: 1
//

//----- (00000000009CDB60) ----------------------------------------------------
__int64 __fastcall safe_jni::static_function<titan::com::supercell::titan::GameApp,int>::operator()<String,String,int,long,int,String,String,String,String,String,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x26
  __int64 v13; // x27
  JNIEnv *JniEnvEv; // x0
  _jclass *v17; // x1
  JNIEnv *v18; // x19
  char *v19; // x3
  JNIEnv *v20; // x0
  char *v21; // x1
  _jstring *v22; // x20
  unsigned int v23; // w19
  _jstring *v24; // x21
  _jstring *v25; // x22
  _jstring *v26; // x23
  _jstring *v27; // x24
  _jstring *v28; // x25
  _jstring *v29; // x27
  _jclass *v30; // x1
  unsigned int v31; // w19
  __int64 v33; // [xsp+30h] [xbp-1E0h]
  unsigned int v35; // [xsp+38h] [xbp-1D8h]
  _jstring *v37; // [xsp+40h] [xbp-1D0h]
  _QWORD v39[2]; // [xsp+50h] [xbp-1C0h] BYREF
  _QWORD v40[2]; // [xsp+60h] [xbp-1B0h] BYREF
  _QWORD v41[2]; // [xsp+70h] [xbp-1A0h] BYREF
  __int64 v42; // [xsp+80h] [xbp-190h] BYREF
  char *v43; // [xsp+88h] [xbp-188h] BYREF
  int v44; // [xsp+94h] [xbp-17Ch] BYREF
  __int64 v45; // [xsp+98h] [xbp-178h] BYREF
  int v46; // [xsp+A4h] [xbp-16Ch] BYREF
  _QWORD v47[2]; // [xsp+A8h] [xbp-168h] BYREF
  _QWORD v48[2]; // [xsp+B8h] [xbp-158h] BYREF
  _QWORD v49[2]; // [xsp+C8h] [xbp-148h] BYREF
  _jstring *v50; // [xsp+D8h] [xbp-138h] BYREF
  unsigned int v51; // [xsp+E0h] [xbp-130h]
  __int64 v52; // [xsp+E8h] [xbp-128h]
  unsigned int v53; // [xsp+F0h] [xbp-120h]
  _jstring *v54; // [xsp+F8h] [xbp-118h]
  _jstring *v55; // [xsp+100h] [xbp-110h]
  _jstring *v56; // [xsp+108h] [xbp-108h]
  _jstring *v57; // [xsp+110h] [xbp-100h]
  _jstring *v58; // [xsp+118h] [xbp-F8h]
  _jstring *v59; // [xsp+120h] [xbp-F0h]
  _BYTE v60[4]; // [xsp+128h] [xbp-E8h] BYREF
  int v61; // [xsp+12Ch] [xbp-E4h]
  char *v62; // [xsp+130h] [xbp-E0h] BYREF
  _QWORD v63[2]; // [xsp+138h] [xbp-D8h] BYREF
  _QWORD v64[2]; // [xsp+148h] [xbp-C8h] BYREF
  _QWORD v65[2]; // [xsp+158h] [xbp-B8h] BYREF
  _QWORD v66[2]; // [xsp+168h] [xbp-A8h] BYREF
  _QWORD v67[2]; // [xsp+178h] [xbp-98h] BYREF
  _QWORD v68[2]; // [xsp+188h] [xbp-88h] BYREF
  _QWORD v69[2]; // [xsp+198h] [xbp-78h] BYREF
  _BYTE v70[24]; // [xsp+1A8h] [xbp-68h] BYREF

  v46 = a4;
  v45 = a5;
  v44 = a6;
  v12 = a8;
  v13 = a7;
  if ( !*(a1 + 8) )
  {
    String::String(v70, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14684);
    operator+("Ljava/lang/String;", v70, v69);
    String::~String(v70);
    operator+("Ljava/lang/String;", v69, v68);
    String::~String(v69);
    operator+("Ljava/lang/String;", v68, v67);
    String::~String(v68);
    operator+("Ljava/lang/String;", v67, v66);
    String::~String(v67);
    operator+("Ljava/lang/String;", v66, v65);
    String::~String(v66);
    operator+("Ljava/lang/String;", v65, v64);
    String::~String(v65);
    operator+("I", v64, v63);
    String::~String(v64);
    operator+("J", v63, v49);
    String::~String(v63);
    operator+("I", v49, v48);
    String::~String(v49);
    operator+("Ljava/lang/String;", v48, v47);
    String::~String(v48);
    operator+("Ljava/lang/String;", v47, v39);
    String::~String(v47);
    operator+("(", v39, v40);
    operator+(v40, ")", v41);
    operator+(v41, "I", &v42);
    String::~String(v41);
    String::~String(v40);
    String::~String(v39);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v17 = str_120B120;
    v18 = JniEnvEv;
    if ( !str_120B120 )
    {
      str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v17 = str_120B120;
    }
    if ( SHIDWORD(v42) >= 8 )
      v19 = v43;
    else
      v19 = &v43;
    *(a1 + 8) = v18->functions->GetStaticMethodID(v18, v17, *a1, v19);
    String::~String(&v42);
    v13 = a7;
    v12 = a8;
  }
  String::String(v60, a2);
  v20 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v61 >= 8 )
    v21 = v62;
  else
    v21 = &v62;
  v37 = v20->functions->NewStringUTF(v20, v21);
  safe_jni::PrepareArgs<String,int,long,int,String,String,String,String,String,String>::val(
    a3,
    &v46,
    &v45,
    &v44,
    v13,
    v12,
    a9,
    a10,
    &v50,
    a11,
    a12);
  v22 = v50;
  v23 = v53;
  v24 = v54;
  v25 = v55;
  v35 = v51;
  v26 = v56;
  v27 = v57;
  v29 = v58;
  v28 = v59;
  v33 = v52;
  String::~String(v60);
  v30 = str_120B120;
  if ( !str_120B120 )
  {
    str_120B120 = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/GameApp");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v30 = str_120B120;
  }
  v31 = safe_jni::Convert<int,void>::CallStaticFunction(
          *(a1 + 8),
          v30,
          v37,
          v22,
          v35,
          v33,
          v23,
          v24,
          v25,
          v26,
          v27,
          v29,
          v28);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v28);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v29);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v27);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v26);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v25);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v24);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v22);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v37);
  return v31;
}
