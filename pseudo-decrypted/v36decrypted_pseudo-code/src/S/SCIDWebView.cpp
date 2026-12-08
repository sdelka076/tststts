//
// Group: SCIDWebView
// Total functions: 26
//

//----- (000000000021DBFC) ----------------------------------------------------
void __fastcall SCIDWebView::accountBound(__int64 a1)
{
  _DWORD *v2; // x20
  _QWORD *v3; // x21
  __int64 v4; // x22
  _BYTE v5[16]; // [xsp+0h] [xbp-40h] BYREF
  _DWORD v6[4]; // [xsp+10h] [xbp-30h] BYREF

  v2 = (a1 + 80);
  String::String(v5, "accountBound");
  v3 = ___Znwm(0x10u);
  v4 = ___Znwm(0x10u);
  String::String(v4, v5);
  LogicJSONString::LogicJSONString(v3, v4);
  String::String(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  SCIDWebView::callback(a1, v2, v3, v6);
  String::~String(v6);
  (*(*v3 + 16LL))(v3);
  (*(*v3 + 8LL))(v3);
  String::~String(v5);
}

//----- (0000000000363750) ----------------------------------------------------
void __fastcall SCIDWebView::goBack(__int64 a1)
{
  if ( *(a1 + 56) )
  {
    if ( TitanWebView::canGoBack(*(a1 + 16)) )
    {
      TitanWebView::goBack(*(a1 + 16));
      *(a1 + 56) = 0;
    }
  }
}

//----- (0000000000390164) ----------------------------------------------------
void __fastcall SCIDWebView::webviewDidFinishLoad(__int64 a1)
{
  int v2; // w8
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v3, "webviewDidFinishLoad(%s) %f");
  String::~String(v3);
  if ( *(a1 + 25) )
  {
    v2 = *(a1 + 32);
    *(a1 + 25) = 0;
    if ( v2 )
      *(a1 + 60) = 1045220557;
  }
}

//----- (000000000041C2E4) ----------------------------------------------------
void __fastcall SCIDWebView::accountAlreadyBound(__int64 a1)
{
  _DWORD *v2; // x19
  _DWORD v3[4]; // [xsp+0h] [xbp-30h] BYREF
  _DWORD v4[4]; // [xsp+10h] [xbp-20h] BYREF

  v2 = (a1 + 80);
  String::String(v3, "accountAlreadyBound");
  if ( v3[0] )
  {
    SCIDWebView::callback(a1, v2, 0, v3);
  }
  else
  {
    String::String(v4, "unknown");
    SCIDWebView::callback(a1, v2, 0, v4);
    String::~String(v4);
  }
  String::~String(v3);
}

//----- (000000000044BFCC) ----------------------------------------------------
void __usercall SCIDWebView::jsonToString(__int64 a1@<X0>, __int64 a2@<X8>)
{
  _QWORD *JSONString; // x20
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( a1 )
  {
    JSONString = LogicJSONParser::createJSONString(a1, 1024);
    String::String(v4, JSONString);
    String::~String(JSONString);
    ___ZdlPv(JSONString);
    String::String(a2, v4);
    String::~String(v4);
  }
  else
  {
    String::String(a2, "null");
  }
}

//----- (000000000044C04C) ----------------------------------------------------
void __fastcall SCIDWebView::callbackError(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD v5[4]; // [xsp+0h] [xbp-20h] BYREF

  if ( *a3 )
  {
    SCIDWebView::callback(a1, a2, 0, a3);
  }
  else
  {
    String::String(v5, "unknown");
    SCIDWebView::callback(a1, a2, 0, v5);
    String::~String(v5);
  }
}

//----- (0000000000464CB8) ----------------------------------------------------
void __fastcall SCIDWebView::accountBindingFailed(__int64 a1)
{
  _DWORD *v2; // x19
  _DWORD v3[4]; // [xsp+0h] [xbp-30h] BYREF
  _DWORD v4[4]; // [xsp+10h] [xbp-20h] BYREF

  v2 = (a1 + 80);
  String::String(v3, "accountBindingFailed");
  if ( v3[0] )
  {
    SCIDWebView::callback(a1, v2, 0, v3);
  }
  else
  {
    String::String(v4, "unknown");
    SCIDWebView::callback(a1, v2, 0, v4);
    String::~String(v4);
  }
  String::~String(v3);
}

//----- (000000000047F060) ----------------------------------------------------
void __fastcall SCIDWebView::hide(__int64 a1)
{
  __int64 *v1; // x8

  v1 = *(a1 + 16);
  *(a1 + 57) = 0;
  TitanWebView::hide(v1);
}

//----- (0000000000519798) ----------------------------------------------------
void __fastcall SCIDWebView::~SCIDWebView(void *a1)
{
  SCIDWebView::~SCIDWebView(a1);
  ___ZdlPv(a1);
}

//----- (0000000000589F40) ----------------------------------------------------
void __fastcall SCIDWebView::show(__int64 a1)
{
  __int64 *v1; // x8
  unsigned int v2; // w1
  unsigned int v3; // w2
  unsigned int v4; // w3
  unsigned int v5; // w4

  v1 = *(a1 + 16);
  v2 = *(a1 + 64);
  v3 = *(a1 + 68);
  v4 = *(a1 + 72);
  v5 = *(a1 + 76);
  *(a1 + 57) = 1;
  TitanWebView::show(v1, v2, v3, v4, v5, 1.0);
}

//----- (00000000005926F0) ----------------------------------------------------
void __fastcall SCIDWebView::logOutFromAllDevicesFailed(__int64 a1)
{
  _DWORD *v2; // x19
  _DWORD v3[4]; // [xsp+0h] [xbp-30h] BYREF
  _DWORD v4[4]; // [xsp+10h] [xbp-20h] BYREF

  v2 = (a1 + 96);
  String::String(v3, "logOutAllFailed");
  if ( v3[0] )
  {
    SCIDWebView::callback(a1, v2, 0, v3);
  }
  else
  {
    String::String(v4, "unknown");
    SCIDWebView::callback(a1, v2, 0, v4);
    String::~String(v4);
  }
  String::~String(v3);
}

//----- (00000000005C6EF0) ----------------------------------------------------
__int64 __fastcall SCIDWebView::setLoading(__int64 result, char a2)
{
  if ( *(result + 25) != (a2 & 1) )
  {
    *(result + 25) = a2 & 1;
    if ( (a2 & 1) != 0 )
    {
      *(result + 56) = 0;
      *(result + 28) = 0;
      *(result + 24) = 0;
    }
    else if ( *(result + 32) )
    {
      *(result + 60) = 1045220557;
    }
  }
  return result;
}

//----- (00000000005FE544) ----------------------------------------------------
float __fastcall SCIDWebView::update(__int64 a1, float result)
{
  if ( *(a1 + 25) )
  {
    result = *(a1 + 28) + result;
    *(a1 + 28) = result;
  }
  return result;
}

//----- (00000000006160F8) ----------------------------------------------------
void __fastcall SCIDWebView::webviewDidFailLoad(__int64 a1)
{
  int v2; // w8
  int v3; // w8
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v4, "webviewDidFailLoad(%s)");
  String::~String(v4);
  v2 = *(a1 + 25);
  *(a1 + 24) = 1;
  if ( v2 )
  {
    v3 = *(a1 + 32);
    *(a1 + 25) = 0;
    if ( v3 )
      *(a1 + 60) = 1045220557;
  }
}

//----- (000000000061BDE4) ----------------------------------------------------
__int64 __fastcall SCIDWebView::stringToBoolean(__int64 a1, int a2)
{
  if ( String::equalsIgnoreCase(a1, "true") || String::equalsIgnoreCase(a1, "1") )
    return 1;
  if ( String::equalsIgnoreCase(a1, "false") || String::equalsIgnoreCase(a1, "0") )
    return 0;
  return a2 & ~String::equalsIgnoreCase(a1, "null") & 1;
}

//----- (000000000063BD7C) ----------------------------------------------------
__int64 __fastcall SCIDWebView::callbackNumber(__int64 a1, _DWORD *a2, int a3)
{
  __int64 v6; // x22
  _DWORD v8[4]; // [xsp+0h] [xbp-30h] BYREF

  v6 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v6, a3);
  String::String(v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  SCIDWebView::callback(a1, a2, v6, v8);
  String::~String(v8);
  (*(*v6 + 16LL))(v6);
  return (*(*v6 + 8LL))(v6);
}

//----- (00000000006E3528) ----------------------------------------------------
void __fastcall SCIDWebView::callback(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // x19
  _QWORD v9[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-40h] BYREF
  int v11[4]; // [xsp+20h] [xbp-30h] BYREF

  if ( *a2 )
  {
    StringBuilder::StringBuilder(v11);
    StringBuilder::append(v11, a2);
    StringBuilder::append(v11, "({");
    if ( *a4 )
    {
      StringBuilder::append(v11, "\"ok\": false");
      String::format(v10, ",\"error\": \"%s\"");
      StringBuilder::append(v11, v10);
      String::~String(v10);
    }
    else
    {
      StringBuilder::append(v11, "\"ok\": true");
      if ( a3 )
      {
        StringBuilder::append(v11, ",\"data\": ");
        (*(*a3 + 32LL))(a3, v11);
      }
    }
    StringBuilder::append(v11, "});");
    v8 = *(a1 + 16);
    StringBuilder::toString(v11, v9);
    TitanWebView::eval(v8, v9);
    String::~String(v9);
    StringBuilder::~StringBuilder(v11);
  }
}

//----- (0000000000714CA8) ----------------------------------------------------
// Alternative name is '_ZN11SCIDWebViewC1EP13WVSCIDManageriiii'
void __fastcall SCIDWebView::SCIDWebView(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 v6; // x25
  __int64 *v12; // x20
  _QWORD v14[2]; // [xsp+10h] [xbp-70h] BYREF
  int v15[4]; // [xsp+20h] [xbp-60h] BYREF

  v6 = a1 + 40;
  *a1 = off_D610F8;
  String::String((a1 + 40));
  String::String((a1 + 80));
  String::String((a1 + 96));
  String::String((a1 + 112));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(a1 + 112, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  *(a1 + 60) = 0;
  *(a1 + 28) = 0;
  *(a1 + 24) = 256;
  *(a1 + 32) = 1;
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  String::operator=(a1 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  *(a1 + 64) = a3;
  *(a1 + 68) = a4;
  *(a1 + 8) = a2;
  *(a1 + 72) = a5;
  *(a1 + 76) = a6;
  v12 = ___Znwm(8u);
  TitanWebView::TitanWebView(v12);
  *(a1 + 16) = v12;
  TitanWebView::setListener(v12, a1);
  TitanWebView::show(*(a1 + 16), *(a1 + 64), *(a1 + 68), *(a1 + 72), *(a1 + 76), 1.0);
  TitanWebView::hide(*(a1 + 16));
  if ( SCIDWebView::sm_totalSystemMemory == -1 )
  {
    SCIDWebView::sm_totalSystemMemory = Application::getTotalSystemMemory();
    Application::getDeviceType(v14);
    String::toLowerCase(v14, v15);
    String::operator=(&SCIDWebView::sm_deviceType, v15);
    String::~String(v15);
    String::~String(v14);
  }
}
// D610F8: using guessed type void (__fastcall *off_D610F8[2])(SCIDWebView *__hidden this);
// DE38CC: using guessed type int SCIDWebView::sm_totalSystemMemory;

//----- (0000000000746698) ----------------------------------------------------
void __usercall SCIDWebView::getFileExtension(__int64 a1@<X1>, __int64 a2@<X8>)
{
  int v3; // w0
  int IndexOf; // w0
  int v5[4]; // [xsp+0h] [xbp-30h] BYREF
  int v6[4]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v6, a1);
  v3 = String::indexOf(v6, "?");
  if ( v3 != -1 )
  {
    String::substring(v6, 0, v3, v5);
    String::operator=(v6, v5);
    String::~String(v5);
  }
  IndexOf = String::lastIndexOf(v6, ".");
  if ( IndexOf == -1 || IndexOf + 1 >= v6[0] )
    String::String(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  else
    String::substring(v6, IndexOf + 1, a2);
  String::~String(v6);
}

//----- (00000000007C800C) ----------------------------------------------------
__int64 __fastcall SCIDWebView::webviewShouldOpenURL(__int64 a1, char *a2)
{
  unsigned __int8 v2; // w8

  v2 = atomic_load(&`guard variable for'SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME);
  if ( (v2 & 1) == 0 )
  {
    if ( ____cxa_guard_acquire(&`guard variable for'SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME) )
    {
      String::String(&SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME, "supercellid://");
      ____cxa_atexit(
        String::~String,
        &SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME,
        &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME);
    }
  }
  if ( String::startsWith(a2, &SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME) )
  {
    SCIDWebView::handleAPICall(a1, a2);
  }
  else
  {
    if ( (WVSCIDManager::isUrlInternal(*(a1 + 8), a2) & 1) != 0 )
      return 1;
    Application::openURL(a2);
  }
  return 0;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EEB50: using guessed type char `guard variable for'SCIDWebView::webviewShouldOpenURL(String const&)::SCID_URL_SCHEME;

//----- (000000000088E66C) ----------------------------------------------------
__int64 __fastcall SCIDWebView::callbackBool(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // x22
  _DWORD v8[4]; // [xsp+0h] [xbp-30h] BYREF

  v6 = ___Znwm(0x10u);
  LogicJSONBoolean::LogicJSONBoolean(v6, a3 & 1);
  String::String(v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  SCIDWebView::callback(a1, a2, v6, v8);
  String::~String(v8);
  (*(*v6 + 16LL))(v6);
  return (*(*v6 + 8LL))(v6);
}

//----- (00000000009155E8) ----------------------------------------------------
__int64 __fastcall SCIDWebView::callbackString(__int64 a1, _DWORD *a2, __int64 a3)
{
  _QWORD *v6; // x22
  __int64 v7; // x23
  _DWORD v9[4]; // [xsp+0h] [xbp-40h] BYREF

  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(0x10u);
  String::String(v7, a3);
  LogicJSONString::LogicJSONString(v6, v7);
  String::String(v9, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  SCIDWebView::callback(a1, a2, v6, v9);
  String::~String(v9);
  (*(*v6 + 16LL))(v6);
  return (*(*v6 + 8LL))(v6);
}

//----- (000000000092BA00) ----------------------------------------------------
bool __fastcall SCIDWebView::canGoBack(__int64 a1)
{
  return *(a1 + 56) && TitanWebView::canGoBack(*(a1 + 16));
}

//----- (000000000093D094) ----------------------------------------------------
// Alternative name is '_ZN11SCIDWebViewD1Ev'
void __fastcall SCIDWebView::~SCIDWebView(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x19

  v1 = *(a1 + 16);
  *a1 = off_D610F8;
  if ( v1 )
  {
    TitanWebView::~TitanWebView(v1);
    ___ZdlPv(v1);
  }
  v3 = a1 + 112;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(a1 + 112, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  v4 = a1 + 40;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  String::operator=(a1 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  v5 = a1 + 80;
  *(a1 + 60) = 0;
  *(a1 + 28) = 0;
  *(a1 + 24) = 256;
  *(a1 + 32) = 1;
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  v6 = a1 + 96;
  String::operator=(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  String::~String(v3);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
}
// D610F8: using guessed type void (__fastcall *off_D610F8[2])(SCIDWebView *__hidden this);

//----- (000000000096FAF4) ----------------------------------------------------
void __fastcall SCIDWebView::goTo(__int64 a1, __int64 a2, __int64 a3)
{
  String::operator=(a1 + 112, a3);
  if ( *(a1 + 25) != 1 )
  {
    *(a1 + 56) = 0;
    *(a1 + 28) = 0;
    *(a1 + 24) = 256;
  }
  TitanWebView::loadURL(*(a1 + 16), a2);
}

//----- (000000000096FF68) ----------------------------------------------------
void __fastcall SCIDWebView::handleAPICall(__int64 a1, char *a2)
{
  __int64 *v4; // x23
  __int64 v5; // x0
  __int64 CurrentAccount; // x22
  __int64 *v7; // x21
  void *String; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  char v11; // w0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  void *SupercellIDToken; // x0
  __int64 v16; // x0
  char Bool; // w23
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 AccountsJson; // x0
  __int64 v21; // x0
  _QWORD *AccountsJsonArray; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  LogicJSONObject *v25; // x1
  bool v26; // w21
  __int64 v27; // x0
  int *v28; // x0
  bool v29; // w21
  __int64 v30; // x0
  _QWORD *v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  bool exists; // w21
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 *Item; // x0
  _QWORD *v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0
  _QWORD v44[2]; // [xsp+0h] [xbp-810h] BYREF
  _DWORD v45[4]; // [xsp+10h] [xbp-800h] BYREF
  _DWORD v46[4]; // [xsp+20h] [xbp-7F0h] BYREF
  _DWORD v47[4]; // [xsp+30h] [xbp-7E0h] BYREF
  _DWORD v48[4]; // [xsp+40h] [xbp-7D0h] BYREF
  _BYTE v49[16]; // [xsp+50h] [xbp-7C0h] BYREF
  _QWORD v50[2]; // [xsp+60h] [xbp-7B0h] BYREF
  _DWORD v51[4]; // [xsp+70h] [xbp-7A0h] BYREF
  _DWORD v52[4]; // [xsp+80h] [xbp-790h] BYREF
  _DWORD v53[4]; // [xsp+90h] [xbp-780h] BYREF
  _DWORD v54[4]; // [xsp+A0h] [xbp-770h] BYREF
  _DWORD v55[4]; // [xsp+B0h] [xbp-760h] BYREF
  _DWORD v56[4]; // [xsp+C0h] [xbp-750h] BYREF
  _DWORD v57[4]; // [xsp+D0h] [xbp-740h] BYREF
  _DWORD v58[4]; // [xsp+E0h] [xbp-730h] BYREF
  _DWORD v59[4]; // [xsp+F0h] [xbp-720h] BYREF
  _DWORD v60[4]; // [xsp+100h] [xbp-710h] BYREF
  _BYTE v61[16]; // [xsp+110h] [xbp-700h] BYREF
  _QWORD v62[2]; // [xsp+120h] [xbp-6F0h] BYREF
  _DWORD v63[4]; // [xsp+130h] [xbp-6E0h] BYREF
  _DWORD v64[4]; // [xsp+140h] [xbp-6D0h] BYREF
  _BYTE v65[16]; // [xsp+150h] [xbp-6C0h] BYREF
  _DWORD v66[4]; // [xsp+160h] [xbp-6B0h] BYREF
  _BYTE v67[16]; // [xsp+170h] [xbp-6A0h] BYREF
  _QWORD v68[2]; // [xsp+180h] [xbp-690h] BYREF
  _DWORD v69[4]; // [xsp+190h] [xbp-680h] BYREF
  _DWORD v70[4]; // [xsp+1A0h] [xbp-670h] BYREF
  _DWORD v71[4]; // [xsp+1B0h] [xbp-660h] BYREF
  _BYTE v72[16]; // [xsp+1C0h] [xbp-650h] BYREF
  _QWORD v73[2]; // [xsp+1D0h] [xbp-640h] BYREF
  _DWORD v74[4]; // [xsp+1E0h] [xbp-630h] BYREF
  _DWORD v75[4]; // [xsp+1F0h] [xbp-620h] BYREF
  _DWORD v76[4]; // [xsp+200h] [xbp-610h] BYREF
  _DWORD v77[4]; // [xsp+210h] [xbp-600h] BYREF
  _BYTE v78[16]; // [xsp+220h] [xbp-5F0h] BYREF
  _QWORD v79[2]; // [xsp+230h] [xbp-5E0h] BYREF
  _DWORD v80[4]; // [xsp+240h] [xbp-5D0h] BYREF
  _BYTE v81[16]; // [xsp+250h] [xbp-5C0h] BYREF
  _QWORD v82[2]; // [xsp+260h] [xbp-5B0h] BYREF
  _DWORD v83[4]; // [xsp+270h] [xbp-5A0h] BYREF
  int v84[4]; // [xsp+280h] [xbp-590h] BYREF
  _DWORD v85[4]; // [xsp+290h] [xbp-580h] BYREF
  _DWORD v86[4]; // [xsp+2A0h] [xbp-570h] BYREF
  _DWORD v87[4]; // [xsp+2B0h] [xbp-560h] BYREF
  _DWORD v88[4]; // [xsp+2C0h] [xbp-550h] BYREF
  _DWORD v89[4]; // [xsp+2D0h] [xbp-540h] BYREF
  _DWORD v90[4]; // [xsp+2E0h] [xbp-530h] BYREF
  _DWORD v91[4]; // [xsp+2F0h] [xbp-520h] BYREF
  _BYTE v92[16]; // [xsp+300h] [xbp-510h] BYREF
  int v93[4]; // [xsp+310h] [xbp-500h] BYREF
  _DWORD v94[4]; // [xsp+320h] [xbp-4F0h] BYREF
  _BYTE v95[16]; // [xsp+330h] [xbp-4E0h] BYREF
  int v96[4]; // [xsp+340h] [xbp-4D0h] BYREF
  _DWORD v97[4]; // [xsp+350h] [xbp-4C0h] BYREF
  _DWORD v98[4]; // [xsp+360h] [xbp-4B0h] BYREF
  _DWORD v99[4]; // [xsp+370h] [xbp-4A0h] BYREF
  _DWORD v100[4]; // [xsp+380h] [xbp-490h] BYREF
  _BYTE v101[16]; // [xsp+390h] [xbp-480h] BYREF
  _DWORD v102[4]; // [xsp+3A0h] [xbp-470h] BYREF
  _BYTE v103[16]; // [xsp+3B0h] [xbp-460h] BYREF
  _QWORD v104[2]; // [xsp+3C0h] [xbp-450h] BYREF
  _DWORD v105[4]; // [xsp+3D0h] [xbp-440h] BYREF
  _BYTE v106[16]; // [xsp+3E0h] [xbp-430h] BYREF
  int v107[4]; // [xsp+3F0h] [xbp-420h] BYREF
  _DWORD v108[4]; // [xsp+400h] [xbp-410h] BYREF
  _BYTE v109[16]; // [xsp+410h] [xbp-400h] BYREF
  signed int v110[4]; // [xsp+420h] [xbp-3F0h] BYREF
  _DWORD v111[4]; // [xsp+430h] [xbp-3E0h] BYREF
  _DWORD v112[4]; // [xsp+440h] [xbp-3D0h] BYREF
  _DWORD v113[4]; // [xsp+450h] [xbp-3C0h] BYREF
  _DWORD v114[4]; // [xsp+460h] [xbp-3B0h] BYREF
  int v115[4]; // [xsp+470h] [xbp-3A0h] BYREF
  _DWORD v116[4]; // [xsp+480h] [xbp-390h] BYREF
  _BYTE v117[16]; // [xsp+490h] [xbp-380h] BYREF
  _DWORD v118[4]; // [xsp+4A0h] [xbp-370h] BYREF
  _BYTE v119[16]; // [xsp+4B0h] [xbp-360h] BYREF
  _QWORD v120[2]; // [xsp+4C0h] [xbp-350h] BYREF
  _DWORD v121[4]; // [xsp+4D0h] [xbp-340h] BYREF
  _BYTE v122[16]; // [xsp+4E0h] [xbp-330h] BYREF
  _QWORD v123[2]; // [xsp+4F0h] [xbp-320h] BYREF
  _DWORD v124[4]; // [xsp+500h] [xbp-310h] BYREF
  _BYTE v125[16]; // [xsp+510h] [xbp-300h] BYREF
  int v126[4]; // [xsp+520h] [xbp-2F0h] BYREF
  _DWORD v127[4]; // [xsp+530h] [xbp-2E0h] BYREF
  _BYTE v128[16]; // [xsp+540h] [xbp-2D0h] BYREF
  signed int v129[4]; // [xsp+550h] [xbp-2C0h] BYREF
  _DWORD v130[4]; // [xsp+560h] [xbp-2B0h] BYREF
  _BYTE v131[16]; // [xsp+570h] [xbp-2A0h] BYREF
  _QWORD v132[2]; // [xsp+580h] [xbp-290h] BYREF
  _DWORD v133[4]; // [xsp+590h] [xbp-280h] BYREF
  _DWORD v134[4]; // [xsp+5A0h] [xbp-270h] BYREF
  _DWORD v135[4]; // [xsp+5B0h] [xbp-260h] BYREF
  _BYTE v136[16]; // [xsp+5C0h] [xbp-250h] BYREF
  _BYTE v137[16]; // [xsp+5D0h] [xbp-240h] BYREF
  _BYTE v138[16]; // [xsp+5E0h] [xbp-230h] BYREF
  _BYTE v139[16]; // [xsp+5F0h] [xbp-220h] BYREF
  _BYTE v140[16]; // [xsp+600h] [xbp-210h] BYREF
  _BYTE v141[16]; // [xsp+610h] [xbp-200h] BYREF
  _BYTE v142[16]; // [xsp+620h] [xbp-1F0h] BYREF
  _BYTE v143[16]; // [xsp+630h] [xbp-1E0h] BYREF
  _BYTE v144[16]; // [xsp+640h] [xbp-1D0h] BYREF
  _BYTE v145[16]; // [xsp+650h] [xbp-1C0h] BYREF
  _BYTE v146[16]; // [xsp+660h] [xbp-1B0h] BYREF
  _BYTE v147[16]; // [xsp+670h] [xbp-1A0h] BYREF
  _BYTE v148[16]; // [xsp+680h] [xbp-190h] BYREF
  _BYTE v149[16]; // [xsp+690h] [xbp-180h] BYREF
  _BYTE v150[16]; // [xsp+6A0h] [xbp-170h] BYREF
  _BYTE v151[16]; // [xsp+6B0h] [xbp-160h] BYREF
  _BYTE v152[16]; // [xsp+6C0h] [xbp-150h] BYREF
  _BYTE v153[16]; // [xsp+6D0h] [xbp-140h] BYREF
  _BYTE v154[16]; // [xsp+6E0h] [xbp-130h] BYREF
  _BYTE v155[16]; // [xsp+6F0h] [xbp-120h] BYREF
  _BYTE v156[16]; // [xsp+700h] [xbp-110h] BYREF
  _BYTE v157[16]; // [xsp+710h] [xbp-100h] BYREF
  _BYTE v158[16]; // [xsp+720h] [xbp-F0h] BYREF
  _BYTE v159[16]; // [xsp+730h] [xbp-E0h] BYREF
  _BYTE v160[16]; // [xsp+740h] [xbp-D0h] BYREF
  _BYTE v161[16]; // [xsp+750h] [xbp-C0h] BYREF
  _BYTE v162[16]; // [xsp+760h] [xbp-B0h] BYREF
  int v163[4]; // [xsp+770h] [xbp-A0h] BYREF
  _QWORD v164[2]; // [xsp+780h] [xbp-90h] BYREF
  __int64 v165; // [xsp+790h] [xbp-80h] BYREF
  int v166[4]; // [xsp+7A0h] [xbp-70h] BYREF
  _DWORD v167[4]; // [xsp+7B0h] [xbp-60h] BYREF
  _DWORD v168[4]; // [xsp+7C0h] [xbp-50h] BYREF

  String::String(v166);
  String::String(&v165);
  String::String(v164);
  String::String(v163);
  UrlBuilder::getUrlComponents(a2, v166, &v165, v164, v163);
  v4 = *((*(**(a1 + 8) + 184LL))(*(a1 + 8)) + 56);
  if ( !String::equalsIgnoreCase(&v165, "getConfig") )
  {
    if ( String::equalsIgnoreCase(&v165, "bindAccount") )
    {
      String::String(v130, "bindtoken");
      UrlBuilder::getUrlAttribute(a2, v130, v131);
      UrlBuilder::urlDecode(v131, v132);
      String::~String(v131);
      String::~String(v130);
      String::String(v127, "supercellidtoken");
      UrlBuilder::getUrlAttribute(a2, v127, v128);
      UrlBuilder::urlDecode(v128, v129);
      String::~String(v128);
      String::~String(v127);
      String::String(v124, "email");
      UrlBuilder::getUrlAttribute(a2, v124, v125);
      UrlBuilder::urlDecode(v125, v126);
      String::~String(v125);
      String::~String(v124);
      String::String(v121, "phone");
      UrlBuilder::getUrlAttribute(a2, v121, v122);
      UrlBuilder::urlDecode(v122, v123);
      String::~String(v122);
      String::~String(v121);
      String::String(v118, "remember");
      UrlBuilder::getUrlAttribute(a2, v118, v119);
      UrlBuilder::urlDecode(v119, v120);
      String::~String(v119);
      String::~String(v118);
      String::String(v116, "remember");
      UrlBuilder::getUrlAttribute(a2, v116, v117);
      if ( String::equalsIgnoreCase(v117, "true") || String::equalsIgnoreCase(v117, "1") )
        v26 = 1;
      else
        v26 = !String::equalsIgnoreCase(v117, "false")
           && !String::equalsIgnoreCase(v117, "0")
           && !String::equalsIgnoreCase(v117, "null");
      String::~String(v117);
      String::~String(v116);
      v27 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
      SCIDManager::innerBindAccount(v27, v132, v129, v126, v123, v26);
      String::String(v114, "callback");
      UrlBuilder::getUrlAttribute(a2, v114, v115);
      String::operator=((a1 + 80), v115);
      String::~String(v115);
      String::~String(v114);
      String::~String(v120);
      String::~String(v123);
      String::~String(v126);
      String::~String(v129);
      v28 = v132;
    }
    else if ( String::equalsIgnoreCase(&v165, "clearAccountError") )
    {
      String::String(v112, "callback");
      UrlBuilder::getUrlAttribute(a2, v112, v113);
      String::String(v111, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
      SCIDWebView::callback(a1, v113, 0, v111);
      String::~String(v111);
      String::~String(v113);
      v28 = v112;
    }
    else if ( String::equalsIgnoreCase(&v165, "loadAccount") )
    {
      String::String(v108, "supercellidtoken");
      UrlBuilder::getUrlAttribute(a2, v108, v109);
      UrlBuilder::urlDecode(v109, v110);
      String::~String(v109);
      String::~String(v108);
      String::String(v105, "email");
      UrlBuilder::getUrlAttribute(a2, v105, v106);
      UrlBuilder::urlDecode(v106, v107);
      String::~String(v106);
      String::~String(v105);
      String::String(v102, "phone");
      UrlBuilder::getUrlAttribute(a2, v102, v103);
      UrlBuilder::urlDecode(v103, v104);
      String::~String(v103);
      String::~String(v102);
      String::String(v100, "remember");
      UrlBuilder::getUrlAttribute(a2, v100, v101);
      if ( String::equalsIgnoreCase(v101, "true") || String::equalsIgnoreCase(v101, "1") )
        v29 = 1;
      else
        v29 = !String::equalsIgnoreCase(v101, "false")
           && !String::equalsIgnoreCase(v101, "0")
           && !String::equalsIgnoreCase(v101, "null");
      String::~String(v101);
      String::~String(v100);
      v30 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
      SCIDManager::innerLoadAccount(v30, v107, v104, v110, v29);
      String::String(v98, "callback");
      UrlBuilder::getUrlAttribute(a2, v98, v99);
      String::String(v97, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
      SCIDWebView::callback(a1, v99, 0, v97);
      String::~String(v97);
      String::~String(v99);
      String::~String(v98);
      String::~String(v104);
      String::~String(v107);
      v28 = v110;
    }
    else if ( String::equalsIgnoreCase(&v165, "forgetAccount") )
    {
      String::String(v94, "supercellId");
      UrlBuilder::getUrlAttribute(a2, v94, v95);
      UrlBuilder::urlDecode(v95, v96);
      String::~String(v95);
      String::~String(v94);
      String::String(v91, "email");
      UrlBuilder::getUrlAttribute(a2, v91, v92);
      UrlBuilder::urlDecode(v92, v93);
      String::~String(v92);
      String::~String(v91);
      v31 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
      SCIDManager::innerForgetAccount(v31, v96, v93);
      String::String(v89, "callback");
      UrlBuilder::getUrlAttribute(a2, v89, v90);
      String::String(v88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
      SCIDWebView::callback(a1, v90, 0, v88);
      String::~String(v88);
      String::~String(v90);
      String::~String(v89);
      String::~String(v93);
      v28 = v96;
    }
    else if ( String::equalsIgnoreCase(&v165, "logOut") )
    {
      v32 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
      (*(*v32 + 144LL))(v32);
      String::String(v86, "callback");
      UrlBuilder::getUrlAttribute(a2, v86, v87);
      String::String(v85, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
      SCIDWebView::callback(a1, v87, 0, v85);
      String::~String(v85);
      String::~String(v87);
      v28 = v86;
    }
    else if ( String::equalsIgnoreCase(&v165, "logOutAll") )
    {
      v33 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
      (*(*v33 + 152LL))(v33);
      String::String(v83, "callback");
      UrlBuilder::getUrlAttribute(a2, v83, v84);
      String::operator=((a1 + 96), v84);
      String::~String(v84);
      v28 = v83;
    }
    else
    {
      if ( String::equalsIgnoreCase(&v165, "close") )
      {
        (*(**(a1 + 8) + 48LL))(*(a1 + 8), 0);
        goto LABEL_55;
      }
      if ( String::equalsIgnoreCase(&v165, "setItem") )
      {
        String::String(v80, "key");
        UrlBuilder::getUrlAttribute(a2, v80, v81);
        UrlBuilder::urlDecode(v81, v82);
        String::~String(v81);
        String::~String(v80);
        String::String(v77, "value");
        UrlBuilder::getUrlAttribute(a2, v77, v78);
        UrlBuilder::urlDecode(v78, v79);
        String::~String(v78);
        String::~String(v77);
        v34 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
        SCIDManager::setItem(v34, v82, v79);
        String::String(v75, "callback");
        UrlBuilder::getUrlAttribute(a2, v75, v76);
        String::String(v74, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v76, 0, v74);
        String::~String(v74);
        String::~String(v76);
        String::~String(v75);
        String::~String(v79);
        v28 = v82;
      }
      else if ( String::equalsIgnoreCase(&v165, "existsItem") )
      {
        String::String(v71, "key");
        UrlBuilder::getUrlAttribute(a2, v71, v72);
        UrlBuilder::urlDecode(v72, v73);
        String::~String(v72);
        String::~String(v71);
        v35 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
        exists = SCIDManager::existsItem(v35, v73);
        String::String(v69, "callback");
        UrlBuilder::getUrlAttribute(a2, v69, v70);
        v37 = ___Znwm(0x10u);
        LogicJSONBoolean::LogicJSONBoolean(v37, exists);
        String::String(v168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v70, v37, v168);
        String::~String(v168);
        (*(*v37 + 16LL))(v37);
        (*(*v37 + 8LL))(v37);
        String::~String(v70);
        String::~String(v69);
        v28 = v73;
      }
      else if ( String::equalsIgnoreCase(&v165, "getItem") )
      {
        String::String(v66, "key");
        UrlBuilder::getUrlAttribute(a2, v66, v67);
        UrlBuilder::urlDecode(v67, v68);
        String::~String(v67);
        String::~String(v66);
        v38 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
        Item = SCIDManager::getItem(v38, v68);
        String::String(v65, Item);
        String::String(v63, "callback");
        UrlBuilder::getUrlAttribute(a2, v63, v64);
        v40 = ___Znwm(0x10u);
        v41 = ___Znwm(0x10u);
        String::String(v41, v65);
        LogicJSONString::LogicJSONString(v40, v41);
        String::String(v167, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v64, v40, v167);
        String::~String(v167);
        (*(*v40 + 16LL))(v40);
        (*(*v40 + 8LL))(v40);
        String::~String(v64);
        String::~String(v63);
        String::~String(v65);
        v28 = v68;
      }
      else if ( String::equalsIgnoreCase(&v165, "removeItem") )
      {
        String::String(v60, "key");
        UrlBuilder::getUrlAttribute(a2, v60, v61);
        UrlBuilder::urlDecode(v61, v62);
        String::~String(v61);
        String::~String(v60);
        v42 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
        SCIDManager::removeItem(v42, v62);
        String::String(v58, "callback");
        UrlBuilder::getUrlAttribute(a2, v58, v59);
        String::String(v57, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v59, 0, v57);
        String::~String(v57);
        String::~String(v59);
        String::~String(v58);
        v28 = v62;
      }
      else if ( String::equalsIgnoreCase(&v165, "showBackButton") )
      {
        *(a1 + 56) = 1;
        String::String(v55, "callback");
        UrlBuilder::getUrlAttribute(a2, v55, v56);
        String::String(v54, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v56, 0, v54);
        String::~String(v54);
        String::~String(v56);
        v28 = v55;
      }
      else if ( String::equalsIgnoreCase(&v165, "hideBackButton") )
      {
        *(a1 + 56) = 0;
        String::String(v52, "callback");
        UrlBuilder::getUrlAttribute(a2, v52, v53);
        String::String(v51, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v53, 0, v51);
        String::~String(v51);
        String::~String(v53);
        v28 = v52;
      }
      else if ( String::equalsIgnoreCase(&v165, "playSound") )
      {
        String::String(v48, "name");
        UrlBuilder::getUrlAttribute(a2, v48, v49);
        UrlBuilder::urlDecode(v49, v50);
        String::~String(v49);
        String::~String(v48);
        if ( LODWORD(v50[0]) )
        {
          v43 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
          (*(*v43 + 176LL))(v43, v50);
        }
        String::String(v46, "callback");
        UrlBuilder::getUrlAttribute(a2, v46, v47);
        String::String(v45, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
        SCIDWebView::callback(a1, v47, 0, v45);
        String::~String(v45);
        String::~String(v47);
        String::~String(v46);
        v28 = v50;
      }
      else
      {
        String::format(v44, "Unknown API call '%s'");
        Debugger::warning();
        v28 = v44;
      }
    }
    String::~String(v28);
    goto LABEL_55;
  }
  v5 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  CurrentAccount = SCIDManager::getCurrentAccount(v5);
  v7 = ___Znwm(8u);
  SCIDConfig::SCIDConfig(v7);
  String::String(v162, "APIVersion");
  SCIDConfig::setInt(v7, v162, 1);
  String::~String(v162);
  String::String(v161, "Game");
  String::String(v160, "Game");
  String = SCIDConfig::getString(v4, v160);
  SCIDConfig::setString(v7, v161, String);
  String::~String(v160);
  String::~String(v161);
  String::String(v159, "PlatformName");
  LogicDefines::getPlatformName(v158);
  SCIDConfig::setString(v7, v159, v158);
  String::~String(v158);
  String::~String(v159);
  String::String(v157, "IsPlatformAndroid");
  SCIDConfig::setBool(v7, v157, 1);
  String::~String(v157);
  String::String(v156, "IsPlatformIOS");
  SCIDConfig::setBool(v7, v156, 0);
  String::~String(v156);
  String::String(v155, "DeviceType");
  SCIDConfig::setString(v7, v155, &SCIDWebView::sm_deviceType);
  String::~String(v155);
  String::String(v154, "TotalSystemMemory");
  SCIDConfig::setInt(v7, v154, SCIDWebView::sm_totalSystemMemory);
  String::~String(v154);
  String::String(v153, "Environment");
  v9 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  String::String(v152, v9 + 112);
  SCIDConfig::setString(v7, v153, v152);
  String::~String(v152);
  String::~String(v153);
  String::String(v151, "Locale");
  String::String(v149, "Locale");
  String::String(v148, "EN");
  SCIDConfig::getString(v4, v149, v148, v150);
  SCIDConfig::setString(v7, v151, v150);
  String::~String(v150);
  String::~String(v148);
  String::~String(v149);
  String::~String(v151);
  String::String(v147, "UseCAPTCHA");
  v10 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  v11 = (*(*v10 + 64LL))(v10);
  SCIDConfig::setBool(v7, v147, v11 & 1);
  String::~String(v147);
  String::String(v146, "GameAccountToken");
  v12 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  v13 = (*(*v12 + 24LL))(v12);
  SCIDConfig::setString(v7, v146, v13);
  String::~String(v146);
  String::String(v145, "SupercellIDToken");
  v14 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SupercellIDToken = SCIDManager::getSupercellIDToken(v14);
  SCIDConfig::setString(v7, v145, SupercellIDToken);
  String::~String(v145);
  String::String(v144, "InstallID");
  v16 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  SCIDConfig::setString(v7, v144, v16 + 72);
  String::~String(v144);
  String::String(v143, "GameSupportsSmsLogin");
  SCIDConfig::setBool(v7, v143, 1);
  String::~String(v143);
  String::String(v142, "DeeplinksSupported");
  Bool = SCIDConfig::getBool(v4, v142, 0);
  String::~String(v142);
  if ( (Bool & 1) != 0 )
  {
    String::String(v141, "DeeplinkPayload");
    v18 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
    SCIDConfig::setString(v7, v141, v18 + 88);
    String::~String(v141);
  }
  String::String(v140, "Accounts");
  v19 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  AccountsJson = SCIDManager::createAccountsJson(v19, 1);
  SCIDConfig::setObject(v7, v140, AccountsJson);
  String::~String(v140);
  String::String(v139, "AccountsArray");
  v21 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  AccountsJsonArray = SCIDManager::createAccountsJsonArray(v21);
  SCIDConfig::setArray(v7, v139, AccountsJsonArray);
  String::~String(v139);
  if ( CurrentAccount )
  {
    String::String(v138, "CurrentAccountEmail");
    SCIDConfig::setString(v7, v138, CurrentAccount + 32);
    String::~String(v138);
    String::String(v137, "CurrentAccount");
    v23 = SCIDAccount::save(CurrentAccount, 1);
    SCIDConfig::setObject(v7, v137, v23);
    String::~String(v137);
  }
  if ( *(a1 + 112) )
  {
    String::String(v136, "ForcedView");
    SCIDConfig::setString(v7, v136, a1 + 112);
    String::~String(v136);
    String::operator=(a1 + 112, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  }
  String::String(v134, "callback");
  UrlBuilder::getUrlAttribute(a2, v134, v135);
  v24 = *v7;
  String::String(v133, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13756);
  SCIDWebView::callback(a1, v135, v24, v133);
  String::~String(v133);
  String::~String(v135);
  String::~String(v134);
  SCIDManager::debugPrintJson(*v7, v25);
  SCIDConfig::~SCIDConfig(v7);
  ___ZdlPv(v7);
LABEL_55:
  String::~String(v163);
  String::~String(v164);
  String::~String(&v165);
  String::~String(v166);
}
// 970538: variable 'v25' is possibly undefined
// 5DE32C: using guessed type _QWORD SCIDManager::debugPrintJson(SCIDManager *__hidden this, LogicJSONObject *);
// DE38CC: using guessed type int SCIDWebView::sm_totalSystemMemory;
