//
// Group: SupportCreatorItemHandler
// Total functions: 10
//

//----- (00000000001A12F0) ----------------------------------------------------
void __fastcall SupportCreatorItemHandler::supportedCreatorChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x8

  if ( *(a1 + 48) )
  {
    v2 = *(a1 + 56);
    if ( v2 )
      (*(*v2 + 8LL))(v2);
    *(a1 + 56) = 0;
    v3 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v3);
    *(a1 + 56) = v3;
    v4 = ___Znwm(0x30u);
    v5 = *(a1 + 48);
    *(v4 + 24) = 0x3F8CCCCD3F000000LL;
    *(v4 + 44) = 0;
    *v4 = off_D70708;
    *(v4 + 8) = 0x3ECCCCCD00000003LL;
    *(v4 + 32) = 1;
    *(v4 + 16) = v5;
    *(v4 + 36) = 0x200000005LL;
    *(v5 + 8) = 0;
    SequencedExecution::add(v3, v4);
    v6 = *(a1 + 56);
    v7 = ___Znwm(0x30u);
    v8 = *(a1 + 48);
    *(v7 + 32) = 1;
    *(v7 + 24) = 0x3F8000003F8CCCCDLL;
    *(v7 + 44) = 0;
    *v7 = off_D70708;
    *(v7 + 8) = 0x3E4CCCCD00000003LL;
    *(v7 + 16) = v8;
    *(v7 + 36) = 0x300000005LL;
    *(v8 + 8) = 0;
    SequencedExecution::add(v6, v7);
  }
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000021DBB0) ----------------------------------------------------
__int64 __fastcall SupportCreatorItemHandler::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 56);
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( (result & 1) != 0 )
    {
      result = *(a1 + 56);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 56) = 0;
    }
  }
  return result;
}

//----- (000000000023D598) ----------------------------------------------------
void __fastcall SupportCreatorItemHandler::onCreate(__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v8; // x1
  __int64 v9; // x21
  void *String; // x0
  void *v11; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v15; // [xsp+38h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v8 = *(LogicClientHome::getPlayerData(Home) + 312);
  if ( v8 )
    String::String(v14, v8);
  else
    String::String(v14, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075);
  String::operator=((a1 + 2), v14);
  String::~String(v14);
  String::String(v13, "button_support");
  a1[4] = DropGUIContainer::addGameButton(a2, a3, v13);
  String::~String(v13);
  CustomButton::setButtonListener(a1[4], (a1 + 1));
  String::String(v12, "button_stop");
  a1[5] = DropGUIContainer::addGameButton(a2, a3, v12);
  String::~String(v12);
  v9 = a1[5];
  String = StringTable::getString("TID_SUPPORT_CREATOR_BTN_STOP");
  GameButton::setText(v9, "txt", String);
  CustomButton::setButtonListener(a1[5], (a1 + 1));
  a1[6] = MovieClip::getTextFieldByName(a3, "creator_name_txt");
  v11 = StringTable::getString("TID_SUPPORT_CREATOR_INFO");
  MovieClip::setText(a3, "info_txt", v11);
  SupportCreatorItemHandler::refreshContent(a1, a3);
}

//----- (00000000002540F4) ----------------------------------------------------
// Alternative name is '_ZN25SupportCreatorItemHandlerC1Ev'
long double __fastcall SupportCreatorItemHandler::SupportCreatorItemHandler(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x20
  long double result; // q0

  *&v1 = off_D5E0F8;
  *(&v1 + 1) = &off_D5E148;
  v2 = a1 + 16;
  *a1 = v1;
  String::String((a1 + 16));
  String::operator=(v2, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075);
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *&result = 0u;
  return result;
}
// D5E0F8: using guessed type void (__fastcall *off_D5E0F8[2])(SupportCreatorItemHandler *__hidden this);
// D5E148: using guessed type __int64 (__fastcall *off_D5E148)(SupportCreatorItemHandler *__hidden this);

//----- (00000000002B2FDC) ----------------------------------------------------
void __fastcall SupportCreatorItemHandler::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x19
  __int64 v3; // x20

  if ( *(a1 + 32) == a2 )
  {
    Instance = GUI::getInstance();
    v3 = ___Znwm(0x1A8u);
    EnterSupportedCreatorPopup::EnterSupportedCreatorPopup(v3);
LABEL_6:
    GUI::showPopup(Instance, v3, 1, 0, 1);
    return;
  }
  if ( *(a1 + 40) == a2 )
  {
    Instance = GUI::getInstance();
    v3 = ___Znwm(0x200u);
    QuestionPopUp::QuestionPopUp(v3, 106);
    goto LABEL_6;
  }
}

//----- (000000000048BBAC) ----------------------------------------------------
void __fastcall SupportCreatorItemHandler::~SupportCreatorItemHandler(_QWORD *a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[7];
  *&v3 = off_D5E0F8;
  *(&v3 + 1) = &off_D5E148;
  *a1 = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[4];
  a1[7] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  a1[4] = 0;
  v5 = String::operator=((a1 + 2), &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075);
  *(a1 + 2) = 0u;
  *(a1 + 3) = 0u;
  String::~String(v5);
  ___ZdlPv(a1);
}
// D5E0F8: using guessed type void (__fastcall *off_D5E0F8[2])(SupportCreatorItemHandler *__hidden this);
// D5E148: using guessed type __int64 (__fastcall *off_D5E148)(SupportCreatorItemHandler *__hidden this);

//----- (000000000056C8A0) ----------------------------------------------------
// Alternative name is '_ZN25SupportCreatorItemHandlerD1Ev'
void __fastcall SupportCreatorItemHandler::~SupportCreatorItemHandler(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 56);
  *&v3 = off_D5E0F8;
  *(&v3 + 1) = &off_D5E148;
  *a1 = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 32);
  *(a1 + 56) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 32) = 0;
  v5 = String::operator=(a1 + 16, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075);
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  String::~String(v5);
}
// D5E0F8: using guessed type void (__fastcall *off_D5E0F8[2])(SupportCreatorItemHandler *__hidden this);
// D5E148: using guessed type __int64 (__fastcall *off_D5E148)(SupportCreatorItemHandler *__hidden this);

//----- (0000000000662668) ----------------------------------------------------
char *__usercall SupportCreatorItemHandler::getCreatorName@<X0>(__int64 a1@<X8>)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v4; // x1

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v4 = *(LogicClientHome::getPlayerData(Home) + 312);
  if ( v4 )
    return String::String(a1, v4);
  else
    return String::String(a1, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8075);
}

//----- (000000000089B724) ----------------------------------------------------
void __fastcall SupportCreatorItemHandler::refreshContent(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v3; // w23
  __int64 v4; // x22
  char *v6; // x0
  bool v8; // w24
  void *String; // x0
  __int64 v10; // x0
  __int64 TextFieldByName; // x0
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x19
  void *v16; // x0

  v2 = a1 + 16;
  v3 = *(a1 + 16);
  v4 = *(a1 + 32);
  if ( v3 )
    v6 = "TID_SUPPORT_CREATOR_BTN_CHANGE";
  else
    v6 = "TID_SUPPORT_CREATOR_BTN_SUPPORT";
  v8 = v3 != 0;
  String = StringTable::getString(v6);
  GameButton::setText(v4, "txt", String);
  *(*(v2 + 24) + 8LL) = v3 != 0;
  v10 = *(v2 + 32);
  if ( v10 )
  {
    TextField::setText(v10, v2);
    *(*(a1 + 48) + 8LL) = v8;
  }
  TextFieldByName = MovieClip::getTextFieldByName(a2, "creator_supporting_txt");
  if ( TextFieldByName )
  {
    v12 = TextFieldByName;
    v13 = StringTable::getString("TID_SUPPORT_CREATOR_SUPPORTING");
    TextField::setText(v12, v13);
    *(v12 + 8) = v8;
  }
  v14 = MovieClip::getTextFieldByName(a2, "no_creator_supporting_txt");
  if ( v14 )
  {
    v15 = v14;
    v16 = StringTable::getString("TID_SUPPORT_CREATOR_NOT_SUPPORTING");
    TextField::setText(v15, v16);
    *(v15 + 8) = v3 == 0;
  }
}

//----- (00000000008A6B9C) ----------------------------------------------------
void *SupportCreatorItemHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName, "SupportCreatorItemHandler");
    ____cxa_atexit(
      String::~String,
      &SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName);
  }
  return &SupportCreatorItemHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F3308: using guessed type char `guard variable for'SupportCreatorItemHandler::getAnalyticsName(void)::analyticsName;
