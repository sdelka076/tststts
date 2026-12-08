//
// Group: titancomsupercellidIdShopProduct
// Total functions: 4
//

//----- (0000000000458DD0) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::id::IdShopProduct::getQuantity(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::id::IdShopProduct::getQuantity(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdShopProduct::getQuantity(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::id::IdShopProduct::getQuantity(void)::method = "getQuantity";
      qword_11FD598 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdShopProduct::getQuantity(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdShopProduct,int>::operator()<>(
           &titan::com::supercell::id::IdShopProduct::getQuantity(void)::method,
           *(a1 + 8));
}
// 11F3088: using guessed type char `guard variable for'titan::com::supercell::id::IdShopProduct::getQuantity(void)::method;
// 11FD590: using guessed type __int64 titan::com::supercell::id::IdShopProduct::getQuantity(void)::method;
// 11FD598: using guessed type __int64;

//----- (00000000006E5B5C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::id::IdShopProduct::getProductId@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::id::IdShopProduct::getProductId(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::id::IdShopProduct::getProductId(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::id::IdShopProduct::getProductId(void)::method = "getProductId";
      qword_11EE6F8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::id::IdShopProduct::getProductId(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::id::IdShopProduct,String>::operator()<>(
           &titan::com::supercell::id::IdShopProduct::getProductId(void)::method,
           *(a1 + 8),
           a2);
}
// 11EE6F0: using guessed type __int64 titan::com::supercell::id::IdShopProduct::getProductId(void)::method;
// 11EE6F8: using guessed type __int64;
// 11F6F58: using guessed type char `guard variable for'titan::com::supercell::id::IdShopProduct::getProductId(void)::method;

//----- (0000000000760078) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell2id13IdShopProductC1EP8_jobject'
__int64 __fastcall titan::com::supercell::id::IdShopProduct::IdShopProduct(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7B9F8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7B9F8: using guessed type __int64 (__fastcall *off_D7B9F8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A12528) ----------------------------------------------------
void __fastcall titan::com::supercell::id::IdShopProduct::~IdShopProduct(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
