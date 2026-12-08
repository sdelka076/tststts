//
// Group: PurchaseConfirmationPopup
// Total functions: 10
//

//----- (000000000022AED8) ----------------------------------------------------
void __fastcall PurchaseConfirmationPopup::update(__int64 a1, long double a2)
{
  __int64 InputText; // x0
  bool v5; // w20
  unsigned __int64 v6; // x20
  unsigned __int64 NativeTime; // x0
  __int64 ClientGlobals; // x0
  void *String; // x0
  int v10[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-68h] BYREF
  int v12[4]; // [xsp+28h] [xbp-58h] BYREF
  int v13[4]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v14; // [xsp+48h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, *&a2);
  InputText = InputField::getInputText(*(a1 + 360));
  v5 = String::equalsIgnoreCase(InputText, a1 + 368);
  (*(**(a1 + 344) + 192LL))(*(a1 + 344), *(a1 + 344), !v5);
  *(*(a1 + 344) + 64LL) = v5;
  v6 = *(a1 + 392);
  NativeTime = xTimer::getNativeTime();
  LODWORD(v6) = xTimer::getPassedTimeMs(v6, NativeTime);
  ClientGlobals = LogicDataTables::getClientGlobals();
  LODWORD(v6) = ((60000 * *(ClientGlobals + 848) - v6) & ~((60000 * *(ClientGlobals + 848) - v6) >> 31)) / 0x3E8;
  String = StringTable::getString("TID_YOU_PURCHASED_TOO_MUCH");
  String::String(v13, String);
  String::String(v11, "<TIME>");
  TimeUtil::getTimeString(v6, 1, 0, v10);
  String::replace(v13, v11, v10, v12);
  String::operator=(v13, v12);
  String::~String(v12);
  String::~String(v10);
  String::~String(v11);
  MovieClip::setText(*(a1 + 112), "TID_YOU_PURCHASED_TOO_MUCH", v13);
  (*(**(a1 + 360) + 88LL))(*(a1 + 360), a2);
  String::~String(v13);
}

//----- (0000000000289764) ----------------------------------------------------
void __fastcall PurchaseConfirmationPopup::~PurchaseConfirmationPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[45];
  *a1 = off_D257C8;
  a1[12] = &off_D25A28;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[42];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[48];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 21) = 0u;
  *(a1 + 22) = 0u;
  v5 = String::operator=((a1 + 46), "confirm");
  a1[48] = 0;
  a1[49] = 0;
  *(a1 + 100) = 0;
  String::~String(v5);
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D257C8: using guessed type void (__fastcall *off_D257C8[2])(PurchaseConfirmationPopup *__hidden this);
// D25A28: using guessed type __int64 (__fastcall *off_D25A28)(GUIContainer *__hidden this);

//----- (00000000002A1A24) ----------------------------------------------------
// Alternative name is '_ZN25PurchaseConfirmationPopupC1EyRK6StringS2_'
void __fastcall PurchaseConfirmationPopup::PurchaseConfirmationPopup(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *String; // x0
  void *v9; // x0
  void *v10; // x0
  __int64 MovieClip; // x0
  __int64 v12; // x0
  __int64 v13; // x23
  void *v14; // x0
  __int64 v15; // x23
  void *v16; // x0
  void *v17; // x0
  __int64 v18; // x24
  __int64 TextFieldByName; // x0
  unsigned int v20; // w1
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 ChildByName; // x0
  __int64 v24; // x21
  __int64 TextField; // x0
  __int64 v26; // x20
  __int64 CloseButtonSound; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-128h] BYREF
  int v29[4]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-108h] BYREF
  int v31[4]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-D8h] BYREF
  int v34[4]; // [xsp+68h] [xbp-C8h] BYREF
  int v35[4]; // [xsp+78h] [xbp-B8h] BYREF
  _DWORD v36[4]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v37[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v38[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v39[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v40[16]; // [xsp+C8h] [xbp-68h] BYREF
  __int64 v41; // [xsp+D8h] [xbp-58h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v40, "sc/ui.sc");
  String::String(v39, "popup_confirm_spending");
  String::String(v38, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4777);
  String::String(v37, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4777);
  String::String(v36, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4777);
  PopupBase::PopupBase(a1, v40, v39, 0, 0, v38, v37, v36);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  String::~String(v40);
  *a1 = off_D257C8;
  *(a1 + 96) = &off_D25A28;
  String::String((a1 + 368));
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  String::operator=(a1 + 368, "confirm");
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  String = StringTable::getString("TID_CONFIRM_WORD");
  String::operator=(a1 + 368, String);
  v9 = StringTable::getString("TID_PLEASE_TYPE_CONFIRM");
  String::String(v35, v9);
  String::String(v33, "<CONFIRM>");
  String::replace(v35, v33, a1 + 368, v34);
  String::operator=(v35, v34);
  String::~String(v34);
  String::~String(v33);
  v10 = StringTable::getString(a3);
  String::String(v32, v10);
  String::String(v30, "<ITEM>");
  String::replace(v35, v30, v32, v31);
  String::operator=(v35, v31);
  String::~String(v31);
  String::~String(v30);
  String::String(v28, "<PRICE>");
  String::replace(v35, v28, a4, v29);
  String::operator=(v35, v29);
  String::~String(v29);
  String::~String(v28);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setText(MovieClip, "TID_PLEASE_TYPE_CONFIRM", v35);
  v12 = DropGUIContainer::addGameButton(a1, "button_confirm", 1);
  *(a1 + 344) = v12;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v13 = v12;
  v14 = StringTable::getString("TID_BUTTON_BUY");
  GameButton::setText(v13, "txt", v14);
  v15 = DropGUIContainer::addGameButton(a1, "button_cancel", 1);
  *(a1 + 352) = v15;
  v16 = StringTable::getString("TID_BUTTON_CANCEL");
  GameButton::setText(v15, "txt", v16);
  v17 = StringTable::getString("TID_CONFIRM_WORD");
  GUIContainer::setText(a1, "text", v17, 1);
  v18 = ___Znwm(0xA0u);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "text");
  InputField::InputField(v18, TextFieldByName);
  *(a1 + 360) = v18;
  v20 = *(LogicDataTables::getClientGlobals() + 832);
  if ( !v20 )
    v20 = *(a1 + 368);
  TextInput::setMaxTextLength(*(a1 + 360), v20);
  v21 = ___Znwm(0x150u);
  GameButton::GameButton(v21);
  v22 = *(a1 + 112);
  *(a1 + 336) = v21;
  ChildByName = MovieClip::getChildByName(v22, "type_in_field");
  (*(**(a1 + 336) + 304LL))(*(a1 + 336), *(a1 + 336), ChildByName, 0);
  CustomButton::setButtonListener(*(a1 + 336), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 336));
  v24 = *(a1 + 112);
  TextField = InputField::getTextField(*(a1 + 360));
  Sprite::addChild(v24, TextField);
  *(a1 + 392) = a2;
  v26 = DropGUIContainer::addGameButton(a1, "close", 1);
  *(a1 + 184) = v26;
  CloseButtonSound = LogicDataTables::getCloseButtonSound();
  GameButton::setClickSound(v26, CloseButtonSound);
  (*(*a1 + 360LL))(a1, 0.0);
  String::~String(v32);
  String::~String(v35);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D257C8: using guessed type void (__fastcall *off_D257C8[2])(PurchaseConfirmationPopup *__hidden this);
// D25A28: using guessed type __int64 (__fastcall *off_D25A28)(GUIContainer *__hidden this);

//----- (0000000000571F60) ----------------------------------------------------
__int64 __fastcall PurchaseConfirmationPopup::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  (*(**(a1 + 360) + 56LL))(*(a1 + 360), 0);
  return 1;
}

//----- (00000000005C562C) ----------------------------------------------------
__int64 __fastcall PurchaseConfirmationPopup::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (0000000000621078) ----------------------------------------------------
__int64 __fastcall PurchaseConfirmationPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  bool v3; // w20
  __int64 InputText; // x0

  if ( a1[43] == a2 )
  {
    InputText = InputField::getInputText(a1[45]);
    v3 = String::equalsIgnoreCase(InputText, (a1 + 46));
    goto LABEL_6;
  }
  if ( a1[44] == a2 )
    return (*(*a1 + 392LL))(a1);
  if ( a1[42] != a2 )
  {
    v3 = 0;
LABEL_6:
    (*(*a1 + 392LL))(a1);
    return BillingManager::handlePurchaseConfirmation(BillingManager::sm_pInstance, v3);
  }
  return (*(*a1[45] + 56LL))(a1[45], 1);
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (0000000000626F24) ----------------------------------------------------
__int64 PurchaseConfirmationPopup::keyDown()
{
  return 0;
}

//----- (000000000069ACAC) ----------------------------------------------------
// Alternative name is '_ZN25PurchaseConfirmationPopupD1Ev'
double __fastcall PurchaseConfirmationPopup::~PurchaseConfirmationPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 360);
  *a1 = off_D257C8;
  *(a1 + 96) = &off_D25A28;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 336);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 384);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  v5 = String::operator=(a1 + 368, "confirm");
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  String::~String(v5);
  return PopupBase::~PopupBase(a1);
}
// D257C8: using guessed type void (__fastcall *off_D257C8[2])(PurchaseConfirmationPopup *__hidden this);
// D25A28: using guessed type __int64 (__fastcall *off_D25A28)(GUIContainer *__hidden this);

//----- (000000000075A420) ----------------------------------------------------
bool __fastcall PurchaseConfirmationPopup::isInputTextAccepted(__int64 a1)
{
  __int64 InputText; // x0

  InputText = InputField::getInputText(*(a1 + 360));
  return String::equalsIgnoreCase(InputText, a1 + 368);
}

//----- (00000000009A6800) ----------------------------------------------------
__int64 PurchaseConfirmationPopup::getPopupType()
{
  return 8;
}
