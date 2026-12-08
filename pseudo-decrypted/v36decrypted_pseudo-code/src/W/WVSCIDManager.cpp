//
// Group: WVSCIDManager
// Total functions: 17
//

//----- (000000000026C5D8) ----------------------------------------------------
char *__usercall WVSCIDManager::getVersionString@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "webview");
}

//----- (000000000035D3F4) ----------------------------------------------------
// Alternative name is '_ZN13WVSCIDManagerC1EP11SCIDManager'
_QWORD *__fastcall WVSCIDManager::WVSCIDManager(_QWORD *result, __int64 a2)
{
  result[2] = 0;
  result[3] = 0;
  *result = off_D422A8;
  result[1] = a2;
  return result;
}
// D422A8: using guessed type void (__fastcall *off_D422A8[2])(WVSCIDManager *__hidden this);

//----- (00000000003AAA00) ----------------------------------------------------
// Alternative name is '_ZN13WVSCIDManagerD1Ev'
_QWORD *__fastcall WVSCIDManager::~WVSCIDManager(_QWORD *a1)
{
  _QWORD *result; // x0

  *a1 = off_D422A8;
  result = a1[2];
  if ( Stage::sm_pInstance )
  {
    if ( !result )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( result )
  {
    result[6] = 0;
LABEL_6:
    result = (*(*result + 8LL))(result);
  }
LABEL_7:
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  return result;
}
// D422A8: using guessed type void (__fastcall *off_D422A8[2])(WVSCIDManager *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003B4C74) ----------------------------------------------------
void __fastcall WVSCIDManager::~WVSCIDManager(_QWORD *a1)
{
  _QWORD *v2; // x0

  *a1 = off_D422A8;
  v2 = a1[2];
  if ( Stage::sm_pInstance )
  {
    if ( !v2 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v2 )
  {
    v2[6] = 0;
LABEL_6:
    (*(*v2 + 8LL))(v2);
  }
LABEL_7:
  ___ZdlPv(a1);
}
// D422A8: using guessed type void (__fastcall *off_D422A8[2])(WVSCIDManager *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003E880C) ----------------------------------------------------
void __fastcall WVSCIDManager::accountAlreadyBound(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    SCIDWebView::accountAlreadyBound(*(v1 + 112));
}

//----- (0000000000472FAC) ----------------------------------------------------
_QWORD *__fastcall WVSCIDManager::initWindow(_QWORD *result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  if ( !result[2] )
  {
    v1 = result;
    v2 = ___Znwm(0xE0u);
    result = SCIDWindow::SCIDWindow(v2, v1);
    *(v1 + 16) = v2;
  }
  return result;
}

//----- (000000000058A32C) ----------------------------------------------------
void __usercall WVSCIDManager::getUrl(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 *v2; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 56LL);
  String::String(v5, "Url");
  String = SCIDConfig::getString(v2, v5);
  String::String(a2, String);
  String::~String(v5);
}

//----- (000000000063A4E8) ----------------------------------------------------
void __fastcall WVSCIDManager::logOutFromAllDevicesFailed(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    SCIDWebView::logOutFromAllDevicesFailed(*(v1 + 112));
}

//----- (0000000000697D0C) ----------------------------------------------------
void __fastcall WVSCIDManager::accountBound(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    SCIDWebView::accountBound(*(v1 + 112));
}

//----- (00000000006FFD64) ----------------------------------------------------
void __fastcall WVSCIDManager::preload(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 *v5; // x20
  void *String; // x0
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v9[16]; // [xsp+20h] [xbp-20h] BYREF

  v1 = *(a1 + 16);
  if ( !v1 )
  {
    v1 = ___Znwm(0xE0u);
    SCIDWindow::SCIDWindow(v1, a1);
    *(a1 + 16) = v1;
  }
  v3 = *(a1 + 8);
  v4 = *(v1 + 112);
  v5 = *(v3 + 56);
  String::String(v9, "Url");
  String = SCIDConfig::getString(v5, v9);
  String::String(v8, String);
  String::~String(v9);
  String::String(v7, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13824);
  SCIDWebView::goTo(v4, v8, v7);
  String::~String(v7);
  String::~String(v8);
}

//----- (000000000074B7FC) ----------------------------------------------------
__int64 __fastcall WVSCIDManager::openWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x21
  __int64 *v6; // x22
  void *String; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  v2 = *(a1 + 16);
  if ( !v2 )
  {
    v2 = ___Znwm(0xE0u);
    SCIDWindow::SCIDWindow(v2, a1);
    *(a1 + 16) = v2;
  }
  v5 = *(v2 + 112);
  v6 = *(*(a1 + 8) + 56LL);
  String::String(v10, "Url");
  String = SCIDConfig::getString(v6, v10);
  String::String(v9, String);
  String::~String(v10);
  SCIDWebView::goTo(v5, v9, a2);
  String::~String(v9);
  SCIDWindow::open(*(a1 + 16), 0);
  return (*(**(a1 + 8) + 184LL))(*(a1 + 8));
}

//----- (00000000008768B0) ----------------------------------------------------
void __fastcall WVSCIDManager::accountBindingFailed(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    SCIDWebView::accountBindingFailed(*(v1 + 112));
}

//----- (00000000008B8A5C) ----------------------------------------------------
__int64 __fastcall WVSCIDManager::isUrlInternal(__int64 a1, char *a2)
{
  __int64 *v4; // x21
  void *String; // x0
  bool v6; // w21
  unsigned int v7; // w23
  __int64 *v9; // x19
  __int64 Array; // x19
  int v11; // w0
  int v12; // w20
  int v13; // w21
  __int64 JSONString; // x0
  __int64 StringReference; // x23
  bool v16; // w23
  _QWORD v17[2]; // [xsp+0h] [xbp-F0h] BYREF
  _BYTE v18[16]; // [xsp+10h] [xbp-E0h] BYREF
  _QWORD v19[2]; // [xsp+20h] [xbp-D0h] BYREF
  _QWORD v20[2]; // [xsp+30h] [xbp-C0h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-B0h] BYREF
  _BYTE v22[16]; // [xsp+50h] [xbp-A0h] BYREF
  char v23[16]; // [xsp+60h] [xbp-90h] BYREF
  int v24[4]; // [xsp+70h] [xbp-80h] BYREF
  _QWORD v25[2]; // [xsp+80h] [xbp-70h] BYREF
  int v26[4]; // [xsp+90h] [xbp-60h] BYREF
  int v27[4]; // [xsp+A0h] [xbp-50h] BYREF
  _BYTE v28[16]; // [xsp+B0h] [xbp-40h] BYREF

  String::String(v27);
  String::String(v26);
  String::String(v25);
  String::String(v24);
  v4 = *(*(a1 + 8) + 56LL);
  String::String(v28, "Url");
  String = SCIDConfig::getString(v4, v28);
  String::String(v23, String);
  String::~String(v28);
  UrlBuilder::getUrlComponents(v23, v27, v26, v25, v24);
  String::~String(v23);
  String::String(v22, v26);
  UrlBuilder::getUrlComponents(a2, v27, v26, v25, v24);
  operator+("host ", v26, v21);
  String::~String(v21);
  operator+("domain ", v22, v20);
  String::~String(v20);
  if ( !String::equals(v26, v22) )
  {
    operator+(".", v22, v19);
    v6 = String::endsWith(v26, v19);
    String::~String(v19);
    if ( !v6 && !String::equals(a2, "about:blank") )
    {
      v9 = *(*(a1 + 8) + 56LL);
      String::String(v18, "InternalDomains");
      Array = SCIDConfig::getArray(v9, v18, 0);
      String::~String(v18);
      if ( !Array || (v11 = LogicJSONArray::size(Array), v11 < 1) )
      {
        v7 = 0;
        goto LABEL_5;
      }
      v12 = v11;
      v13 = 0;
      while ( 1 )
      {
        JSONString = LogicJSONArray::getJSONString(Array, v13);
        if ( JSONString )
        {
          StringReference = LogicJSONString::getStringReference(JSONString);
          if ( String::equals(v26, StringReference) )
            break;
          operator+(".", StringReference, v17);
          v16 = String::endsWith(v26, v17);
          String::~String(v17);
          if ( v16 )
            break;
        }
        ++v13;
        v7 = 0;
        if ( v12 == v13 )
          goto LABEL_5;
      }
    }
  }
  v7 = 1;
LABEL_5:
  String::~String(v22);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  return v7;
}

//----- (00000000008E2A34) ----------------------------------------------------
bool __fastcall WVSCIDManager::isWindowOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  return v1 && *(v1 + 216) != 0;
}

//----- (000000000092AFAC) ----------------------------------------------------
__int64 __fastcall WVSCIDManager::closeWindow(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF

  result = *(a1 + 16);
  if ( result )
  {
    SCIDWindow::close(result);
    v3 = *(*(a1 + 16) + 112LL);
    String::String(v5, "about:blank");
    String::String(v4, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13824);
    SCIDWebView::goTo(v3, v5, v4);
    String::~String(v4);
    String::~String(v5);
    return (*(**(a1 + 8) + 192LL))(*(a1 + 8));
  }
  return result;
}

//----- (0000000000A0821C) ----------------------------------------------------
__int64 __fastcall WVSCIDManager::getManager(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A1E5CC) ----------------------------------------------------
__int64 WVSCIDManager::allowOpenWindow()
{
  return 1;
}
