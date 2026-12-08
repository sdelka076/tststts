//
// Group: titancomsupercellidIdShopClaimInProgress
// Total functions: 5
//

//----- (00000000001C5D2C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id21IdShopClaimInProgressC1EP8_jobject'
__int64 __fastcall titan::com::supercell::id::IdShopClaimInProgress::IdShopClaimInProgress(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7E7F8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7E7F8: using guessed type __int64 (__fastcall *off_D7E7F8)(safe_jni::JavaClass *__hidden this);

//----- (00000000003A5D54) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdShopClaimInProgress::getId@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method = "getId";
      qword_11F08D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdShopClaimInProgress,String>::operator()<>(
           &titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method,
           *(a1 + 8),
           a2);
}
// 11F08D0: using guessed type __int64 titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method;
// 11F08D8: using guessed type __int64;
// 11F37D0: using guessed type char `guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getId(void)::method;

//----- (0000000000553E24) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdShopClaimInProgress::getClaimToken@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method = "getClaimToken";
      qword_11F6DC8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdShopClaimInProgress,String>::operator()<>(
           &titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method,
           *(a1 + 8),
           a2);
}
// 11F65D0: using guessed type char `guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method;
// 11F6DC0: using guessed type __int64 titan::com::supercell::id::IdShopClaimInProgress::getClaimToken(void)::method;
// 11F6DC8: using guessed type __int64;

//----- (000000000086941C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdShopClaimInProgress::getProductId@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method = "getProductId";
      qword_11F75D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdShopClaimInProgress,String>::operator()<>(
           &titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method,
           *(a1 + 8),
           a2);
}
// 11F75D0: using guessed type __int64 titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method;
// 11F75D8: using guessed type __int64;
// 11F7928: using guessed type char `guard variable for'titan::com::supercell::id::IdShopClaimInProgress::getProductId(void)::method;

//----- (00000000009920E4) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdShopClaimInProgress::~IdShopClaimInProgress(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
