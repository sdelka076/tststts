//
// Group: Selfhelp
// Total functions: 17
//

//----- (00000000001AEC00) ----------------------------------------------------
void Selfhelp::webviewDidFinishLoad()
{
  _QWORD v0[2]; // [xsp+0h] [xbp-10h] BYREF

  String::format(v0, "webviewDidFinishLoad %s");
  String::~String(v0);
}

//----- (00000000001CA598) ----------------------------------------------------
__int64 Selfhelp::getInstance()
{
  return Selfhelp::sm_pInstance;
}
// 11F7DC0: using guessed type __int64 Selfhelp::sm_pInstance;

//----- (000000000023FE30) ----------------------------------------------------
__int64 __fastcall Selfhelp::close(__int64 a1)
{
  int Height; // w20
  int Width; // w21
  int v4; // w0
  __int64 result; // x0

  Height = Screen::getHeight();
  Width = Screen::getWidth();
  v4 = Screen::getHeight();
  TitanWebView::moveView(*(a1 + 16), 1, 0.0, 0.0, 0.0, Height, Width, v4, 0.3);
  result = *(a1 + 8);
  *(a1 + 41) = 1;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (000000000026BFAC) ----------------------------------------------------
void __fastcall Selfhelp::show(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD); // x0
  signed int Width; // w20
  signed int Height; // w21
  __int64 v5; // x22
  unsigned int v6; // w0
  const char *v7; // [xsp+0h] [xbp-40h] BYREF
  int v8; // [xsp+8h] [xbp-38h]
  __int64 v9; // [xsp+10h] [xbp-30h] BYREF

  v2 = *(a1 + 8);
  if ( v2 )
    (**v2)(v2);
  *(a1 + 41) = 0;
  xTimer::getSecondsSince1970();
  String::format(&v9, "%s?time=%d", v7, v8);
  String::format(&v7, "Loading url %s");
  String::~String(&v7);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  TitanWebView::show(*(a1 + 16), 0, 0, Width, Height, 1.0);
  if ( Selfhelp::show(String const&)::firstTime == 1 )
  {
    v5 = *(a1 + 16);
    v6 = Screen::getHeight();
    TitanWebView::moveView(v5, 0, 0.0, v6, 0.0, 0.0, Width, Height, 0.3);
  }
  else
  {
    Selfhelp::show(String const&)::firstTime = 1;
  }
  TitanWebView::loadURL(*(a1 + 16), &v9);
  String::~String(&v9);
}
// 11F6D01: using guessed type char Selfhelp::show(String const&)::firstTime;

//----- (000000000027BBB8) ----------------------------------------------------
void __fastcall Selfhelp::setGameJWT(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  _QWORD *v4; // x21
  __int64 v5; // x22
  __int64 v6; // x9
  char *v7; // x19
  __int64 v8; // x21
  char *v9; // x22
  void (__fastcall **v10)(LogicJSONObject *__hidden); // [xsp+8h] [xbp-58h] BYREF
  void *v11; // [xsp+10h] [xbp-50h]
  void *v12; // [xsp+20h] [xbp-40h]
  __int64 v13; // [xsp+28h] [xbp-38h]

  v2 = a1 + 24;
  String::operator=(a1 + 24, a2);
  LogicJSONObject::LogicJSONObject(&v10);
  v4 = ___Znwm(0x10u);
  v5 = ___Znwm(0x10u);
  String::String(v5, v2);
  LogicJSONString::LogicJSONString(v4, v5);
  LogicJSONObject::put(&v10, &`anonymous namespace'::KEY_JWT, v4);
  Selfhelp::sendJson(a1, `anonymous namespace'::FUNC_SET_PARAMS, &v10);
  LogicJSONObject::destruct(&v10);
  v10 = off_D2A4F0;
  if ( v12 )
  {
    v7 = v12 - 8;
    v6 = *(v12 - 1);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v12 - 16;
      do
      {
        String::~String(&v9[v8]);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v12 = 0;
  v13 = 0;
  if ( v11 )
    ___ZdaPv(v11);
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];

//----- (000000000032A20C) ----------------------------------------------------
__int64 Selfhelp::destructInstance()
{
  __int64 result; // x0

  result = Selfhelp::sm_pInstance;
  if ( Selfhelp::sm_pInstance )
    result = (*(*Selfhelp::sm_pInstance + 8LL))(Selfhelp::sm_pInstance);
  Selfhelp::sm_pInstance = 0;
  return result;
}
// 11F7DC0: using guessed type __int64 Selfhelp::sm_pInstance;

//----- (000000000032A3AC) ----------------------------------------------------
__int64 __fastcall Selfhelp::webviewDidFailLoad(__int64 a1)
{
  int Height; // w20
  int Width; // w21
  int v4; // w0
  __int64 result; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  String::format(v6, "webviewDidFailLoad %s");
  String::~String(v6);
  Height = Screen::getHeight();
  Width = Screen::getWidth();
  v4 = Screen::getHeight();
  TitanWebView::moveView(*(a1 + 16), 1, 0.0, 0.0, 0.0, Height, Width, v4, 0.3);
  result = *(a1 + 8);
  *(a1 + 41) = 1;
  if ( result )
  {
    (*(*result + 8LL))(result);
    result = *(a1 + 8);
    if ( result )
      return (*(*result + 16LL))(result);
  }
  return result;
}

//----- (000000000039DF40) ----------------------------------------------------
__int64 __fastcall Selfhelp::prePopulateParameters(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 v5; // x22
  _QWORD *v6; // x21
  _QWORD *v7; // x22
  _QWORD *v8; // x21
  _QWORD *v9; // x22
  _QWORD *v10; // x21
  __int64 v11; // x22
  _BYTE v13[16]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v14[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v15[16]; // [xsp+20h] [xbp-30h] BYREF

  String::String(v15, "game_version");
  v4 = ___Znwm(0x10u);
  v5 = ___Znwm(0x10u);
  Application::getAppVersion(v5);
  LogicJSONString::LogicJSONString(v4, v5);
  LogicJSONObject::put(a2, v15, v4);
  String::~String(v15);
  String::String(v14, "os_version");
  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(0x10u);
  Application::getSystemVersion(v7);
  LogicJSONString::LogicJSONString(v6, v7);
  LogicJSONObject::put(a2, v14, v6);
  String::~String(v14);
  String::String(v13, "device");
  v8 = ___Znwm(0x10u);
  v9 = ___Znwm(0x10u);
  Application::getDeviceType(v9);
  LogicJSONString::LogicJSONString(v8, v9);
  LogicJSONObject::put(a2, v13, v8);
  String::~String(v13);
  v10 = ___Znwm(0x10u);
  v11 = ___Znwm(0x10u);
  String::String(v11, a1 + 24);
  LogicJSONString::LogicJSONString(v10, v11);
  return LogicJSONObject::put(a2, &`anonymous namespace'::KEY_JWT, v10);
}

//----- (000000000043ABEC) ----------------------------------------------------
__int64 __fastcall Selfhelp::backButtonPressed(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w20
  int Height; // w20
  int Width; // w21
  int v6; // w0
  float v7; // s3
  __int64 v8; // x0

  v2 = *(a1 + 16);
  if ( v2 && TitanWebView::canGoBack(v2) )
  {
    TitanWebView::goBack(*(a1 + 16));
    return 1;
  }
  if ( *(a1 + 41) )
  {
    return 0;
  }
  else
  {
    Height = Screen::getHeight();
    Width = Screen::getWidth();
    v6 = Screen::getHeight();
    v7 = Height;
    v3 = 1;
    TitanWebView::moveView(*(a1 + 16), 1, 0.0, 0.0, 0.0, v7, Width, v6, 0.3);
    v8 = *(a1 + 8);
    *(a1 + 41) = 1;
    if ( v8 )
    {
      (*(*v8 + 8LL))(v8);
      return 1;
    }
  }
  return v3;
}

//----- (000000000045374C) ----------------------------------------------------
void __fastcall Selfhelp::onResize(__int64 a1)
{
  unsigned int Width; // w19
  unsigned int Height; // w21

  Width = Screen::getWidth();
  Height = Screen::getHeight();
  if ( (TitanWebView::isVisible(*(a1 + 16)) & 1) != 0 )
    TitanWebView::show(*(a1 + 16), 0, 0, Width, Height, 1.0);
}

//----- (0000000000463DD8) ----------------------------------------------------
__int64 __fastcall Selfhelp::getMarginsAndSize(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 result; // x0

  *a2 = 0;
  *a3 = 0;
  *a4 = Screen::getWidth();
  result = Screen::getHeight();
  *a5 = result;
  *a5 = result - 2 * *a3;
  *a4 -= 2 * *a2;
  return result;
}

//----- (0000000000510030) ----------------------------------------------------
void __fastcall Selfhelp::sendJson(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v6; // x19
  _QWORD v7[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-40h] BYREF
  int v9[4]; // [xsp+20h] [xbp-30h] BYREF

  if ( *(a1 + 16) && *a2 )
  {
    StringBuilder::StringBuilder(v9);
    StringBuilder::append(v9, a2);
    StringBuilder::append(v9, "(");
    if ( a3 )
      (*(*a3 + 32LL))(a3, v9);
    StringBuilder::append(v9, ");");
    StringBuilder::toString(v9, v8);
    String::~String(v8);
    v6 = *(a1 + 16);
    StringBuilder::toString(v9, v7);
    TitanWebView::eval(v6, v7);
    String::~String(v7);
    StringBuilder::~StringBuilder(v9);
  }
}

//----- (000000000052BE18) ----------------------------------------------------
void __fastcall Selfhelp::Selfhelp(__int64 a1)
{
  __int64 v1; // x20
  __int64 *v3; // x20

  v1 = a1 + 24;
  *a1 = off_D32868;
  String::String((a1 + 24));
  *(a1 + 40) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::operator=(v1, &str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13692);
  v3 = ___Znwm(8u);
  TitanWebView::TitanWebView(v3);
  *(a1 + 16) = v3;
  TitanWebView::setShowProgressBar(v3, 1);
  TitanWebView::setListener(*(a1 + 16), a1);
  TitanWebView::hide(*(a1 + 16));
}
// 92BC60: using guessed type _QWORD TitanWebView::setShowProgressBar(TitanWebView *__hidden this, bool);
// D32868: using guessed type void (__fastcall *off_D32868[2])(Selfhelp *__hidden this);

//----- (0000000000567460) ----------------------------------------------------
void __fastcall Selfhelp::~Selfhelp(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[2];
  *a1 = off_D32868;
  if ( v1 )
  {
    TitanWebView::~TitanWebView(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 20) = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = String::operator=((a1 + 3), &str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13692);
  String::~String(v3);
  ___ZdlPv(a1);
}
// D32868: using guessed type void (__fastcall *off_D32868[2])(Selfhelp *__hidden this);

//----- (00000000005E48C4) ----------------------------------------------------
// Alternative name is '_ZN8SelfhelpD1Ev'
void __fastcall Selfhelp::~Selfhelp(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = *(a1 + 16);
  *a1 = off_D32868;
  if ( v1 )
  {
    TitanWebView::~TitanWebView(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 40) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v3 = String::operator=(a1 + 24, &str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13692);
  String::~String(v3);
}
// D32868: using guessed type void (__fastcall *off_D32868[2])(Selfhelp *__hidden this);

//----- (000000000063E3E4) ----------------------------------------------------
__int64 __fastcall Selfhelp::webviewShouldOpenURL(__int64 a1, char *a2)
{
  int Height; // w19
  int Width; // w21
  int v6; // w0
  __int64 result; // x0
  __int64 v8; // x9
  void *v9; // x19
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x19
  const char **v13; // x0
  const char *v14[2]; // [xsp+0h] [xbp-1A0h] BYREF
  _BYTE v15[16]; // [xsp+10h] [xbp-190h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-180h] BYREF
  _QWORD v17[2]; // [xsp+30h] [xbp-170h] BYREF
  _DWORD v18[4]; // [xsp+40h] [xbp-160h] BYREF
  _DWORD v19[4]; // [xsp+50h] [xbp-150h] BYREF
  _DWORD v20[4]; // [xsp+60h] [xbp-140h] BYREF
  _DWORD v21[4]; // [xsp+70h] [xbp-130h] BYREF
  _DWORD v22[4]; // [xsp+80h] [xbp-120h] BYREF
  _DWORD v23[4]; // [xsp+90h] [xbp-110h] BYREF
  _DWORD v24[4]; // [xsp+A0h] [xbp-100h] BYREF
  _DWORD v25[4]; // [xsp+B0h] [xbp-F0h] BYREF
  _DWORD v26[4]; // [xsp+C0h] [xbp-E0h] BYREF
  _DWORD v27[4]; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE v28[16]; // [xsp+E0h] [xbp-C0h] BYREF
  _QWORD v29[2]; // [xsp+F0h] [xbp-B0h] BYREF
  _QWORD v30[2]; // [xsp+100h] [xbp-A0h] BYREF
  void (__fastcall **v31)(LogicJSONObject *__hidden); // [xsp+110h] [xbp-90h] BYREF
  void *v32; // [xsp+118h] [xbp-88h]
  __int64 v33; // [xsp+128h] [xbp-78h]
  __int64 v34; // [xsp+130h] [xbp-70h]
  _QWORD v35[3]; // [xsp+138h] [xbp-68h] BYREF

  if ( !*(a1 + 16) )
    return 0;
  String::format(v35, "webviewShouldOpenURL %s", v14[0]);
  String::~String(v35);
  if ( *a2 )
  {
    if ( String::equals(a2, "selfhelp://close") )
    {
      Height = Screen::getHeight();
      Width = Screen::getWidth();
      v6 = Screen::getHeight();
      TitanWebView::moveView(*(a1 + 16), 1, 0.0, 0.0, 0.0, Height, Width, v6, 0.3);
      result = *(a1 + 8);
      *(a1 + 41) = 1;
      if ( !result )
        return result;
      (*(*result + 8LL))(result);
      return 0;
    }
    if ( String::equals(a2, "selfhelp://getParams") )
    {
      if ( *(a1 + 8) )
      {
        LogicJSONObject::LogicJSONObject(&v31);
        Selfhelp::prePopulateParameters(a1, &v31);
        (*(**(a1 + 8) + 24LL))(*(a1 + 8), &v31);
        Selfhelp::sendJson(a1, `anonymous namespace'::FUNC_SET_PARAMS, &v31);
        LogicJSONObject::destruct(&v31);
        v31 = off_D2A4F0;
        if ( v33 )
        {
          v9 = (v33 - 8);
          v8 = *(v33 - 8);
          if ( v8 )
          {
            v10 = 16 * v8;
            v11 = v33 - 16;
            do
            {
              String::~String(v11 + v10);
              v10 -= 16;
            }
            while ( v10 );
          }
          ___ZdaPv(v9);
        }
        v33 = 0;
        v34 = 0;
        if ( v32 )
          ___ZdaPv(v32);
      }
      return 0;
    }
    if ( String::equals(a2, "selfhelp://tokenExpired") )
    {
      result = *(a1 + 8);
      if ( !result )
        return result;
      (*(*result + 32LL))(result);
      return 0;
    }
    if ( String::equals(a2, "selfhelp://requestUnreadCount") )
    {
      HelpshiftTitan::requestNotificationCount();
      return 0;
    }
    if ( String::equals(a2, "selfhelp://getUnreadCount") )
    {
      HelpshiftTitan::getNotificationCount();
      v12 = *(a1 + 16);
      String::format(v30, "javascript:selfhelp.onUnreadCountReceived(%d)", LODWORD(v14[0]));
      TitanWebView::eval(v12, v30);
      v13 = v30;
LABEL_46:
      String::~String(v13);
      return 0;
    }
    if ( String::startsWith(a2, &`anonymous namespace'::SELFHELP_OPENCONVERSATION) )
    {
      String::String(v27, "message");
      UrlBuilder::getUrlAttribute(a2, v27, v28);
      UrlBuilder::urlDecode(v28, v29);
      String::~String(v28);
      String::~String(v27);
      if ( SLODWORD(v29[0]) >= 1 )
        HelpshiftTitan::setInitialUserMessage(v29);
      String::String(v18, "entrypoint");
      String::String(v19, "entrymessage");
      String::String(v20, "self_help_article_id");
      String::String(v21, "self_help_session_count");
      String::String(v22, "self_help_session_id");
      String::String(v23, "self_help_lost_account_name");
      String::String(v24, "self_help_lost_account_clan");
      String::String(v25, "self_help_lost_account_tag");
      String::String(v26, "self_help_lost_account_level");
      UrlBuilder::getUrlAttribute(a2, v18, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v18, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v19, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) > 0 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v19, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v20, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v20, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v21, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v21, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v22, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v22, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v23, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v23, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v24, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v24, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v25, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v25, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      UrlBuilder::getUrlAttribute(a2, v26, v16);
      UrlBuilder::urlDecode(v16, v17);
      String::~String(v16);
      if ( SLODWORD(v17[0]) >= 1 )
      {
        String::String(v15, "dd");
        HelpshiftTitan::setCustomIssueField(v26, v15, v17);
        String::~String(v15);
      }
      String::~String(v17);
      HelpshiftTitan::showConversation();
      String::~String(v26);
      String::~String(v25);
      String::~String(v24);
      String::~String(v23);
      String::~String(v22);
      String::~String(v21);
      String::~String(v20);
      String::~String(v19);
      String::~String(v18);
      v13 = v29;
      goto LABEL_46;
    }
    if ( String::startsWith(a2, &`anonymous namespace'::SELFHELP_OPENBROWSER) )
    {
      String::substring(a2, `anonymous namespace'::SELFHELP_OPENBROWSER, v14);
      Application::openURL(v14);
      v13 = v14;
      goto LABEL_46;
    }
  }
  return 1;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// 11F7170: using guessed type int `anonymous namespace'::SELFHELP_OPENBROWSER;
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];

//----- (00000000006915B8) ----------------------------------------------------
void Selfhelp::constructInstance()
{
  _QWORD *v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 *v3; // x20

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v0 = ___Znwm(0x30u);
  v1 = (v0 + 3);
  v2 = v0;
  *v0 = off_D32868;
  String::String(v0 + 3);
  *(v2 + 40) = 0;
  *(v2 + 8) = 0;
  *(v2 + 16) = 0;
  String::operator=(v1, &str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13692);
  v3 = ___Znwm(8u);
  TitanWebView::TitanWebView(v3);
  *(v2 + 16) = v3;
  TitanWebView::setShowProgressBar(v3, 1);
  TitanWebView::setListener(*(v2 + 16), v2);
  TitanWebView::hide(*(v2 + 16));
  Selfhelp::sm_pInstance = v2;
}
// 92BC60: using guessed type _QWORD TitanWebView::setShowProgressBar(TitanWebView *__hidden this, bool);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D32868: using guessed type void (__fastcall *off_D32868[2])(Selfhelp *__hidden this);
// 11F7DC0: using guessed type __int64 Selfhelp::sm_pInstance;
