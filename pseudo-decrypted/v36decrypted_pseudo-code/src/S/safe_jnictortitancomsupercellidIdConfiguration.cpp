//
// Group: safe_jnictortitancomsupercellidIdConfiguration
// Total functions: 1
//

//----- (0000000000A4EC54) ----------------------------------------------------
__int64 __fastcall safe_jni::ctor<titan::com::supercell::id::IdConfiguration>::operator()<String,String,String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        char a13,
        char a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        char a20,
        char a21,
        char a22,
        __int64 a23)
{
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v25; // x23
  __int64 v26; // x22
  __int64 v27; // x24
  __int64 v28; // x19
  __int64 v29; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v31; // x1
  JNIEnv *v32; // x27
  char *v33; // x3
  __int64 v34; // x19
  __int64 v35; // x26
  __int64 v36; // x27
  int v37; // w28
  int v38; // w20
  jstring v39; // x21
  int v40; // w22
  int v41; // w24
  int v42; // w23
  jstring v43; // x25
  JNIEnv *v44; // x0
  __int64 v45; // x19
  __int64 v47; // [xsp+30h] [xbp-230h]
  __int64 v48; // [xsp+38h] [xbp-228h]
  __int64 v49; // [xsp+68h] [xbp-1F8h]
  __int128 v50; // [xsp+90h] [xbp-1D0h]
  __int128 v51; // [xsp+A0h] [xbp-1C0h]
  __int128 v52; // [xsp+B0h] [xbp-1B0h]
  __int128 v54; // [xsp+C0h] [xbp-1A0h]
  __int64 v55; // [xsp+D8h] [xbp-188h]
  jstring v56; // [xsp+D8h] [xbp-188h]
  __int64 v57; // [xsp+E0h] [xbp-180h]
  jstring v58; // [xsp+E0h] [xbp-180h]
  __int64 v59; // [xsp+E8h] [xbp-178h]
  jstring v60; // [xsp+E8h] [xbp-178h]
  __int64 v61; // [xsp+F0h] [xbp-170h]
  jstring v62; // [xsp+F0h] [xbp-170h]
  __int64 v63; // [xsp+F8h] [xbp-168h]
  jstring v64; // [xsp+F8h] [xbp-168h]
  __int64 v65; // [xsp+100h] [xbp-160h]
  __int64 v66; // [xsp+100h] [xbp-160h]
  jstring v67; // [xsp+108h] [xbp-158h] BYREF
  jstring v68; // [xsp+110h] [xbp-150h]
  jstring v69; // [xsp+118h] [xbp-148h]
  jstring v70; // [xsp+120h] [xbp-140h]
  jstring v71; // [xsp+128h] [xbp-138h]
  __int128 v72; // [xsp+130h] [xbp-130h]
  __int128 v73; // [xsp+140h] [xbp-120h]
  __int64 v74; // [xsp+150h] [xbp-110h]
  __int64 v75; // [xsp+158h] [xbp-108h]
  unsigned __int8 v76; // [xsp+160h] [xbp-100h]
  unsigned __int8 v77; // [xsp+161h] [xbp-FFh]
  __int128 v78; // [xsp+168h] [xbp-F8h]
  __int128 v79; // [xsp+178h] [xbp-E8h]
  jstring v80; // [xsp+188h] [xbp-D8h]
  unsigned __int8 v81; // [xsp+190h] [xbp-D0h]
  unsigned __int8 v82; // [xsp+191h] [xbp-CFh]
  unsigned __int8 v83; // [xsp+192h] [xbp-CEh]
  jstring v84; // [xsp+198h] [xbp-C8h]
  _QWORD v85[2]; // [xsp+1A0h] [xbp-C0h] BYREF
  _QWORD v86[2]; // [xsp+1B0h] [xbp-B0h] BYREF
  __int64 v87; // [xsp+1C0h] [xbp-A0h] BYREF
  char *v88; // [xsp+1C8h] [xbp-98h] BYREF
  char v89[4]; // [xsp+1D4h] [xbp-8Ch] BYREF
  char v90[4]; // [xsp+1D8h] [xbp-88h] BYREF
  char v91[4]; // [xsp+1DCh] [xbp-84h] BYREF
  char v92[4]; // [xsp+1E0h] [xbp-80h] BYREF
  char v93[4]; // [xsp+1E4h] [xbp-7Ch] BYREF
  _QWORD v94[2]; // [xsp+1E8h] [xbp-78h] BYREF
  _QWORD v95[3]; // [xsp+1F8h] [xbp-68h] BYREF

  v93[0] = a13 & 1;
  v23 = a23;
  v25 = a18;
  v24 = a19;
  v27 = a16;
  v26 = a17;
  v28 = a15;
  v92[0] = a14 & 1;
  v29 = a2;
  v91[0] = a20 & 1;
  v90[0] = a21 & 1;
  v89[0] = a22 & 1;
  if ( !ZZN8safe_jni4ctorIN5titan3com9supercell2id15IdConfigurationEEclIJ6StringS8_S8_S8_S8_S8_S8_S8_S8_llbbS8_S8_S8_S8_S8_bbbS8_EEEP8_jobjectDpT_E9_methodId )
  {
    v55 = a3;
    v57 = a4;
    v59 = a5;
    v61 = a6;
    v63 = a7;
    v65 = a8;
    safe_jni::FuncSignature<String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::toString(v95);
    operator+("Ljava/lang/String;", v95, v94);
    String::~String(v95);
    operator+("Ljava/lang/String;", v94, v85);
    String::~String(v94);
    operator+("(", v85, v86);
    operator+(v86, ")V", &v87);
    String::~String(v86);
    String::~String(v85);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v31 = ZN5titan3com9supercell2id15IdConfiguration8_s_classE;
    v32 = JniEnvEv;
    if ( !ZN5titan3com9supercell2id15IdConfiguration8_s_classE )
    {
      ZN5titan3com9supercell2id15IdConfiguration8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdConfiguration");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v31 = ZN5titan3com9supercell2id15IdConfiguration8_s_classE;
    }
    if ( SHIDWORD(v87) >= 8 )
      v33 = v88;
    else
      v33 = &v88;
    ZZN8safe_jni4ctorIN5titan3com9supercell2id15IdConfigurationEEclIJ6StringS8_S8_S8_S8_S8_S8_S8_S8_llbbS8_S8_S8_S8_S8_bbbS8_EEEP8_jobjectDpT_E9_methodId = v32->functions->GetMethodID(v32, v31, "<init>", v33);
    String::~String(&v87);
    a7 = v63;
    a8 = v65;
    a5 = v59;
    a6 = v61;
    a3 = v55;
    a4 = v57;
    v29 = a2;
  }
  safe_jni::PrepareArgs<String,String,String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>::val(
    v29,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    &v67,
    a10,
    &a11,
    &a12,
    v93,
    v92,
    v28,
    v27,
    v26,
    v25,
    v24,
    v91,
    v90,
    v89,
    v23);
  v34 = ZN5titan3com9supercell2id15IdConfiguration8_s_classE;
  if ( !ZN5titan3com9supercell2id15IdConfiguration8_s_classE )
  {
    ZN5titan3com9supercell2id15IdConfiguration8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/id/IdConfiguration");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v34 = ZN5titan3com9supercell2id15IdConfiguration8_s_classE;
  }
  v36 = v74;
  v35 = v75;
  v37 = v76;
  v38 = v77;
  v66 = ZZN8safe_jni4ctorIN5titan3com9supercell2id15IdConfigurationEEclIJ6StringS8_S8_S8_S8_S8_S8_S8_S8_llbbS8_S8_S8_S8_S8_bbbS8_EEEP8_jobjectDpT_E9_methodId;
  v39 = v80;
  v40 = v81;
  v41 = v82;
  v64 = v67;
  v42 = v83;
  v43 = v84;
  v62 = v69;
  v58 = v68;
  v60 = v71;
  v56 = v70;
  v54 = v72;
  v52 = v73;
  v51 = v79;
  v50 = v78;
  v44 = ___ZN8safe_jni9GetJniEnvEv();
  LODWORD(v49) = v40;
  LODWORD(v48) = v38;
  LODWORD(v47) = v37;
  v45 = _JNIEnv::NewObject(
          v44,
          v34,
          v66,
          v64,
          v58,
          v62,
          v56,
          v60,
          v54,
          v52,
          v36,
          v35,
          v47,
          v48,
          v50,
          v51,
          v39,
          v49,
          v41,
          v42,
          v43);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v84);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v80);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(*(&v79 + 1));
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v79);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(*(&v78 + 1));
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v78);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(*(&v73 + 1));
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v73);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(*(&v72 + 1));
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v72);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v71);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v70);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v69);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v68);
  ___ZN8safe_jni11ReleaseArgsEP8_jstring(v67);
  return v45;
}
// A4EF3C: variable 'v47' is possibly undefined
// A4EF3C: variable 'v48' is possibly undefined
// A4EF3C: variable 'v49' is possibly undefined
