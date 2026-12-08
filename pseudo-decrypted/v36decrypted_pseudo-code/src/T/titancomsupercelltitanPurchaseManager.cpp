//
// Group: titancomsupercelltitanPurchaseManager
// Total functions: 15
//

//----- (0000000000262F14) ----------------------------------------------------
void titan::com::supercell::titan::PurchaseManager::updateDetails()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method[0] = "updateDetails";
    titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method);
}
// 11F9968: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method;
// 120A750: using guessed type _QWORD titan::com::supercell::titan::PurchaseManager::updateDetails(void)::method[2];

//----- (0000000000285BF8) ----------------------------------------------------
bool titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method = "isWaitingForTransaction";
    qword_11F3650 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,bool>::operator()<>(&titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method);
}
// 11F3648: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method;
// 11F3650: using guessed type __int64;
// 11FD5F8: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::isWaitingForTransaction(void)::method;

//----- (0000000000325790) ----------------------------------------------------
void titan::com::supercell::titan::PurchaseManager::stopBillingTransactions()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method = "stopBillingTransactions";
    qword_11F6D18 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(&titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method);
}
// 11F0978: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method;
// 11F6D10: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::stopBillingTransactions(void)::method;
// 11F6D18: using guessed type __int64;

//----- (0000000000535764) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::addProduct(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned __int8 v7; // w8
  __int64 v14; // x1
  int v15; // w0
  _BYTE v17[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v18[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v19[16]; // [xsp+30h] [xbp-50h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-40h] BYREF

  v7 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method);
  v14 = a1;
  if ( (v7 & 1) == 0 )
  {
    v15 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method);
    v14 = a1;
    if ( v15 )
    {
      titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method = "addProduct";
      qword_11FBD50 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method);
      v14 = a1;
    }
  }
  String::String(v20, v14);
  String::String(v19, a2);
  String::String(v18, a5);
  String::String(v17, a7);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,String,int,int,String,int,String>(
    &titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method,
    v20,
    v19,
    a3,
    a4,
    v18,
    a6,
    v17);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
}
// 11EF0B8: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method;
// 11FBD48: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::addProduct(String const&,String const&,int,int,String const&,int,String const&)::method;
// 11FBD50: using guessed type __int64;

//----- (000000000056AAA8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::addSku(__int64 a1, char a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method);
    v4 = v7;
    if ( v5 )
    {
      titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method = "addSku";
      qword_11F7338 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method);
      v4 = v7;
    }
  }
  String::String(v6, v4);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,bool>(
    &titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method,
    v6,
    a2 & 1);
  String::~String(v6);
}
// 11F7330: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method;
// 11F7338: using guessed type __int64;
// 11F8310: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::addSku(String const&,bool)::method;

//----- (00000000005E2DA0) ----------------------------------------------------
void titan::com::supercell::titan::PurchaseManager::startBillingTransactions()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method = "startBillingTransactions";
    qword_11FD708 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(&titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method);
}
// 11F73E8: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method;
// 11FD700: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::startBillingTransactions(void)::method;
// 11FD708: using guessed type __int64;

//----- (00000000006FB200) ----------------------------------------------------
void __usercall titan::com::supercell::titan::PurchaseManager::getProductDetails(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  __int64 v3; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method);
    v3 = v7;
    if ( v5 )
    {
      titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method = "getProductDetails";
      qword_11FBC08 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method);
      v3 = v7;
    }
  }
  String::String(v6, v3);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,String>::operator()<String>(
    &titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method,
    v6,
    a2);
  String::~String(v6);
}
// 11F7050: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method;
// 11FBC00: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::getProductDetails(String const&)::method;
// 11FBC08: using guessed type __int64;

//----- (00000000007DB464) ----------------------------------------------------
void titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method = "cppBillingDestroyed";
    qword_11F2F78 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(&titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method);
}
// 11F0338: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method;
// 11F2F70: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed(void)::method;
// 11F2F78: using guessed type __int64;

//----- (0000000000890398) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan15PurchaseManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::PurchaseManager::PurchaseManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D76648;
  return result;
}
// D76648: using guessed type __int64 (__fastcall *off_D76648)(safe_jni::JavaClass *__hidden this);
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (000000000089BE84) ----------------------------------------------------
void titan::com::supercell::titan::PurchaseManager::cppBillingCreated()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method = "cppBillingCreated";
    qword_11F3538 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<>(&titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method);
}
// 11F3530: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method;
// 11F3538: using guessed type __int64;
// 11FBC10: using guessed type int `guard variable for'titan::com::supercell::titan::PurchaseManager::cppBillingCreated(void)::method;

//----- (00000000008BE9F0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::finishTransaction(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method = "finishTransaction";
      str_120A870 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String>(
    &titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F2B90: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method;
// 120A868: using guessed type _QWORD titan::com::supercell::titan::PurchaseManager::finishTransaction(String const&)::method;

//----- (00000000008C9C04) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::setAccountId(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method = "setAccountId";
      qword_11FC118 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String,String>(
    &titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11F2DD8: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method;
// 11FC110: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::setAccountId(String const&,String const&)::method;
// 11FC118: using guessed type __int64;

//----- (00000000008F5384) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::buyProduct(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method = "buyProduct";
      qword_11F6778 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,void>::operator()<String>(
    &titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EF098: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method;
// 11F6770: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::buyProduct(String const&)::method;
// 11F6778: using guessed type __int64;

//----- (0000000000928B64) ----------------------------------------------------
bool titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method) )
  {
    titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method = "arePaymentsAvailable";
    qword_11F3060 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::PurchaseManager,bool>::operator()<>(&titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method);
}
// 11F3058: using guessed type __int64 titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method;
// 11F3060: using guessed type __int64;
// 11FBD40: using guessed type char `guard variable for'titan::com::supercell::titan::PurchaseManager::arePaymentsAvailable(void)::method;

//----- (0000000000A6EF8C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::PurchaseManager::~PurchaseManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
