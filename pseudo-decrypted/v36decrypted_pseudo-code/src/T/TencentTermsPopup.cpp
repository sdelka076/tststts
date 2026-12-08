//
// Group: TencentTermsPopup
// Total functions: 13
//

//----- (0000000000216C40) ----------------------------------------------------
void TencentTermsPopup::markPopupTermsAnswered()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "1");
  ServerConnection::storeKeyValue(`anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY, v0);
  String::~String(v0);
}
// 11F75A8: using guessed type _DWORD `anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY[4];

//----- (00000000002D8B30) ----------------------------------------------------
__int64 __fastcall TencentTermsPopup::getTID(__int64 a1)
{
  return (*(**(a1 + 344) + 184LL))(*(a1 + 344));
}

//----- (00000000002DC234) ----------------------------------------------------
bool TencentTermsPopup::hasPopupTermsBeenAnswered()
{
  bool v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ServerConnection::getKeyValue(`anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY, v2);
  v0 = String::equals(v2, "1");
  String::~String(v2);
  return v0;
}
// 11F75A8: using guessed type _DWORD `anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY[4];

//----- (0000000000426828) ----------------------------------------------------
void __fastcall TencentTermsPopup::setupLegalTextWithLinks(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  int v8; // [xsp+0h] [xbp-110h]
  int v9; // [xsp+0h] [xbp-110h]
  int v10; // [xsp+0h] [xbp-110h]
  const char *v11[2]; // [xsp+8h] [xbp-108h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-F8h] BYREF
  int v13[4]; // [xsp+28h] [xbp-E8h] BYREF
  _DWORD v14[4]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-C8h] BYREF
  _QWORD v16[2]; // [xsp+58h] [xbp-B8h] BYREF
  int v17[4]; // [xsp+68h] [xbp-A8h] BYREF
  _DWORD v18[4]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v19[16]; // [xsp+88h] [xbp-88h] BYREF
  _QWORD v20[2]; // [xsp+98h] [xbp-78h] BYREF
  int v21[4]; // [xsp+A8h] [xbp-68h] BYREF
  _DWORD v22[4]; // [xsp+B8h] [xbp-58h] BYREF
  _QWORD v23[3]; // [xsp+C8h] [xbp-48h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldWithLinks::clearLinks(*(a1 + 368));
  v4 = *(a1 + 368);
  (*(**(a1 + 344) + 184LL))(v23, *(a1 + 344), a2);
  TextField::setText(v4, v23);
  String::~String(v23);
  v5 = *(a1 + 368);
  String::String(v22, "<TOS>");
  String::String(v19, "TID_TENCENT_LOGIN_TOS");
  (*(**(a1 + 344) + 184LL))(v20, *(a1 + 344), v19);
  TextFieldWithLinks::wrapWithColorTag(v21, v8, v11[0]);
  TextFieldWithLinks::addLinksByReplacingAllPlaceholders(v5, 1, v22, v21);
  String::~String(v21);
  String::~String(v20);
  String::~String(v19);
  String::~String(v22);
  v6 = *(a1 + 368);
  String::String(v18, "<PP>");
  String::String(v15, "TID_TENCENT_LOGIN_PP");
  (*(**(a1 + 344) + 184LL))(v16, *(a1 + 344), v15);
  TextFieldWithLinks::wrapWithColorTag(v17, v9, v11[0]);
  TextFieldWithLinks::addLinksByReplacingAllPlaceholders(v6, 2, v18, v17);
  String::~String(v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v18);
  v7 = *(a1 + 368);
  String::String(v14, "<CHILDREN>");
  String::String(v11, "TID_TENCENT_LOGIN_CHILDREN");
  (*(**(a1 + 344) + 184LL))(v12, *(a1 + 344), v11);
  TextFieldWithLinks::wrapWithColorTag(v13, v10, v11[0]);
  TextFieldWithLinks::addLinksByReplacingAllPlaceholders(v7, 3, v14, v13);
  String::~String(v13);
  String::~String(v12);
  String::~String(v11);
  String::~String(v14);
  MovieClipHelper::autoAdjustText(*(a1 + 368), 1, 1, 1);
}
// 4268D8: variable 'v8' is possibly undefined
// 42695C: variable 'v9' is possibly undefined
// 4269E0: variable 'v10' is possibly undefined

//----- (0000000000445128) ----------------------------------------------------
void __fastcall TencentTermsPopup::buttonClicked(__int64 a1, __int64 a2)
{
  int v3; // w8
  int v4; // w1
  _BYTE *v5; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v8; // [xsp+28h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 376);
  if ( v3 != 2 )
  {
    if ( v3 != 1 )
    {
      Debugger::warning();
      return;
    }
    if ( *(a1 + 352) != a2 )
    {
      if ( *(a1 + 360) != a2 )
        return;
      v4 = 2;
      goto LABEL_13;
    }
    TencentLoginState::termsAgreed(*(a1 + 344));
    String::String(v6, "1");
    ServerConnection::storeKeyValue(`anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY, v6);
    v5 = v6;
LABEL_11:
    String::~String(v5);
    (*(*a1 + 392LL))(a1);
    return;
  }
  if ( *(a1 + 352) != a2 )
  {
    if ( *(a1 + 360) != a2 )
      return;
    TencentLoginState::termsRefused(*(a1 + 344));
    String::String(v7, "1");
    ServerConnection::storeKeyValue(`anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY, v7);
    v5 = v7;
    goto LABEL_11;
  }
  v4 = 1;
LABEL_13:
  TencentTermsPopup::setState(a1, v4);
}
// 11F75A8: using guessed type _DWORD `anonymous namespace'::TENCENT_TERMS_POPUP_ANSWERED_KEY[4];

//----- (0000000000638F74) ----------------------------------------------------
// Alternative name is '_ZN17TencentTermsPopupD1Ev'
double __fastcall TencentTermsPopup::~TencentTermsPopup(__int64 a1)
{
  *a1 = off_D4BA28;
  *(a1 + 96) = &off_D4BC90;
  *(a1 + 336) = &off_D4BCB0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = -1;
  return PopupBase::~PopupBase(a1);
}
// D4BA28: using guessed type void (__fastcall *off_D4BA28[2])(TencentTermsPopup *__hidden this);
// D4BC90: using guessed type __int64 (__fastcall *off_D4BC90)(GUIContainer *__hidden this);
// D4BCB0: using guessed type __int64 (__fastcall *off_D4BCB0)(TencentTermsPopup *__hidden this, int);

//----- (000000000067326C) ----------------------------------------------------
// Alternative name is '_ZN17TencentTermsPopupC1EP17TencentLoginState'
void __fastcall TencentTermsPopup::TencentTermsPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x22
  _BYTE *v5; // x22
  __int64 v6; // x22
  _BYTE *v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  _BYTE v10[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-118h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v14[2]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v15[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v16[16]; // [xsp+68h] [xbp-C8h] BYREF
  _QWORD v17[2]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v18[16]; // [xsp+88h] [xbp-A8h] BYREF
  _DWORD v19[4]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v24; // [xsp+E8h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "sc/ui.sc");
  String::String(v22, "popup_legal_agreement");
  String::String(v21, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5828);
  String::String(v20, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5828);
  String::String(v19, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5828);
  PopupBase::PopupBase(a1, v23, v22, 0, 0, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D4BA28;
  *(a1 + 96) = &off_D4BC90;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 344) = a2;
  *(a1 + 352) = 0;
  *(a1 + 376) = -1;
  *(a1 + 336) = &off_D4BCB0;
  if ( !a2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5828);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v18, "button_yes");
  *(a1 + 352) = DropGUIContainer::addGameButton(a1, MovieClip, v18);
  String::~String(v18);
  CustomButton::setButtonListener(*(a1 + 352), a1 + 96);
  v5 = *(a1 + 352);
  v5[8] = 1;
  String::String(v16, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_AGREE");
  (*(**(a1 + 344) + 184LL))(v17, *(a1 + 344), v16);
  (*(*v5 + 368LL))(v5, v17, 1);
  String::~String(v17);
  String::~String(v16);
  v6 = GUIContainer::getMovieClip(a1);
  String::String(v15, "button_no");
  *(a1 + 360) = DropGUIContainer::addGameButton(a1, v6, v15);
  String::~String(v15);
  CustomButton::setButtonListener(*(a1 + 360), a1 + 96);
  v7 = *(a1 + 360);
  v7[8] = 1;
  String::String(v13, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_REFUSE");
  (*(**(a1 + 344) + 184LL))(v14, *(a1 + 344), v13);
  (*(*v7 + 368LL))(v7, v14, 1);
  String::~String(v14);
  String::~String(v13);
  v8 = GUIContainer::getMovieClip(a1);
  String::String(v11, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_2_TITLE");
  (*(**(a1 + 344) + 184LL))(v12, *(a1 + 344), v11);
  MovieClip::setText(v8, "title_txt", v12);
  String::~String(v12);
  String::~String(v11);
  v9 = GUIContainer::getMovieClip(a1);
  String::String(v10, "txt");
  *(a1 + 368) = TextFieldWithLinks::replaceTextField(v9, v10, a1 + 336);
  String::~String(v10);
  TencentTermsPopup::setState(a1, 1);
}
// D4BA28: using guessed type void (__fastcall *off_D4BA28[2])(TencentTermsPopup *__hidden this);
// D4BC90: using guessed type __int64 (__fastcall *off_D4BC90)(GUIContainer *__hidden this);
// D4BCB0: using guessed type __int64 (__fastcall *off_D4BCB0)(TencentTermsPopup *__hidden this, int);

//----- (00000000007BAA94) ----------------------------------------------------
void __fastcall TencentTermsPopup::setState(__int64 a1, int a2)
{
  __int64 v3; // x20
  __int64 v4; // x20
  _BYTE *v5; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  int v8; // [xsp+0h] [xbp-E0h]
  _QWORD v9[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-A8h] BYREF
  _QWORD v13[2]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v16[2]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+88h] [xbp-58h] BYREF
  _QWORD v18[2]; // [xsp+98h] [xbp-48h] BYREF
  _BYTE v19[16]; // [xsp+A8h] [xbp-38h] BYREF
  __int64 v20; // [xsp+B8h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 376) = a2;
  if ( a2 == 2 )
  {
    String::String(v14, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_2");
    TencentTermsPopup::setupLegalTextWithLinks(a1, v14);
    String::~String(v14);
    v6 = *(a1 + 352);
    String::String(v12, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_BACK");
    (*(**(a1 + 344) + 184LL))(v13, *(a1 + 344), v12);
    (*(*v6 + 368LL))(v6, v13, 1);
    String::~String(v13);
    String::~String(v12);
    v7 = *(a1 + 360);
    String::String(v10, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_REFUSE");
    (*(**(a1 + 344) + 184LL))(v11, *(a1 + 344), v10);
    (*(*v7 + 368LL))(v7, v11, 1);
    String::~String(v11);
    v5 = v10;
  }
  else if ( a2 == 1 )
  {
    String::String(v19, "TID_TENCENT_LOGIN_AGREEMENT_POPUP");
    TencentTermsPopup::setupLegalTextWithLinks(a1, v19);
    String::~String(v19);
    v3 = *(a1 + 352);
    String::String(v17, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_AGREE");
    (*(**(a1 + 344) + 184LL))(v18, *(a1 + 344), v17);
    (*(*v3 + 368LL))(v3, v18, 1);
    String::~String(v18);
    String::~String(v17);
    v4 = *(a1 + 360);
    String::String(v15, "TID_TENCENT_LOGIN_AGREEMENT_POPUP_REFUSE");
    (*(**(a1 + 344) + 184LL))(v16, *(a1 + 344), v15);
    (*(*v4 + 368LL))(v4, v16, 1);
    String::~String(v16);
    v5 = v15;
  }
  else
  {
    String::format(v9, "Unknown TencentTermsPopup state %d", v8);
    Debugger::error(v9);
    v5 = v9;
  }
  String::~String(v5);
}
// 7BAC70: variable 'v8' is possibly undefined

//----- (0000000000873510) ----------------------------------------------------
void __fastcall TencentTermsPopup::onTextLinkHit(__int64 a1, int a2)
{
  if ( (a2 - 1) <= 2 )
    TencentLoginState::openLocaleTermsUrl(
      *(a1 + 344),
      *(&switch_table__ZThn336_N17TencentTermsPopup13onTextLinkHitEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5810 + a2 - 1));
}
// D336E8: using guessed type _UNKNOWN *switch_table__ZThn336_N17TencentTermsPopup13onTextLinkHitEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5810;

//----- (00000000008738CC) ----------------------------------------------------
__int64 __fastcall TencentTermsPopup::fadeOut(__int64 a1)
{
  PopupBase::fadeOut(a1);
  return TencentLoginState::closeTermsPopup(*(a1 + 344));
}

//----- (0000000000905748) ----------------------------------------------------
void __fastcall TencentTermsPopup::~TencentTermsPopup(char *a1)
{
  *a1 = off_D4BA28;
  *(a1 + 12) = &off_D4BC90;
  *(a1 + 42) = &off_D4BCB0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 94) = -1;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D4BA28: using guessed type void (__fastcall *off_D4BA28[2])(TencentTermsPopup *__hidden this);
// D4BC90: using guessed type __int64 (__fastcall *off_D4BC90)(GUIContainer *__hidden this);
// D4BCB0: using guessed type __int64 (__fastcall *off_D4BCB0)(TencentTermsPopup *__hidden this, int);

//----- (0000000000A3FF80) ----------------------------------------------------
__int64 TencentTermsPopup::getPopupType()
{
  return 102;
}

//----- (0000000000A4DA20) ----------------------------------------------------
__int64 TencentTermsPopup::allowClosingFromModalTapping()
{
  return 0;
}
