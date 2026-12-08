//
// Group: Billing
// Total functions: 15
//

//----- (0000000000196A64) ----------------------------------------------------
long double __usercall Billing::getReceipt@<Q0>(__int64 a1@<X8>)
{
  long double result; // q0

  *a1 = off_D78020;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 33) = 0u;
  *&result = 0u;
  return result;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000025C3B0) ----------------------------------------------------
void __fastcall Billing::~Billing(_QWORD *a1)
{
  _WORD *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x0

  s_pCurrentBilling = 0;
  v1 = a1[1];
  if ( v1 )
  {
    v3 = *v1;
    v1[8] = 0;
    *(v1 + 3) = 0;
    if ( v3 )
    {
      v5 = (v3 - 8);
      v4 = *(v3 - 8);
      if ( v4 )
      {
        v6 = 16 * v4;
        v7 = v3 - 16;
        do
        {
          String::~String(v7 + v6);
          v6 -= 16;
        }
        while ( v6 );
      }
      ___ZdaPv(v5);
    }
    ___ZdlPv(v1);
  }
  titan::com::supercell::titan::PurchaseManager::cppBillingDestroyed();
  *a1 = 0;
  a1[1] = 0;
  v8 = String::operator=((a1 + 2), str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14399);
  String::~String(v8);
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;

//----- (00000000002A40BC) ----------------------------------------------------
void __fastcall Billing::setAccountId(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v5[4]; // [xsp+0h] [xbp-130h] BYREF
  _BYTE v6[112]; // [xsp+10h] [xbp-120h] BYREF
  int v7[4]; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v8[16]; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v9[2]; // [xsp+A0h] [xbp-90h] BYREF
  _BYTE v10[112]; // [xsp+B0h] [xbp-80h] BYREF

  String::valueOf(a3 | (a2 << 32), v9);
  LogicMD5::LogicMD5(v10, v9);
  String::~String(v9);
  LogicMD5::hexdigest(v10, v8);
  String::String(v7);
  if ( *a4 )
  {
    LogicMD5::LogicMD5(v6, a4);
    LogicMD5::hexdigest(v6, v5);
    String::operator=(v7, v5);
    String::~String(v5);
  }
  titan::com::supercell::titan::PurchaseManager::setAccountId(v8, v7);
  String::~String(v7);
  String::~String(v8);
}

//----- (00000000002B0E74) ----------------------------------------------------
void __fastcall Billing::addProductId(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x21
  __int64 v6; // x8
  __int64 v7; // x23
  __int64 v8; // x22
  int v9; // w8
  int v10; // w1
  __int64 v11; // x9

  v3 = *(a1 + 8);
  LODWORD(v6) = *(v3 + 12);
  if ( v6 < 1 )
    goto LABEL_8;
  v7 = 0;
  v8 = 0;
  while ( !String::equals(*v3 + v7, a2) )
  {
    v6 = *(v3 + 12);
    ++v8;
    v7 += 16;
    if ( v8 >= v6 )
      goto LABEL_8;
  }
  if ( v8 == -1 )
  {
    LODWORD(v6) = *(v3 + 12);
LABEL_8:
    if ( v6 == *(v3 + 8) )
    {
      v9 = 2 * v6;
      if ( v9 )
        v10 = v9;
      else
        v10 = 5;
      LogicArrayList<String>::ensureCapacity(v3, v10);
      LODWORD(v6) = *(v3 + 12);
    }
    v11 = *v3;
    *(v3 + 12) = v6 + 1;
    String::operator=(v11 + 16LL * v6, a2);
    titan::com::supercell::titan::PurchaseManager::addSku(a2, a3 & 1);
  }
}

//----- (00000000003A4B98) ----------------------------------------------------
__int64 __fastcall Billing::isWaitingForProductDetails(__int64 a1)
{
  return *(*(a1 + 8) + 16LL);
}

//----- (00000000003B2FEC) ----------------------------------------------------
__int64 __fastcall Billing::setStoreCountryCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 16, a2);
}

//----- (00000000003F32DC) ----------------------------------------------------
void __fastcall Billing::lookupDetails(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  if ( *(v1 + 12) )
  {
    *(v1 + 16) = 1;
    titan::com::supercell::titan::PurchaseManager::updateDetails();
  }
}

//----- (00000000005D5BB0) ----------------------------------------------------
void __fastcall Billing::addProduct(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, int a7, __int64 a8)
{
  __int64 v16; // x26
  __int64 v17; // x8
  __int64 v18; // x28
  __int64 v19; // x27
  int v20; // w8
  int v21; // w1
  __int64 v22; // x9

  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
  {
    v16 = *(a1 + 8);
    LODWORD(v17) = *(v16 + 12);
    if ( v17 >= 1 )
    {
      v18 = 0;
      v19 = 0;
      while ( !String::equals(*v16 + v18, a2) )
      {
        v17 = *(v16 + 12);
        ++v19;
        v18 += 16;
        if ( v19 >= v17 )
          goto LABEL_10;
      }
      if ( v19 != -1 )
        goto LABEL_16;
      LODWORD(v17) = *(v16 + 12);
    }
LABEL_10:
    if ( v17 == *(v16 + 8) )
    {
      v20 = 2 * v17;
      if ( v20 )
        v21 = v20;
      else
        v21 = 5;
      LogicArrayList<String>::ensureCapacity(v16, v21);
      LODWORD(v17) = *(v16 + 12);
    }
    v22 = *v16;
    *(v16 + 12) = v17 + 1;
    String::operator=(v22 + 16LL * v17, a2);
LABEL_16:
    titan::com::supercell::titan::PurchaseManager::addProduct(a2, a3, a4, a5, a6, a7, a8);
  }
}

//----- (00000000005F335C) ----------------------------------------------------
_QWORD *__fastcall Billing::setListener(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (000000000062B36C) ----------------------------------------------------
void __usercall Billing::getProductDetails(__int64 a1@<X1>, _QWORD *a2@<X8>)
{
  __int64 v3; // x19
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  titan::com::supercell::titan::PurchaseManager::getProductDetails(a1, v4);
  v3 = LogicJSONParser::parseJSONObject(v4);
  String::String(a2);
  String::String(a2 + 2);
  String::String(a2 + 4);
  String::String(a2 + 6);
  String::String(a2 + 8);
  String::String(a2 + 10);
  String::String(a2 + 12);
  convertBillingProduct(a2, v3);
  if ( v3 )
  {
    (*(*v3 + 16LL))(v3);
    (*(*v3 + 8LL))(v3);
  }
  String::~String(v4);
}

//----- (00000000007CA674) ----------------------------------------------------
char *__usercall Billing::getStoreCountryCode@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 16);
}

//----- (00000000007F034C) ----------------------------------------------------
// Alternative name is '_ZN7BillingC1Ev'
void __fastcall Billing::Billing(_QWORD *a1)
{
  __int64 v1; // x19
  __int64 v3; // x0
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  v1 = (a1 + 2);
  String::String(a1 + 2);
  *a1 = 0;
  a1[1] = 0;
  String::operator=(v1, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14399);
  v3 = ___Znwm(0x18u);
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  a1[1] = v3;
  s_pCurrentBilling = a1;
  titan::com::supercell::titan::PurchaseManager::cppBillingCreated();
  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
  {
    String::String(v4, "CN");
    String::operator=(v1, v4);
    String::~String(v4);
  }
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;

//----- (00000000008738F0) ----------------------------------------------------
void __fastcall Billing::buyProduct(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v4; // x22
  __int64 v5; // x21
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v2 = *(a1 + 8);
  if ( *(v2 + 12) < 1 )
    goto LABEL_8;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*v2 + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(v2 + 12) )
      goto LABEL_8;
  }
  if ( v5 == -1 )
  {
LABEL_8:
    String::format(v6, "Attempting to buy a unrecognized SKU %s");
    Debugger::warning();
    String::~String(v6);
  }
  else
  {
    *(v2 + 17) = 1;
    titan::com::supercell::titan::PurchaseManager::buyProduct(a2);
  }
}

//----- (00000000008DF8C4) ----------------------------------------------------
void __fastcall Billing::finishTransaction(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::PurchaseManager::finishTransaction(a2);
}

//----- (00000000008EFBF4) ----------------------------------------------------
void __fastcall Billing::stopBillingTransactions(__int64 a1)
{
  *(*(a1 + 8) + 17LL) = 0;
  titan::com::supercell::titan::PurchaseManager::stopBillingTransactions();
}
