//
// Group: UnlockAccountMenu
// Total functions: 13
//

//----- (0000000000360548) ----------------------------------------------------
void __fastcall UnlockAccountMenu::setInvalidUnlockCode(__int64 a1)
{
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 368) )
  {
    CustomButton::setEnabled(*(a1 + 336), 1);
    v2 = *(a1 + 368);
    String::String(v3, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6222);
    (*(*v2 + 16LL))(v2, v3);
    String::~String(v3);
    *(*(a1 + 376) + 8LL) = 1;
  }
  *(a1 + 388) = 0;
}

//----- (00000000003E8894) ----------------------------------------------------
__int64 __fastcall UnlockAccountMenu::touchReleased(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  Sprite::touchReleased(a1, a2);
  v3 = *(a1 + 368);
  if ( v3 )
    (*(*v3 + 56LL))(v3, 0);
  return 1;
}

//----- (000000000044636C) ----------------------------------------------------
__int64 UnlockAccountMenu::keyDown()
{
  return 0;
}

//----- (0000000000448C74) ----------------------------------------------------
// Alternative name is '_ZN17UnlockAccountMenuD1Ev'
double __fastcall UnlockAccountMenu::~UnlockAccountMenu(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 336);
  *a1 = off_D5A110;
  *(a1 + 96) = &off_D5A370;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  *(a1 + 336) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 381) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  return PopupBase::~PopupBase(a1);
}
// D5A110: using guessed type void (__fastcall *off_D5A110[2])(UnlockAccountMenu *__hidden this);
// D5A370: using guessed type __int64 (__fastcall *off_D5A370)(GUIContainer *__hidden this);

//----- (000000000058E7EC) ----------------------------------------------------
__int64 __fastcall UnlockAccountMenu::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (00000000005D4594) ----------------------------------------------------
__int64 __fastcall UnlockAccountMenu::canSendCode(__int64 a1)
{
  __int64 result; // x0

  if ( *(a1 + 388) )
    return 0;
  result = *(a1 + 368);
  if ( result )
    return *InputField::getInputText(result) == *(a1 + 384);
  return result;
}

//----- (00000000006D61D0) ----------------------------------------------------
__int64 __fastcall UnlockAccountMenu::UnlockAccountMenu(__int64 a1)
{
  float v2; // s1
  float v3; // s1
  __int64 v4; // x20
  void *String; // x0
  __int64 v6; // x20
  void *v7; // x0
  __int64 v8; // x20
  void *v9; // x0
  _DWORD v11[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v16; // [xsp+58h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v15, "sc/ui.sc");
  String::String(v14, "account_lock_popup");
  String::String(v13, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6222);
  String::String(v12, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6222);
  String::String(v11, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6222);
  PopupBase::PopupBase(a1, v15, v14, 1, 0, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  *a1 = off_D5A110;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 96) = &off_D5A370;
  *(a1 + 381) = 0;
  PopupBase::setUpScreenHeader(a1);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v2 = 0.1;
  else
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setPixelSnappedXY(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5,
    576.0 * 0.5);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v3 = 0.1;
  else
    v3 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundY(
    a1,
    (((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3) - *(Stage::sm_pInstance + 488)) * 0.5);
  v4 = *(a1 + 208);
  String = StringTable::getString("TID_ACCOUNT_LOCKED_TITLE");
  MovieClip::setText(v4, "title_txt", String);
  *(*(a1 + 192) + 8LL) = 0;
  *(*(a1 + 200) + 8LL) = 0;
  MovieClip::setChildVisible(*(a1 + 112), "TID_ACCOUNT_LOCKED_TEXT2", 0);
  MovieClip::setChildVisible(*(a1 + 112), "Text", 0);
  MovieClip::setChildVisible(*(a1 + 112), "name_background", 0);
  MovieClip::setChildVisible(*(a1 + 112), "button_confirm", 0);
  MovieClip::setChildVisible(*(a1 + 112), "invalid_code", 0);
  GameMain::getInstance();
  if ( GameMain::isAnyLoginModeSupported() )
  {
    v6 = DropGUIContainer::addGameButton(a1, "button_cancel", 1);
    *(a1 + 360) = v6;
    v7 = StringTable::getString("TID_BUTTON_CANCEL");
    (*(*v6 + 368LL))(v6, v7, 1);
  }
  else
  {
    MovieClip::setChildVisible(*(a1 + 112), "button_cancel", 0);
  }
  v8 = DropGUIContainer::addGameButton(a1, "button_faq", 1);
  *(a1 + 352) = v8;
  v9 = StringTable::getString("TID_ERROR_POP_UP_BANNED_BUTTON_CONTACT_PS");
  return (*(*v8 + 368LL))(v8, v9, 1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D5A110: using guessed type void (__fastcall *off_D5A110[2])(UnlockAccountMenu *__hidden this);
// D5A370: using guessed type __int64 (__fastcall *off_D5A370)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000770AEC) ----------------------------------------------------
_DWORD *__fastcall UnlockAccountMenu::update(__int64 a1, long double a2)
{
  _DWORD *result; // x0
  _BOOL4 v5; // w20
  __int64 v6; // x8

  result = PopupBase::update(a1, *&a2);
  if ( *(a1 + 388) || (result = *(a1 + 368)) == 0 )
  {
    v5 = 0;
    v6 = *(a1 + 344);
    if ( !v6 )
      return result;
  }
  else
  {
    result = InputField::getInputText(result);
    v5 = *result == *(a1 + 384);
    v6 = *(a1 + 344);
    if ( !v6 )
      return result;
  }
  if ( *(a1 + 368) )
  {
    MovieClip::gotoAndStopFrameIndex(*(v6 + 96), !v5);
    *(*(a1 + 344) + 64LL) = v5;
    return (*(**(a1 + 368) + 88LL))(*(a1 + 368), a2);
  }
  return result;
}

//----- (000000000089510C) ----------------------------------------------------
void __fastcall UnlockAccountMenu::~UnlockAccountMenu(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[42];
  *a1 = off_D5A110;
  a1[12] = &off_D5A370;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  a1[42] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 381) = 0;
  *(a1 + 22) = 0u;
  *(a1 + 23) = 0u;
  *(a1 + 21) = 0u;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D5A110: using guessed type void (__fastcall *off_D5A110[2])(UnlockAccountMenu *__hidden this);
// D5A370: using guessed type __int64 (__fastcall *off_D5A370)(GUIContainer *__hidden this);

//----- (0000000000946EF0) ----------------------------------------------------
__int64 UnlockAccountMenu::contactSupportPressed()
{
  HelpshiftManager::start(HelpshiftManager::sm_pInstance);
  HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
  return HelpshiftManager::showConversation(HelpshiftManager::sm_pInstance);
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (000000000094C948) ----------------------------------------------------
void __fastcall UnlockAccountMenu::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v4; // x0

  if ( *(a1 + 336) == a2 )
  {
    if ( !*(a1 + 388) )
    {
      v4 = *(a1 + 368);
      if ( v4 )
      {
        (*(*v4 + 56LL))(v4, 1);
        *(*(a1 + 376) + 8LL) = 0;
      }
    }
  }
  else if ( *(a1 + 352) == a2 )
  {
    HelpshiftManager::start(HelpshiftManager::sm_pInstance);
    HelpshiftManager::updateMetadata(HelpshiftManager::sm_pInstance);
    HelpshiftManager::showConversation(HelpshiftManager::sm_pInstance);
  }
  else if ( *(a1 + 344) == a2 )
  {
    UnlockAccountMenu::sendCode(a1);
  }
  else if ( *(a1 + 360) == a2 )
  {
    Instance = GameMain::getInstance();
    GameMain::logOut(Instance, 0, 1);
  }
}
// 8D1380: using guessed type _QWORD UnlockAccountMenu::sendCode(UnlockAccountMenu *__hidden this);
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (00000000009B21FC) ----------------------------------------------------
__int64 UnlockAccountMenu::showTopHUD()
{
  return 0;
}

//----- (00000000009CA370) ----------------------------------------------------
__int64 UnlockAccountMenu::getPopupType()
{
  return 24;
}
