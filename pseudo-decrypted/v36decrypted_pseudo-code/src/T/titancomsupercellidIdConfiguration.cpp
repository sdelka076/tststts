//
// Group: titancomsupercellidIdConfiguration
// Total functions: 3
//

//----- (000000000055EC40) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id15IdConfigurationC1ERK6StringS6_S6_S6_S6_S6_S6_S6_S6_llbbS6_S6_S6_S6_S6_bbbS6_'
void __fastcall titan::com::supercell::id::IdConfiguration::IdConfiguration(
        _QWORD *a1,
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
  _BYTE v30[16]; // [xsp+C8h] [xbp-148h] BYREF
  _BYTE v31[16]; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE v32[16]; // [xsp+E8h] [xbp-128h] BYREF
  _BYTE v33[16]; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE v34[16]; // [xsp+108h] [xbp-108h] BYREF
  _BYTE v35[16]; // [xsp+118h] [xbp-F8h] BYREF
  _BYTE v36[16]; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE v37[16]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v38[16]; // [xsp+148h] [xbp-C8h] BYREF
  _BYTE v39[16]; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v40[16]; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE v41[16]; // [xsp+178h] [xbp-98h] BYREF
  _BYTE v42[16]; // [xsp+188h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+198h] [xbp-78h] BYREF
  _BYTE v44[24]; // [xsp+1A8h] [xbp-68h] BYREF

  *a1 = &off_D7F7F8;
  a1[1] = 0;
  String::String(v44, a2);
  String::String(v43, a3);
  String::String(v42, a4);
  String::String(v41, a5);
  String::String(v40, a6);
  String::String(v39, a7);
  String::String(v38, a8);
  String::String(v37, a9);
  String::String(v36, a10);
  String::String(v35, a15);
  String::String(v34, a16);
  String::String(v33, a17);
  String::String(v32, a18);
  String::String(v31, a19);
  String::String(v30, a23);
  a1[1] = safe_jni::ctor<titan::com::supercell::id::IdConfiguration>::operator()<String,String,String,String,String,String,String,String,String,long,long,bool,bool,String,String,String,String,String,bool,bool,bool,String>(
            &titan::com::supercell::id::IdConfiguration::IdConfiguration(String const&,String const&,String const&,String const&,String const&,String const&,String const&,String const&,String const&,long,long,bool,bool,String const&,String const&,String const&,String const&,String const&,bool,bool,bool,String const&)::ctor,
            v44,
            v43,
            v42,
            v41,
            v40,
            v39,
            v38,
            v37,
            v36,
            a11,
            a12,
            a13 & 1,
            a14 & 1,
            v35,
            v34,
            v33,
            v32,
            v31,
            a20 & 1,
            a21 & 1,
            a22 & 1,
            v30);
  String::~String(v30);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  String::~String(v40);
  String::~String(v41);
  String::~String(v42);
  String::~String(v43);
  String::~String(v44);
}
// D7F7F8: using guessed type __int64 (__fastcall *off_D7F7F8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000617370) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::id::IdConfiguration::IdConfiguration(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D7F7F8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7F7F8: using guessed type __int64 (__fastcall *off_D7F7F8)(safe_jni::JavaClass *__hidden this);

//----- (000000000099913C) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdConfiguration::~IdConfiguration(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
