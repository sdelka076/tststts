//
// Group: titancomsupercellidIdIngameFriend
// Total functions: 3
//

//----- (000000000044D0A8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id14IdIngameFriendC1ERK6StringS6_S6_S6_S6_b'
void __fastcall titan::com::supercell::id::IdIngameFriend::IdIngameFriend(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _BYTE v13[16]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v14[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v15[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v16[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-40h] BYREF

  *a1 = &off_D7E4D0;
  a1[1] = 0;
  String::String(v17, a2);
  String::String(v16, a3);
  String::String(v15, a4);
  String::String(v14, a5);
  String::String(v13, a6);
  a1[1] = safe_jni::ctor<titan::com::supercell::id::IdIngameFriend>::operator()<String,String,String,String,String,bool>(
            &titan::com::supercell::id::IdIngameFriend::IdIngameFriend(String const&,String const&,String const&,String const&,String const&,bool)::ctor,
            v17,
            v16,
            v15,
            v14,
            v13,
            a7 & 1);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
}
// D7E4D0: using guessed type __int64 (__fastcall *off_D7E4D0)(safe_jni::JavaClass *__hidden this);

//----- (000000000049F638) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id14IdIngameFriendC1EP8_jobject'
__int64 __fastcall titan::com::supercell::id::IdIngameFriend::IdIngameFriend(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7E4D0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7E4D0: using guessed type __int64 (__fastcall *off_D7E4D0)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A4233C) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdIngameFriend::~IdIngameFriend(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
