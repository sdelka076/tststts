//
// Group: titancomsupercellidIdPendingLogin
// Total functions: 3
//

//----- (0000000000463B70) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id14IdPendingLoginC1ERK6StringS6_b'
void __fastcall titan::com::supercell::id::IdPendingLogin::IdPendingLogin(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  *a1 = &off_D7E798;
  a1[1] = 0;
  String::String(v8, a2);
  String::String(v7, a3);
  a1[1] = safe_jni::ctor<titan::com::supercell::id::IdPendingLogin>::operator()<String,String,bool>(
            &titan::com::supercell::id::IdPendingLogin::IdPendingLogin(String const&,String const&,bool)::ctor,
            v8,
            v7,
            a4 & 1);
  String::~String(v7);
  String::~String(v8);
}
// D7E798: using guessed type __int64 (__fastcall *off_D7E798)(safe_jni::JavaClass *__hidden this);

//----- (00000000007B4D4C) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::id::IdPendingLogin::IdPendingLogin(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7E798;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7E798: using guessed type __int64 (__fastcall *off_D7E798)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A3897C) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdPendingLogin::~IdPendingLogin(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
