//
// Group: titancomsupercellidIdFriend
// Total functions: 5
//

//----- (000000000022F5A4) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdFriend::getName@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdFriend::getName(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdFriend::getName(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdFriend::getName(void)::method = "getName";
      qword_11F69D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdFriend::getName(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdFriend,String>::operator()<>(
           &titan::com::supercell::id::IdFriend::getName(void)::method,
           *(a1 + 8),
           a2);
}
// 11F69D0: using guessed type __int64 titan::com::supercell::id::IdFriend::getName(void)::method;
// 11F69D8: using guessed type __int64;
// 11F7920: using guessed type char `guard variable for'titan::com::supercell::id::IdFriend::getName(void)::method;

//----- (000000000025093C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdFriend::getAvatarImage@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdFriend::getAvatarImage(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdFriend::getAvatarImage(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdFriend::getAvatarImage(void)::method = "getAvatarImage";
      str_120A950 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdFriend::getAvatarImage(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdFriend,String>::operator()<>(
           &titan::com::supercell::id::IdFriend::getAvatarImage(void)::method,
           *(a1 + 8),
           a2);
}
// 11EE810: using guessed type char `guard variable for'titan::com::supercell::id::IdFriend::getAvatarImage(void)::method;
// 120A948: using guessed type const char *titan::com::supercell::id::IdFriend::getAvatarImage(void)::method;

//----- (000000000040C878) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id8IdFriendC1EP8_jobject'
__int64 __fastcall titan::com::supercell::id::IdFriend::IdFriend(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7DB18;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7DB18: using guessed type __int64 (__fastcall *off_D7DB18)(safe_jni::JavaClass *__hidden this);

//----- (0000000000616C10) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdFriend::getSupercellId@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdFriend::getSupercellId(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdFriend::getSupercellId(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdFriend::getSupercellId(void)::method = "getSupercellId";
      qword_11FF8C8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdFriend::getSupercellId(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdFriend,String>::operator()<>(
           &titan::com::supercell::id::IdFriend::getSupercellId(void)::method,
           *(a1 + 8),
           a2);
}
// 11F69A8: using guessed type char `guard variable for'titan::com::supercell::id::IdFriend::getSupercellId(void)::method;
// 11FF8C0: using guessed type __int64 titan::com::supercell::id::IdFriend::getSupercellId(void)::method;
// 11FF8C8: using guessed type __int64;

//----- (00000000009D9A58) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdFriend::~IdFriend(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
