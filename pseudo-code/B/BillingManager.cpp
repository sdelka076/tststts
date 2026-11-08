//
// Group: BillingManager
// Total functions: 44
//

//----- (00000000001AD5B0) ----------------------------------------------------
__int64 __fastcall BillingManager::isWaitingForTransaction(__int64 a1)
{
  if ( *(a1 + 24) )
  {
    if ( *(a1 + 200) )
      return 1;
  }
  else
  {
    Debugger::error("Billing not yet initialized");
    if ( *(a1 + 200) )
      return 1;
  }
  if ( !*(a1 + 152) )
    return Billing::isWaitingForTransaction(*(a1 + 24));
  return 1;
}
// 2445B4: using guessed type __int64 __fastcall Billing::isWaitingForTransaction(_QWORD);

//----- (00000000001B4A44) ----------------------------------------------------
void __fastcall BillingManager::printBillingState(__int64 *a1)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x19
  _QWORD *v4; // x20
  _QWORD v5[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v9[2]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v10[2]; // [xsp+58h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+68h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[3] )
  {
    if ( (Billing::isWaitingForTransaction() & 1) != 0 )
    {
      v2 = v11;
      String::format(v11, "waiting for transaction");
    }
    else
    {
      v2 = v10;
      String::format(v10, "NOT waiting for transaction");
    }
    String::~String(v2);
    if ( (Billing::isWaitingForProductDetails(a1[3]) & 1) != 0 )
    {
      v4 = v9;
      String::format(v9, "waiting for products");
    }
    else
    {
      v4 = v8;
      String::format(v8, "NOT waiting for products");
    }
    String::~String(v4);
    if ( a1[5] == a1[4] )
    {
      v3 = v6;
      String::format(v6, "NO products");
    }
    else
    {
      v3 = v7;
      String::format(v7, "products");
    }
  }
  else
  {
    v3 = v5;
    String::format(v5, "billing == null");
  }
  String::~String(v3);
}
// 2445B4: using guessed type __int64 Billing::isWaitingForTransaction(void);

//----- (00000000001BE8D8) ----------------------------------------------------
__int64 __fastcall BillingManager::initialize(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 ClientGlobals; // x0
  __int64 result; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v6[4]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v8; // [xsp+38h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x20u);
  Billing::Billing(v2);
  *(a1 + 24) = v2;
  if ( (Billing::arePaymentsAvailable(v2) & 1) == 0 )
  {
    String::String(v7, "paymentsunavailable");
    String::String(v6, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    String::String(v5, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    EventTracker::sendBillingEvent(v7, v6, v5, -1);
    String::~String(v5);
    String::~String(v6);
    String::~String(v7);
  }
  Billing::setListener(*(a1 + 24), a1);
  ClientGlobals = LogicDataTables::getClientGlobals();
  Billing::setDeferredPurchaseExpirySeconds(*(a1 + 24), 3600 * *(ClientGlobals + 1124));
  BillingManager::lookupProductDetails(a1);
  *(a1 + 160) = 0;
  *(a1 + 155) = *(LogicDataTables::getClientGlobals() + 822);
  *(a1 + 164) = *(LogicDataTables::getClientGlobals() + 736);
  result = LogicDataTables::getClientGlobals();
  *(a1 + 174) = *(result + 1294);
  return result;
}
// 2D56AC: using guessed type __int64 __fastcall Billing::arePaymentsAvailable(_QWORD);
// 562E5C: using guessed type _QWORD Billing::setDeferredPurchaseExpirySeconds(Billing *__hidden this, int);

//----- (00000000001C27C8) ----------------------------------------------------
void __fastcall BillingManager::handlePendingPurchase(__int64 a1)
{
  _QWORD *v2; // x23
  int *v3; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  int v10; // [xsp+0h] [xbp-220h]
  __int64 v11; // [xsp+8h] [xbp-218h] BYREF
  int v12; // [xsp+10h] [xbp-210h]
  int v13[4]; // [xsp+18h] [xbp-208h] BYREF
  pthread_mutex_t *v14; // [xsp+28h] [xbp-1F8h] BYREF
  __int16 v15; // [xsp+30h] [xbp-1F0h]
  __int64 v16[2]; // [xsp+38h] [xbp-1E8h] BYREF
  __int64 v17; // [xsp+48h] [xbp-1D8h] BYREF
  int v18; // [xsp+50h] [xbp-1D0h]
  int v19[4]; // [xsp+58h] [xbp-1C8h] BYREF
  int v20[4]; // [xsp+68h] [xbp-1B8h] BYREF
  int v21; // [xsp+78h] [xbp-1A8h] BYREF
  __int64 v22; // [xsp+80h] [xbp-1A0h]
  int v23; // [xsp+88h] [xbp-198h] BYREF
  __int64 v24; // [xsp+90h] [xbp-190h]
  int v25; // [xsp+98h] [xbp-188h] BYREF
  __int64 v26; // [xsp+A0h] [xbp-180h]
  int v27[4]; // [xsp+A8h] [xbp-178h] BYREF
  int v28[4]; // [xsp+B8h] [xbp-168h] BYREF
  int v29[4]; // [xsp+C8h] [xbp-158h] BYREF
  int v30[4]; // [xsp+D8h] [xbp-148h] BYREF
  int v31[4]; // [xsp+E8h] [xbp-138h] BYREF
  _QWORD v32[2]; // [xsp+F8h] [xbp-128h] BYREF
  __int64 v33; // [xsp+108h] [xbp-118h] BYREF
  __int64 v34; // [xsp+118h] [xbp-108h] BYREF
  __int64 v35; // [xsp+128h] [xbp-F8h] BYREF
  __int64 v36; // [xsp+138h] [xbp-E8h] BYREF
  __int64 v37; // [xsp+148h] [xbp-D8h] BYREF
  _BYTE v38[16]; // [xsp+158h] [xbp-C8h] BYREF
  _QWORD v39[2]; // [xsp+168h] [xbp-B8h] BYREF
  __int64 v40; // [xsp+178h] [xbp-A8h] BYREF
  __int64 v41; // [xsp+188h] [xbp-98h] BYREF
  __int64 v42; // [xsp+198h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+1A8h] [xbp-78h] BYREF
  __int64 v44; // [xsp+1B8h] [xbp-68h] BYREF
  _QWORD v45[3]; // [xsp+1C8h] [xbp-58h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 152) && !BillingManager::sm_debugTestPendingPurchases )
  {
    Billing::getProductDetails(a1 + 72, v39);
    Billing::getProductDetails(a1 + 72, v32);
    switch ( g_androidAppStore )
    {
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 30:
      case 31:
      case 32:
      case 33:
      case 36:
      case 38:
      case 39:
      case 40:
        v2 = ___Znwm(0xC8u);
        KunlunBillingRequestMessage::KunlunBillingRequestMessage(v2);
        KunlunBillingRequestMessage::setProdID(v2, a1 + 72);
        KunlunBillingRequestMessage::setTID(v2, a1 + 88);
        KunlunBillingRequestMessage::setPurchaseToken(v2, a1 + 120);
        KunlunBillingRequestMessage::setPrice(v2, v38);
        String::String(v31, "boughtproducthandled");
        String::String(v30, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
        BillingManager::getStoreCountryCode(a1, v29);
        EventTracker::sendBillingEvent(v31, (a1 + 72), (a1 + 88), v30, 0, v29, 0, -1);
        String::~String(v29);
        String::~String(v30);
        v3 = v31;
        goto LABEL_5;
      case 37:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
        break;
      default:
        switch ( g_androidAppStore )
        {
          case 2:
          case 35:
            v2 = ___Znwm(0xE8u);
            GoogleBillingRequestMessage::GoogleBillingRequestMessage(v2);
            GoogleBillingRequestMessage::setProdID(v2, a1 + 72);
            GoogleBillingRequestMessage::setTID(v2, a1 + 88);
            GoogleBillingRequestMessage::setCurrencyCode(v2, v43);
            GoogleBillingRequestMessage::setPrice(v2, v38);
            GoogleBillingRequestMessage::setPurchaseData(v2, a1 + 120);
            GoogleBillingRequestMessage::setSignature(v2, a1 + 136);
            String::String(&v23, "boughtproducthandled");
            String::String(&v21, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
            BillingManager::getStoreCountryCode(a1, v20);
            EventTracker::sendBillingEvent(&v23, (a1 + 72), (a1 + 88), &v21, 0, v20, 0, -1);
            String::~String(v20);
            String::~String(&v21);
            v3 = &v23;
            break;
          case 29:
            v2 = ___Znwm(0xE8u);
            CafeBazaarBillingRequestMessage::CafeBazaarBillingRequestMessage(v2);
            CafeBazaarBillingRequestMessage::setProdID(v2, a1 + 72);
            CafeBazaarBillingRequestMessage::setTID(v2, a1 + 88);
            CafeBazaarBillingRequestMessage::setCurrencyCode(v2, v43);
            CafeBazaarBillingRequestMessage::setPrice(v2, v38);
            CafeBazaarBillingRequestMessage::setPurchaseData(v2, a1 + 120);
            CafeBazaarBillingRequestMessage::setSignature(v2, a1 + 136);
            String::String(v28, "boughtproducthandled");
            String::String(v27, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
            BillingManager::getStoreCountryCode(a1, &v25);
            EventTracker::sendBillingEvent(v28, (a1 + 72), (a1 + 88), v27, 0, &v25, 0, -1);
            String::~String(&v25);
            String::~String(v27);
            v3 = v28;
            break;
          case 34:
            v2 = ___Znwm(0xC8u);
            TencentBillingRequestMessage::TencentBillingRequestMessage(v2);
            TencentBillingRequestMessage::setSignature(v2, a1 + 136);
            TencentBillingRequestMessage::setOriginalJSON(v2, a1 + 88);
            TencentBillingRequestMessage::setPrice(v2, v38);
            TencentBillingRequestMessage::setProdID(v2, a1 + 72);
            String::String(v19, "boughtproducthandled");
            String::String(&v17, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
            BillingManager::getStoreCountryCode(a1, v16);
            EventTracker::sendBillingEvent(v19, (a1 + 72), (a1 + 88), &v17, 0, v16, 0, -1);
            String::~String(v16);
            String::~String(&v17);
            v3 = v19;
            break;
          default:
            v2 = ___Znwm(0xD8u);
            AppleBillingRequestMessage::AppleBillingRequestMessage(v2);
            AppleBillingRequestMessage::setProdID(v2, a1 + 72);
            AppleBillingRequestMessage::setTID(v2, a1 + 88);
            AppleBillingRequestMessage::setCurrencyCode(v2, v43);
            AppleBillingRequestMessage::setPrice(v2, v38);
            AppleBillingRequestMessage::setReceiptData(v2, *(a1 + 104), *(a1 + 112));
            String::String(&v14, "boughtproducthandled");
            String::String(v13, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
            BillingManager::getStoreCountryCode(a1, &v11);
            EventTracker::sendBillingEvent(&v14, (a1 + 72), (a1 + 88), v13, 0, &v11, 0, -1);
            String::~String(&v11);
            String::~String(v13);
            v3 = &v14;
            break;
        }
LABEL_5:
        String::~String(v3);
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v2,
          v4,
          v5,
          v6,
          v7,
          v8,
          v9,
          v10,
          v11,
          v12,
          v13[0],
          v13[2],
          v14,
          v15,
          v16[0],
          v16[1],
          v17,
          v18,
          v19[0],
          v19[2],
          v20[0],
          v20[2],
          v21,
          v22,
          v23,
          v24,
          v25,
          v26,
          v27[0],
          v27[2],
          v28[0],
          v28[2],
          v29[0],
          v29[2],
          v30[0],
          v30[2],
          v31[0],
          v31[2]);
        break;
    }
    *(a1 + 152) = 0;
    String::~String(v38);
    String::~String(&v37);
    String::~String(&v36);
    String::~String(&v35);
    String::~String(&v34);
    String::~String(&v33);
    String::~String(v32);
    String::~String(v45);
    String::~String(&v44);
    String::~String(v43);
    String::~String(&v42);
    String::~String(&v41);
    String::~String(&v40);
    String::~String(v39);
  }
}
// 1C2920: variable 'v4' is possibly undefined
// 1C2920: variable 'v5' is possibly undefined
// 1C2920: variable 'v6' is possibly undefined
// 1C2920: variable 'v7' is possibly undefined
// 1C2920: variable 'v8' is possibly undefined
// 1C2920: variable 'v9' is possibly undefined
// 1C2920: variable 'v10' is possibly undefined
// DEA54C: using guessed type int g_androidAppStore;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FC090: using guessed type char BillingManager::sm_debugTestPendingPurchases;

//----- (00000000001CFAC0) ----------------------------------------------------
__int64 __fastcall BillingManager::isChina(__int64 a1)
{
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "CN");
  LOBYTE(a1) = BillingManager::isPlayerCountry(a1, v3);
  String::~String(v3);
  return a1 & 1;
}

//----- (0000000000245B8C) ----------------------------------------------------
void __usercall BillingManager::generateProductExtraData(__int64 a1@<X0>, _QWORD *a2@<X8>, const char *a3)
{
  if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && *(a1 + 208) )
    String::format(a2, "{\"notifyurl_type\":\"%s\"}", a3);
  else
    String::String(a2, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000002508B0) ----------------------------------------------------
void __fastcall BillingManager::retryPendingPurchase(__int64 a1)
{
  if ( !*(a1 + 152) )
  {
    if ( *(a1 + 88) )
    {
      *(a1 + 152) = 1;
      BillingManager::handlePendingPurchase(a1);
    }
  }
}

//----- (00000000002A3D3C) ----------------------------------------------------
void __fastcall BillingManager::~BillingManager(__int64 a1)
{
  _QWORD *v1; // x20
  void *v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  void *v9; // x25
  __int64 v10; // x27
  __int64 v11; // x28
  __int64 v12; // x21
  __int64 v13; // x22
  void *v14; // x0

  v1 = *(a1 + 24);
  *a1 = off_D26ED8;
  if ( v1 )
  {
    Billing::~Billing(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 104);
  if ( v3 )
    ___ZdaPv(v3);
  v4 = *(a1 + 200);
  *(a1 + 104) = 0;
  if ( v4 )
  {
    v5 = String::operator=(v4, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    v4[2] = 0;
    String::~String(v5);
    ___ZdlPv(v4);
  }
  *(a1 + 200) = 0;
  *(a1 + 156) = 0;
  *(a1 + 154) = 0;
  *(a1 + 24) = 0;
  String::operator=(a1 + 56, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 153) = 0;
  String::operator=(a1 + 88, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 152) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 155) = 1;
  String::operator=(a1 + 136, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 120, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 166) = 0;
  *(a1 + 160) = 0;
  *(a1 + 174) = 1;
  *(a1 + 176) = 0;
  *(a1 + 196) = 0;
  *(a1 + 200) = 0;
  v6 = String::operator=(a1 + 208, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::~String(v6);
  v7 = *(a1 + 184);
  if ( v7 )
  {
    v9 = (v7 - 8);
    v8 = *(v7 - 8);
    if ( v8 )
    {
      v10 = 16 * v8;
      v11 = v7 - 16;
      do
      {
        String::~String(v11 + v10);
        v10 -= 16;
      }
      while ( v10 );
    }
    ___ZdaPv(v9);
  }
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  String::~String(a1 + 136);
  String::~String(a1 + 120);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  v12 = *(a1 + 32);
  if ( v12 )
  {
    v13 = *(a1 + 40);
    if ( v13 == v12 )
    {
      v14 = *(a1 + 32);
    }
    else
    {
      do
      {
        String::~String(v13 - 16);
        String::~String(v13 - 32);
        String::~String(v13 - 48);
        String::~String(v13 - 64);
        String::~String(v13 - 80);
        String::~String(v13 - 96);
        String::~String(v13 - 112);
        v13 -= 112;
      }
      while ( v12 != v13 );
      v14 = *(a1 + 32);
    }
    *(a1 + 40) = v12;
    ___ZdlPv(v14);
  }
}
// D26ED8: using guessed type void (__fastcall *off_D26ED8[2])(BillingManager *__hidden this);

//----- (00000000002C72B0) ----------------------------------------------------
void __fastcall BillingManager::billingValidationFailed(__int64 a1, const String *a2, int a3, char a4)
{
  void *v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _DWORD v11[4]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v13; // [xsp+48h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 24) )
    Debugger::error("Billing not yet initialized");
  BillingManager::cancelBundlePricePointPurchase(a1, 3);
  if ( (a4 & 1) != 0 )
  {
    Billing::finishTransaction(*(a1 + 24), a2);
    String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    *(a1 + 152) = 0;
    String::operator=(a1 + 120, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    String::operator=(a1 + 56, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    v8 = *(a1 + 104);
    *(a1 + 112) = 0;
    if ( v8 )
      ___ZdaPv(v8);
    *(a1 + 104) = 0;
    String::operator=(a1 + 136, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    String::operator=(a1 + 88, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  }
  String::String(v12, "validationfailed");
  String::String(v11, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::String(v10, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  BillingManager::getStoreCountryCode(a1, v9);
  EventTracker::sendBillingEvent(v12, v11, a2, v10, a3, v9, 0, -1);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
}

//----- (00000000003AE7AC) ----------------------------------------------------
void __fastcall BillingManager::billingProductBought(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v10; // w8
  int v11[4]; // [xsp+8h] [xbp-88h] BYREF
  int v12[4]; // [xsp+18h] [xbp-78h] BYREF
  int v13[4]; // [xsp+28h] [xbp-68h] BYREF
  int v14[4]; // [xsp+38h] [xbp-58h] BYREF
  int v15[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v16; // [xsp+58h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v15, a4);
  String::operator=((a1 + 56), v15);
  String::~String(v15);
  String::String(v14, a4);
  String::operator=((a1 + 120), v14);
  String::~String(v14);
  String::String(v13, a5);
  String::operator=((a1 + 136), v13);
  String::~String(v13);
  String::String(v12, a2);
  String::operator=((a1 + 88), v12);
  String::~String(v12);
  String::String(v11, a3);
  String::operator=((a1 + 72), v11);
  String::~String(v11);
  v10 = *(a1 + 155);
  *(a1 + 152) = 1;
  if ( v10 )
    BillingManager::handlePendingPurchase(a1);
}

//----- (00000000003F6E3C) ----------------------------------------------------
__int64 __fastcall BillingManager::isWaitingForProductDetails(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 24);
  if ( !v2 )
  {
    Debugger::error("Billing not yet initialized");
    v2 = *(a1 + 24);
  }
  return Billing::isWaitingForProductDetails(v2);
}

//----- (00000000003F8378) ----------------------------------------------------
char *__usercall BillingManager::getBillingProductById@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  __int64 v3; // x9
  unsigned __int64 v7; // x22
  unsigned int v8; // w23
  __int64 v10; // x20

  v3 = *(a1 + 32);
  if ( *(a1 + 40) == v3 )
  {
LABEL_5:
    *a3 = 0u;
    *(a3 + 6) = 0u;
    *(a3 + 5) = 0u;
    *(a3 + 4) = 0u;
    *(a3 + 3) = 0u;
    *(a3 + 2) = 0u;
    *(a3 + 1) = 0u;
    String::String(a3);
    String::String(a3 + 2);
    String::String(a3 + 4);
    String::String(a3 + 6);
    String::String(a3 + 8);
    String::String(a3 + 10);
    return String::String(a3 + 12);
  }
  else
  {
    v7 = 0;
    v8 = 1;
    while ( !String::equals(v3 + 112 * v7, a2) )
    {
      v3 = *(a1 + 32);
      v7 = v8++;
      if ( 0x6DB6DB6DB6DB6DB7LL * ((*(a1 + 40) - v3) >> 4) <= v7 )
        goto LABEL_5;
    }
    v10 = *(a1 + 32) + 112 * v7;
    String::String(a3, v10);
    String::String((a3 + 2), v10 + 16);
    String::String((a3 + 4), v10 + 32);
    String::String((a3 + 6), v10 + 48);
    String::String((a3 + 8), v10 + 64);
    String::String((a3 + 10), v10 + 80);
    return String::String((a3 + 12), v10 + 96);
  }
}

//----- (00000000003FDCE8) ----------------------------------------------------
__int64 __fastcall BillingManager::hasBillingProduct(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w21

  v2 = *(a1 + 32);
  if ( *(a1 + 40) == v2 )
    return 0;
  v5 = 0;
  v6 = 1;
  while ( !String::equals(v2 + 112 * v5, a2) )
  {
    v2 = *(a1 + 32);
    v5 = v6++;
    if ( 0x6DB6DB6DB6DB6DB7LL * ((*(a1 + 40) - v2) >> 4) <= v5 )
      return 0;
  }
  return 1;
}

//----- (0000000000410204) ----------------------------------------------------
char *__usercall BillingManager::getStoreCountryCode@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 Locale; // x0
  void *Name; // x1
  __int64 v6; // x0

  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
  {
    if ( (LogicDataTables::isLoaded() & 1) != 0 )
    {
      if ( LogicDataTables::getTable(1) )
      {
        Locale = StringTable::getLocale();
        if ( Locale )
        {
          Name = LogicData::getName(Locale);
          return String::String(a2, Name);
        }
      }
    }
  }
  else
  {
    v6 = *(a1 + 24);
    if ( v6 )
      return Billing::getStoreCountryCode(v6, a2);
  }
  return String::String(a2, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000429640) ----------------------------------------------------
void __fastcall BillingManager::billingProductFailed(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  _QWORD v7[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-78h] BYREF
  int v9[4]; // [xsp+28h] [xbp-68h] BYREF
  int v10[4]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v13; // [xsp+68h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, "transactionfailed");
  BillingManager::getStoreCountryCode(a1, v11);
  EventTracker::sendBillingEvent(v12, a2, a4, v11, -1);
  String::~String(v11);
  String::~String(v12);
  GameMain::getInstance();
  String::String(v10, a2);
  if ( ServerConnection::existsKeyValue(KEY_CANCELLED_IAPS) )
  {
    operator+(v10, ";", v8);
    ServerConnection::getKeyValue(KEY_CANCELLED_IAPS, v7);
    operator+(v8, v7, v9);
    String::operator=(v10, v9);
    String::~String(v9);
    String::~String(v7);
    String::~String(v8);
  }
  ServerConnection::storeKeyValue(KEY_CANCELLED_IAPS, v10);
  *(a1 + 172) = 0;
  String::operator=(a1 + 88, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 56, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 152) = 0;
  BillingManager::cancelBundlePricePointPurchase(a1, 2);
  String::~String(v10);
}
// 11F2BF8: using guessed type _DWORD KEY_CANCELLED_IAPS[4];

//----- (000000000042D868) ----------------------------------------------------
__int64 __fastcall BillingManager::getErrorCode(__int64 a1)
{
  return *(a1 + 156);
}

//----- (000000000043E89C) ----------------------------------------------------
__int64 __fastcall BillingManager::haveBillingProductsFailed(__int64 a1)
{
  return *(a1 + 154);
}

//----- (000000000044DDDC) ----------------------------------------------------
void __fastcall BillingManager::billingKunlunPurchaseWindowClosed(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  _QWORD v7[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-78h] BYREF
  int v9[4]; // [xsp+28h] [xbp-68h] BYREF
  int v10[4]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v13; // [xsp+68h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, "transactionwindowclosed");
  BillingManager::getStoreCountryCode(a1, v11);
  EventTracker::sendBillingEvent(v12, a2, a4, v11, -1);
  String::~String(v11);
  String::~String(v12);
  LogicDataTables::getClientGlobals();
  if ( a4 && *(a1 + 174) )
  {
    String::String(v10, a2);
    if ( ServerConnection::existsKeyValue(KEY_CANCELLED_IAPS) )
    {
      operator+(v10, ";", v8);
      ServerConnection::getKeyValue(KEY_CANCELLED_IAPS, v7);
      operator+(v8, v7, v9);
      String::operator=(v10, v9);
      String::~String(v9);
      String::~String(v7);
      String::~String(v8);
    }
    ServerConnection::storeKeyValue(KEY_CANCELLED_IAPS, v10);
    *(a1 + 172) = 0;
    String::~String(v10);
  }
}
// 11F2BF8: using guessed type _DWORD KEY_CANCELLED_IAPS[4];

//----- (000000000046280C) ----------------------------------------------------
__int64 BillingManager::constructInstance()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = ___Znwm(0xE0u);
  result = BillingManager::BillingManager(v0);
  BillingManager::sm_pInstance = v0;
  return result;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (0000000000462AD4) ----------------------------------------------------
void __fastcall BillingManager::cancelBundlePricePointPurchase(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  _QWORD v7[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-68h] BYREF
  int v9[4]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v10[3]; // [xsp+38h] [xbp-48h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 176) )
  {
    Instance = HomeMode::getInstance();
    if ( !Instance
      || (v5 = Instance,
          v6 = ___Znwm(0x28u),
          LogicCancelPurchaseOfferCommand::LogicCancelPurchaseOfferCommand(v6, a2, *(a1 + 176)),
          (HomeMode::addCommand(v5, v6) & 1) == 0) )
    {
      String::valueOf(*(a1 + 176), v10);
      if ( ServerConnection::existsKeyValue(&KEY_CANCELLED_BUNDLES) )
      {
        operator+(v10, ";", v8);
        ServerConnection::getKeyValue(&KEY_CANCELLED_BUNDLES, v7);
        operator+(v8, v7, v9);
        String::operator=(v10, v9);
        String::~String(v9);
        String::~String(v7);
        String::~String(v8);
      }
      ServerConnection::storeKeyValue(&KEY_CANCELLED_BUNDLES, v10);
      String::~String(v10);
    }
  }
  *(a1 + 176) = 0;
  *(a1 + 173) = 0;
}
// 120A808: using guessed type _DWORD KEY_CANCELLED_BUNDLES;

//----- (0000000000555C2C) ----------------------------------------------------
void __fastcall BillingManager::checkCancelledPurchases(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  int v4; // w0
  int v5; // w21
  __int64 *v6; // x0
  int v7; // w21
  __int64 v8; // x22
  int v9; // w22
  __int64 v10; // x21
  unsigned int v11; // w26
  int v12; // w23
  __int64 v13; // x23
  int v14; // w28
  int v15; // w20
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x24
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 *v34; // x8
  int v35; // w0
  __int64 v36; // x22
  int v37; // w24
  int v38; // w20
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x23
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  __int64 *v56; // x8
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  _QWORD *v63; // [xsp+0h] [xbp-F0h]
  __int64 v64; // [xsp+8h] [xbp-E8h] BYREF
  int v65; // [xsp+10h] [xbp-E0h]
  int v66[4]; // [xsp+18h] [xbp-D8h] BYREF
  pthread_mutex_t *v67; // [xsp+28h] [xbp-C8h] BYREF
  __int16 v68; // [xsp+30h] [xbp-C0h]
  __int64 v69; // [xsp+38h] [xbp-B8h] BYREF
  __int64 *v70; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v71; // [xsp+48h] [xbp-A8h] BYREF
  int v72; // [xsp+50h] [xbp-A0h]
  int v73[4]; // [xsp+58h] [xbp-98h] BYREF
  int v74[4]; // [xsp+68h] [xbp-88h] BYREF
  int v75; // [xsp+78h] [xbp-78h] BYREF
  __int64 v76; // [xsp+80h] [xbp-70h]
  _QWORD v77[2]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v78; // [xsp+98h] [xbp-58h]
  __int64 v79; // [xsp+A0h] [xbp-50h]
  int v80; // [xsp+A8h] [xbp-48h]
  __int64 v81; // [xsp+B0h] [xbp-40h]
  int v82; // [xsp+B8h] [xbp-38h]
  __int64 v83; // [xsp+C0h] [xbp-30h]
  int v84; // [xsp+C8h] [xbp-28h]
  __int64 v85; // [xsp+D0h] [xbp-20h]
  int v86; // [xsp+D8h] [xbp-18h]
  __int64 v87; // [xsp+E0h] [xbp-10h]
  int v88; // [xsp+E8h] [xbp-8h]
  __int64 vars0; // [xsp+F0h] [xbp+0h]

  v78 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 172)
    || !ServerConnection::sm_pInstance
    || *ServerConnection::sm_pInstance != 8
    || (*(a1 + 172) = 1, !ServerConnection::existsKeyValue(KEY_CANCELLED_IAPS)) )
  {
    Instance = HomeMode::getInstance();
    if ( !Instance )
      return;
    goto LABEL_3;
  }
  ServerConnection::getKeyValue(KEY_CANCELLED_IAPS, v77);
  if ( LODWORD(v77[0]) )
  {
    v9 = String::indexOf(v77, 59);
    String::String(&v75, v77);
    v63 = ___Znwm(0x90u);
    BillingCancelledByClientMessage::BillingCancelledByClientMessage(v63);
    v10 = ___Znwm(0x10u);
    *v10 = 0;
    *(v10 + 8) = 0;
    if ( v9 >= 1 )
    {
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        String::substring(v77, v12, v9, v74);
        String::operator=(&v75, v74);
        String::~String(v74);
        v13 = ___Znwm(0x10u);
        String::String(v13, &v75);
        v14 = *(v10 + 12);
        if ( v14 == *(v10 + 8) )
        {
          v15 = 2 * v14 ? 2 * v14 : 5;
          if ( v14 < v15 )
            break;
        }
LABEL_40:
        v34 = *v10;
        *(v10 + 12) = v14 + 1;
        v34[v14] = v13;
        v12 = v9 + 1;
        v35 = String::indexOf(v77, 59, v9 + 1);
        if ( v35 >= 1 )
        {
          ++v11;
          v9 = v35;
          if ( v11 < 0xA )
            continue;
        }
        goto LABEL_48;
      }
      if ( v15 >> 61 )
        v16 = -1;
      else
        v16 = 8LL * v15;
      v17 = ___Znam(v16);
      v18 = *v10;
      v19 = (v14 - 1);
      v20 = v17;
      if ( v14 < 1 )
      {
LABEL_37:
        if ( v18 )
        {
          ___ZdaPv(v18);
          v14 = *(v10 + 12);
        }
        *v10 = v20;
        *(v10 + 8) = v15;
        goto LABEL_40;
      }
      v21 = v19 + 1;
      if ( (v19 + 1) >= 4 )
      {
        v24 = v19;
        if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v25) )
        {
          v26 = v21 & 0x1FFFFFFFCLL;
          v27 = (v17 + 16);
          v22 = v14 - (v21 & 0xFFFFFFFC);
          v28 = &v18[v26];
          v23 = (v17 + v26 * 8);
          v29 = (v18 + 2);
          v30 = v21 & 0x1FFFFFFFCLL;
          do
          {
            v31 = *(v29 - 1);
            v32 = *v29;
            v30 -= 4;
            v29 += 2;
            *(v27 - 1) = v31;
            *v27 = v32;
            v27 += 2;
          }
          while ( v30 );
          v18 = v28;
          if ( v21 == (v21 & 0x1FFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v22 = v14;
        v23 = v17;
      }
      do
      {
        v33 = *v18++;
        --v22;
        *v23++ = v33;
      }
      while ( v22 > 0 );
LABEL_36:
      v18 = *v10;
      goto LABEL_37;
    }
    v12 = 0;
LABEL_48:
    String::substring(v77, v12, v73);
    String::operator=(&v75, v73);
    String::~String(v73);
    v36 = ___Znwm(0x10u);
    String::String(v36, &v75);
    v37 = *(v10 + 12);
    if ( v37 != *(v10 + 8) )
      goto LABEL_69;
    v38 = 2 * v37 ? 2 * v37 : 5;
    if ( v37 >= v38 )
      goto LABEL_69;
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v41 = *v10;
    v42 = (v37 - 1);
    v43 = v40;
    if ( v37 < 1 )
    {
LABEL_66:
      if ( v41 )
      {
        ___ZdaPv(v41);
        v37 = *(v10 + 12);
      }
      *v10 = v43;
      *(v10 + 8) = v38;
LABEL_69:
      v56 = *v10;
      *(v10 + 12) = v37 + 1;
      v56[v37] = v36;
      BillingCancelledByClientMessage::addProductNames(v63, v10);
      MessageManager::sendMessage(
        MessageManager::sm_pInstance,
        v63,
        v57,
        v58,
        v59,
        v60,
        v61,
        v62,
        v63,
        v64,
        v65,
        v66[0],
        v66[2],
        v67,
        v68,
        v69,
        v70,
        v71,
        v72,
        v73[0],
        v73[2],
        v74[0],
        v74[2],
        v75,
        v76,
        v77[0],
        v77[1],
        v78,
        v79,
        v80,
        v81,
        v82,
        v83,
        v84,
        v85,
        v86,
        v87,
        v88,
        vars0);
      String::~String(&v75);
      goto LABEL_70;
    }
    v44 = v42 + 1;
    if ( (v42 + 1) >= 4 )
    {
      v47 = 8 * v42 + 8;
      if ( v40 >= v41 + v47 || (v25 = v40 + v47 > v41, v45 = v37, v46 = v40, !v25) )
      {
        v48 = v44 & 0x1FFFFFFFCLL;
        v49 = (v40 + 16);
        v45 = v37 - (v44 & 0xFFFFFFFC);
        v50 = &v41[v48];
        v46 = (v40 + v48 * 8);
        v51 = (v41 + 2);
        v52 = v44 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 - 1);
          v54 = *v51;
          v52 -= 4;
          v51 += 2;
          *(v49 - 1) = v53;
          *v49 = v54;
          v49 += 2;
        }
        while ( v52 );
        v41 = v50;
        if ( v44 == (v44 & 0x1FFFFFFFCLL) )
          goto LABEL_65;
      }
    }
    else
    {
      v45 = v37;
      v46 = v40;
    }
    do
    {
      v55 = *v41++;
      --v45;
      *v46++ = v55;
    }
    while ( v45 > 0 );
LABEL_65:
    v41 = *v10;
    goto LABEL_66;
  }
LABEL_70:
  ServerConnection::removeKeyValue(KEY_CANCELLED_IAPS);
  String::~String(v77);
  Instance = HomeMode::getInstance();
  if ( !Instance )
    return;
LABEL_3:
  if ( !*(a1 + 173) )
  {
    v3 = Instance;
    if ( ServerConnection::existsKeyValue(&KEY_CANCELLED_BUNDLES) )
    {
      ServerConnection::getKeyValue(&KEY_CANCELLED_BUNDLES, &v71);
      String::String(&v69, &v71);
      String::String(&v67);
      v4 = String::indexOf(&v71, 59);
      if ( (v4 & 0x80000000) == 0 )
      {
        v5 = v4;
        String::substring(&v71, 0, v4, v66);
        String::operator=(&v69, v66);
        String::~String(v66);
        String::substring(&v71, v5 + 1, &v64);
        String::operator=(&v67, &v64);
        String::~String(&v64);
      }
      if ( SHIDWORD(v69) >= 8 )
        v6 = v70;
      else
        v6 = &v70;
      v7 = Utility::atoi(v6);
      v8 = ___Znwm(0x28u);
      LogicCancelPurchaseOfferCommand::LogicCancelPurchaseOfferCommand(v8, 0, v7);
      if ( (HomeMode::addCommand(v3, v8) & 1) != 0 )
      {
        if ( v67 )
        {
          ServerConnection::storeKeyValue(&KEY_CANCELLED_BUNDLES, &v67);
        }
        else
        {
          ServerConnection::removeKeyValue(&KEY_CANCELLED_BUNDLES);
          *(a1 + 173) = 1;
        }
      }
      String::~String(&v67);
      String::~String(&v69);
      String::~String(&v71);
    }
    else
    {
      *(a1 + 173) = 1;
    }
  }
}
// 55614C: variable 'v57' is possibly undefined
// 55614C: variable 'v58' is possibly undefined
// 55614C: variable 'v59' is possibly undefined
// 55614C: variable 'v60' is possibly undefined
// 55614C: variable 'v61' is possibly undefined
// 55614C: variable 'v62' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2BF8: using guessed type _DWORD KEY_CANCELLED_IAPS[4];
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 120A808: using guessed type _DWORD KEY_CANCELLED_BUNDLES;

//----- (000000000056AF9C) ----------------------------------------------------
bool __fastcall BillingManager::isPlayerCountry(__int64 a1, __int64 a2)
{
  bool v4; // w19
  __int64 Locale; // x0
  void *Name; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( g_androidAppStore != 35 && g_androidAppStore != 2 )
  {
    if ( (LogicDefines::isChineseBuild() & 1) != 0 )
      return String::equalsIgnoreCase(a2, "CN");
    goto LABEL_12;
  }
  if ( !String::equalsIgnoreCase(a2, "EN") )
  {
    if ( (LogicDataTables::isLoaded() & 1) == 0
      || !LogicDataTables::getTable(1)
      || (Locale = StringTable::getLocale()) == 0
      || (Name = LogicData::getName(Locale), !String::equalsIgnoreCase(Name, a2)) )
    {
LABEL_12:
      BillingManager::getStoreCountryCode(a1, v8);
      v4 = String::equalsIgnoreCase(v8, a2);
      String::~String(v8);
      return v4;
    }
  }
  return 1;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000610FA8) ----------------------------------------------------
void __fastcall BillingManager::enableBilling(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 24);
  if ( v2 )
  {
    if ( (Billing::arePaymentsAvailable(v2) & 1) == 0 )
      return;
  }
  else
  {
    Debugger::error("Billing not yet initialized");
    if ( (Billing::arePaymentsAvailable(*(a1 + 24)) & 1) == 0 )
      return;
  }
  if ( *(a1 + 155) )
    Billing::startBillingTransactions(*(a1 + 24));
  BillingManager::lookupProductDetails(a1);
  *(a1 + 160) = 0;
}
// 2D56AC: using guessed type __int64 __fastcall Billing::arePaymentsAvailable(_QWORD);
// 69C0FC: using guessed type _QWORD Billing::startBillingTransactions(Billing *__hidden this);

//----- (000000000061B674) ----------------------------------------------------
__int64 __fastcall BillingManager::isJapan(__int64 a1)
{
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "JP");
  LOBYTE(a1) = BillingManager::isPlayerCountry(a1, v3);
  String::~String(v3);
  return a1 & 1;
}

//----- (00000000006383CC) ----------------------------------------------------
__int64 BillingManager::destructInstance()
{
  __int64 result; // x0

  result = BillingManager::sm_pInstance;
  if ( BillingManager::sm_pInstance )
    result = (*(*BillingManager::sm_pInstance + 8LL))(BillingManager::sm_pInstance);
  BillingManager::sm_pInstance = 0;
  return result;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (000000000068D354) ----------------------------------------------------
__int64 __fastcall BillingManager::buyProduct(__int64 a1, _DWORD *a2, int a3)
{
  _BYTE *v6; // x21
  unsigned int v7; // w23
  __int64 v8; // x0
  int v10; // w24
  __int64 ClientGlobals; // x0
  unsigned __int64 v12; // x22
  signed int v13; // w23
  unsigned __int64 NativeTime; // x0
  int v15; // w22
  _QWORD *v16; // x0
  _QWORD *BillingPackageByName; // x21
  void *TID; // x0
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x22
  __int64 Instance; // x0
  float v23; // s8
  float v24; // s0
  _BYTE v25[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v29[2]; // [xsp+48h] [xbp-E8h] BYREF
  _QWORD v30[2]; // [xsp+58h] [xbp-D8h] BYREF
  __int64 v31; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-B8h] BYREF
  __int64 v33; // [xsp+88h] [xbp-A8h] BYREF
  __int64 v34; // [xsp+98h] [xbp-98h] BYREF
  __int64 v35; // [xsp+A8h] [xbp-88h] BYREF
  __int64 v36; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+C8h] [xbp-68h] BYREF
  __int64 v38; // [xsp+D8h] [xbp-58h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 24) )
    Debugger::error("Billing not yet initialized");
  LogicVersion::isChinaVersion();
  if ( *(LogicDataTables::getClientGlobals() + 856)
    && !*(a1 + 153)
    && (v10 = *(LogicDataTables::getClientGlobals() + 848),
        ClientGlobals = LogicDataTables::getClientGlobals(),
        (v12 = *(a1 + 16)) != 0)
    && (v13 = *(ClientGlobals + 852),
        NativeTime = xTimer::getNativeTime(),
        60000 * v10 > xTimer::getPassedTimeMs(v12, NativeTime))
    && (v15 = *(a1 + 8),
        v16 = LogicDataTables::getBillingPackageByName(a2, 0),
        (LogicBillingPackagesData::getCurrencyInUSD(v16) + v15) >= v13) )
  {
    BillingPackageByName = LogicDataTables::getBillingPackageByName(a2, 0);
    String::String(v37, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
    if ( BillingPackageByName )
    {
      TID = LogicData::getTID(BillingPackageByName);
      String::operator=(v37, TID);
    }
    v6 = v37;
    v19 = ___Znwm(0x198u);
    v20 = *(a1 + 16);
    v21 = v19;
    Billing::getProductDetails(a2, v30);
    PurchaseConfirmationPopup::PurchaseConfirmationPopup(v21, v20, v37, v32);
    String::~String(&v36);
    String::~String(&v35);
    String::~String(&v34);
    String::~String(&v33);
    String::~String(v32);
    String::~String(&v31);
    String::~String(v30);
    Instance = GUI::getInstance();
    v7 = 1;
    GUI::showPopup(Instance, v21, 1, 0, 1);
    Rect::Rect(v29);
    DisplayObject::getBounds(v21, 0, v29, 0);
    v23 = -*(v29 + 1);
    v24 = DisplayObject::getX(v21);
    DisplayObject::setPixelSnappedXY(v21, v24, v23);
    String::operator=(a1 + 72, a2);
    Rect::~Rect(v29);
  }
  else if ( (Billing::isWaitingForProductDetails(*(a1 + 24)) & 1) != 0 )
  {
    v6 = v28;
    String::String(v28, "cantbuywaitingforproducts");
    BillingManager::getStoreCountryCode(a1, v27);
    EventTracker::sendBillingEvent(v28, a2, v27, -1);
    String::~String(v27);
    v7 = 0;
  }
  else
  {
    v8 = *(a1 + 24);
    *(a1 + 176) = a3;
    Billing::buyProduct(v8, a2);
    v6 = v26;
    String::String(v26, "transactionstarted");
    BillingManager::getStoreCountryCode(a1, v25);
    EventTracker::sendBillingEvent(v26, a2, v25, -1);
    String::~String(v25);
    v7 = 1;
  }
  String::~String(v6);
  return v7;
}

//----- (00000000006969DC) ----------------------------------------------------
void __fastcall BillingManager::~BillingManager(void *a1)
{
  BillingManager::~BillingManager(a1);
  ___ZdlPv(a1);
}

//----- (00000000006BC97C) ----------------------------------------------------
__int64 __fastcall BillingManager::lookupProductsIfNeeded(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  result = LogicDataTables::getTable(2);
  if ( result )
  {
    if ( *(a1 + 168) <= (-1227133513 * ((*(a1 + 40) - *(a1 + 32)) >> 4)) )
    {
      return 0;
    }
    else
    {
      v3 = *(a1 + 24);
      *(a1 + 160) = 0;
      Billing::lookupDetails(v3);
      return 1;
    }
  }
  return result;
}

//----- (00000000006CD148) ----------------------------------------------------
__int64 __fastcall BillingManager::finishTransaction(__int64 a1, const String *a2, _DWORD *a3)
{
  unsigned __int64 NativeTime; // x22
  float PassedTimeMs; // s0
  _QWORD *BillingPackageByName; // x0
  _QWORD *v9; // x0
  void *v10; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v14; // [xsp+28h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 24) )
    Debugger::error("Billing not yet initialized");
  String::String(v13, "finishtransaction");
  BillingManager::getStoreCountryCode(a1, v12);
  EventTracker::sendBillingEvent(v13, a3, a2, a1 + 56, 0, v12, 0, -1);
  String::~String(v12);
  String::~String(v13);
  Billing::finishTransaction(*(a1 + 24), a2);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(*(a1 + 16), NativeTime);
  if ( *(a1 + 16) && 60000 * *(LogicDataTables::getClientGlobals() + 848) > PassedTimeMs )
  {
    BillingPackageByName = LogicDataTables::getBillingPackageByName(a3, 0);
    *(a1 + 8) += LogicBillingPackagesData::getCurrencyInUSD(BillingPackageByName);
  }
  else
  {
    *(a1 + 16) = NativeTime;
    v9 = LogicDataTables::getBillingPackageByName(a3, 0);
    *(a1 + 8) = LogicBillingPackagesData::getCurrencyInUSD(v9);
  }
  *(a1 + 152) = 0;
  String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 120, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 56, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  v10 = *(a1 + 104);
  *(a1 + 112) = 0;
  if ( v10 )
    ___ZdaPv(v10);
  *(a1 + 104) = 0;
  String::operator=(a1 + 136, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  return String::operator=(a1 + 88, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
}

//----- (00000000006DDBDC) ----------------------------------------------------
__int64 __fastcall BillingManager::billingProductDeferred(__int64 a1, _DWORD *a2, char a3)
{
  _BYTE *v6; // x22
  _BYTE *v7; // x23
  _BYTE *v8; // x0
  _BYTE *v9; // x2
  __int64 result; // x0
  _QWORD v11[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v16; // [xsp+58h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) != 0 )
  {
    v6 = v15;
    String::String(v15, "deferredfinished");
    v7 = v14;
    BillingManager::getStoreCountryCode(a1, v14);
    v8 = v15;
    v9 = v14;
  }
  else
  {
    v6 = v13;
    String::String(v13, "transactiondeferred");
    v7 = v12;
    BillingManager::getStoreCountryCode(a1, v12);
    v8 = v13;
    v9 = v12;
  }
  EventTracker::sendBillingEvent(v8, a2, v9, -1);
  String::~String(v7);
  String::~String(v6);
  String::format(v11, "billingProductDeferred(%s)");
  Debugger::warning();
  String::~String(v11);
  result = LogicDataTables::getClientGlobals();
  if ( *(result + 1151) )
    *(a1 + 152) = (a3 & 1) == 0;
  return result;
}

//----- (00000000006E8AF4) ----------------------------------------------------
void __fastcall BillingManager::disableBilling(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 24);
  if ( v2 )
  {
    if ( (Billing::arePaymentsAvailable(v2) & 1) == 0 )
      return;
  }
  else
  {
    Debugger::error("Billing not yet initialized");
    if ( (Billing::arePaymentsAvailable(*(a1 + 24)) & 1) == 0 )
      return;
  }
  if ( *(a1 + 155) )
    Billing::stopBillingTransactions(*(a1 + 24));
}
// 2D56AC: using guessed type __int64 __fastcall Billing::arePaymentsAvailable(_QWORD);

//----- (000000000074B658) ----------------------------------------------------
void __fastcall BillingManager::billingProductCancelled(__int64 a1, _DWORD *a2)
{
  _QWORD v4[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-88h] BYREF
  int v6[4]; // [xsp+28h] [xbp-78h] BYREF
  int v7[4]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+68h] [xbp-38h] BYREF
  __int64 v11; // [xsp+78h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "transactioncancelled");
  BillingManager::getStoreCountryCode(a1, v9);
  EventTracker::sendBillingEvent(v10, a2, v9, -1);
  String::~String(v9);
  String::~String(v10);
  String::format(v8, "billingProductCanceled(%s)");
  Debugger::warning();
  String::~String(v8);
  String::String(v7, a2);
  if ( ServerConnection::existsKeyValue(KEY_CANCELLED_IAPS) )
  {
    operator+(v7, ";", v5);
    ServerConnection::getKeyValue(KEY_CANCELLED_IAPS, v4);
    operator+(v5, v4, v6);
    String::operator=(v7, v6);
    String::~String(v6);
    String::~String(v4);
    String::~String(v5);
  }
  ServerConnection::storeKeyValue(KEY_CANCELLED_IAPS, v7);
  *(a1 + 172) = 0;
  *(a1 + 152) = 0;
  BillingManager::cancelBundlePricePointPurchase(a1, 0);
  String::~String(v7);
}
// 11F2BF8: using guessed type _DWORD KEY_CANCELLED_IAPS[4];

//----- (00000000007FFA44) ----------------------------------------------------
void __fastcall BillingManager::handleAntiAddictionCheckResponse(__int64 a1, char a2)
{
  __int64 v2; // x8
  int v4; // w9
  _DWORD v5[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 200);
  if ( v2 )
  {
    if ( !*(v2 + 20) )
    {
      if ( (a2 & 1) != 0 )
        v4 = 1;
      else
        v4 = 2;
      *(v2 + 20) = v4;
    }
    String::String(v5, v2);
    BillingManager::buyProduct(a1, v5, *(*(a1 + 200) + 16LL));
    String::~String(v5);
  }
}

//----- (000000000087BA58) ----------------------------------------------------
void __fastcall BillingManager::lookupProductDetails(__int64 a1)
{
  __int64 Table; // x0
  __int64 v3; // x20
  int i; // w21
  __int64 v5; // x22
  void *v6; // x0
  __int64 v7; // x0
  _DWORD *v8; // x28
  int CurrencyInRMB; // w0
  __int64 v10; // x25
  int v11; // w24
  void *Name; // x26
  void *TID; // x0
  void *String; // x27
  int LenovoId; // w23
  __int64 TencentId; // x22
  int RMBPointRate; // w28
  const char *v18; // [xsp+0h] [xbp-80h]
  _QWORD v19[3]; // [xsp+18h] [xbp-68h] BYREF

  v19[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Table = LogicDataTables::getTable(2);
  if ( Table )
  {
    *(a1 + 168) = 0;
    v3 = Table;
    if ( (*(*Table + 32LL))(Table) >= 1 )
    {
      for ( i = 0; i < (*(*v3 + 32LL))(v3); ++i )
      {
        v7 = (*(*v3 + 40LL))(v3, i);
        if ( !v7 )
          continue;
        v8 = v7;
        if ( (LogicBillingPackagesData::existsOnPlatform(v7) & 1) == 0 )
          continue;
        if ( (LogicDefines::isChineseBuild() & 1) != 0 )
        {
          CurrencyInRMB = LogicBillingPackagesData::getCurrencyInRMB(v8);
          if ( CurrencyInRMB < 1 )
            continue;
          v10 = *(a1 + 24);
          v11 = CurrencyInRMB;
          Name = LogicData::getName(v8);
          TID = LogicData::getTID(v8);
          String = StringTable::getString(TID);
          LenovoId = LogicBillingPackagesData::getLenovoId(v8);
          TencentId = LogicBillingPackagesData::getTencentId(v8);
          RMBPointRate = LogicBillingPackagesData::getRMBPointRate(v8);
          if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && *(a1 + 208) )
            String::format(v19, "{\"notifyurl_type\":\"%s\"}", v18);
          else
            String::String(v19, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
          Billing::addProduct(v10, Name, String, v11, LenovoId, TencentId, RMBPointRate, v19);
          String::~String(v19);
        }
        else
        {
          v5 = *(a1 + 24);
          v6 = LogicData::getName(v8);
          Billing::addProductId(v5, v6, 0);
        }
        ++*(a1 + 168);
      }
    }
    Billing::lookupDetails(*(a1 + 24));
  }
}
// 87BBCC: variable 'v18' is possibly undefined
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008A8A08) ----------------------------------------------------
__int64 BillingManager::isAntiAddictionCheckDisabledInChronos()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 Home; // x0

  result = HomeMode::getInstance();
  if ( result )
  {
    v1 = result;
    result = *(result + 48);
    if ( result )
    {
      result = LogicHomeMode::getHome(result);
      if ( result )
      {
        Home = LogicHomeMode::getHome(*(v1 + 48));
        result = LogicClientHome::getConfData(Home);
        if ( result )
          return LogicConfData::getIntValue(result, 56, 0) == 1;
      }
    }
  }
  return result;
}

//----- (00000000008B16D0) ----------------------------------------------------
void __fastcall BillingManager::setAccountId(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  Billing::setAccountId(*(a1 + 24), a2, a3, a4);
}

//----- (00000000008D9ED8) ----------------------------------------------------
void __fastcall BillingManager::billingProducts(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // x20
  __int64 v6; // x21
  __int64 v8; // x26
  __int64 v9; // x23
  __int64 i; // x22
  __int64 v11; // x1
  int v12; // w8
  _BYTE v13[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v15; // [xsp+28h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = (a1 + 32);
  v6 = *(a1 + 32);
  v8 = *(a1 + 40);
  *(a1 + 156) = 0;
  for ( *(a1 + 154) = 0; v6 != v8; v8 -= 112 )
  {
    String::~String(v8 - 16);
    String::~String(v8 - 32);
    String::~String(v8 - 48);
    String::~String(v8 - 64);
    String::~String(v8 - 80);
    String::~String(v8 - 96);
    String::~String(v8 - 112);
  }
  *(a1 + 40) = v6;
  if ( a2 > 0 )
  {
    v9 = a2 - 1LL;
    for ( i = a3 + 96; ; i += 112 )
    {
      v11 = i - 96;
      if ( v6 == *(a1 + 48) )
      {
        std::vector<BillingProduct>::__push_back_slow_path<BillingProduct const&>(v5, v11);
        if ( !v9 )
        {
LABEL_10:
          v6 = *(a1 + 40);
          break;
        }
      }
      else
      {
        String::String(v6, v11);
        String::String(v6 + 16, i - 80);
        String::String(v6 + 32, i - 64);
        String::String(v6 + 48, i - 48);
        String::String(v6 + 64, i - 32);
        String::String(v6 + 80, i - 16);
        String::String(v6 + 96, i);
        *(a1 + 40) = v6 + 112;
        if ( !v9 )
          goto LABEL_10;
      }
      v6 = *(a1 + 40);
      --v9;
    }
  }
  if ( *(a1 + 168) > (-1227133513 * ((v6 - *(a1 + 32)) >> 4)) )
  {
    v12 = *(a1 + 160);
    if ( v12 < *(a1 + 164) )
    {
      *(a1 + 160) = v12 + 1;
      BillingManager::lookupProductDetails(a1);
    }
  }
  String::String(v14, "productsreceived");
  BillingManager::getStoreCountryCode(a1, v13);
  EventTracker::sendBillingEvent(v14, v13, -1227133513 * ((*(a1 + 40) - *(a1 + 32)) >> 4), -1);
  String::~String(v13);
  String::~String(v14);
}

//----- (00000000008F9E0C) ----------------------------------------------------
// Alternative name is '_ZN14BillingManagerC1Ev'
__int64 __fastcall BillingManager::BillingManager(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 56;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *a1 = off_D26ED8;
  String::String((a1 + 56));
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 120));
  String::String((a1 + 136));
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  String::String((a1 + 208));
  *(a1 + 156) = 0;
  *(a1 + 154) = 0;
  *(a1 + 24) = 0;
  String::operator=(v1, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 153) = 0;
  String::operator=(a1 + 88, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 152) = 0;
  *(a1 + 104) = 0;
  *(a1 + 155) = 1;
  *(a1 + 112) = 0;
  String::operator=(a1 + 136, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  String::operator=(a1 + 120, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(a1 + 166) = 0;
  *(a1 + 160) = 0;
  *(a1 + 174) = 1;
  *(a1 + 176) = 0;
  *(a1 + 196) = 0;
  *(a1 + 200) = 0;
  return String::operator=(a1 + 208, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
}
// D26ED8: using guessed type void (__fastcall *off_D26ED8[2])(BillingManager *__hidden this);

//----- (00000000008FD1DC) ----------------------------------------------------
__int64 BillingManager::isAntiAddictionCheckRequired()
{
  LogicVersion::isChinaVersion();
  return 0;
}

//----- (0000000000900A20) ----------------------------------------------------
void __fastcall BillingManager::setPendingOrderIds(__int64 a1, __int64 a2)
{
  int v2; // w20
  __int64 v5; // x1
  int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x23

  *(a1 + 196) = 0;
  v2 = *(a2 + 12);
  LogicArrayList<String>::ensureCapacity(a1 + 184, v2);
  if ( v2 >= 1 )
  {
    v5 = *a2;
    v6 = v2;
    v7 = *(a1 + 184) + 16LL * *(a1 + 196);
    do
    {
      --v6;
      v8 = v5 + 16;
      v9 = v7 + 16;
      String::operator=(v7, v5);
      v5 = v8;
      v7 = v9;
    }
    while ( v6 > 0 );
  }
  *(a1 + 196) = v2;
}

//----- (0000000000942504) ----------------------------------------------------
bool __fastcall BillingManager::isInitialized(__int64 a1)
{
  return *(a1 + 24) != 0;
}

//----- (0000000000945130) ----------------------------------------------------
__int64 __fastcall BillingManager::handlePurchaseConfirmation(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 && *(a1 + 72) )
  {
    Billing::buyProduct(*(a1 + 24), a1 + 72);
    *(a1 + 16) = 0;
    *(a1 + 8) = 0;
    *(a1 + 153) = 1;
  }
  return String::operator=(a1 + 72, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
}

//----- (00000000009456D4) ----------------------------------------------------
__int64 __fastcall BillingManager::arePaymentsAvailable(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return Billing::arePaymentsAvailable();
  return result;
}
// 2D56AC: using guessed type __int64 Billing::arePaymentsAvailable(void);

//----- (000000000095ACD8) ----------------------------------------------------
void __fastcall BillingManager::billingProductsRequestFailed(__int64 a1, __int64 a2, int a3)
{
  _BYTE v5[16]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v6[4]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v8; // [xsp+38h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 154) = 1;
  *(a1 + 156) = a3;
  String::String(v7, "productrequestfailed");
  String::String(v6, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  BillingManager::getStoreCountryCode(a1, v5);
  EventTracker::sendBillingEvent(v7, v6, a3, v5, -1);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
  if ( *(a1 + 160) < *(a1 + 164) )
  {
    BillingManager::lookupProductDetails(a1);
    ++*(a1 + 160);
  }
}
