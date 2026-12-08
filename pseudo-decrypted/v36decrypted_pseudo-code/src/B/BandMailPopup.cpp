//
// Group: BandMailPopup
// Total functions: 5
//

//----- (0000000000391C08) ----------------------------------------------------
__int64 __fastcall BandMailPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  result = *(a1 + 368);
  if ( result )
    return (*(*result + 88LL))(result, a2);
  return result;
}

//----- (00000000005CCA6C) ----------------------------------------------------
void __fastcall BandMailPopup::~BandMailPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D59478;
  a1[12] = &off_D596E8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D59478: using guessed type void (__fastcall *off_D59478[2])(BandMailPopup *__hidden this);
// D596E8: using guessed type __int64 (__fastcall *off_D596E8)(GUIContainer *__hidden this);

//----- (000000000075D548) ----------------------------------------------------
// Alternative name is '_ZN13BandMailPopupD1Ev'
double __fastcall BandMailPopup::~BandMailPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D59478;
  a1[12] = &off_D596E8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[46] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D59478: using guessed type void (__fastcall *off_D59478[2])(BandMailPopup *__hidden this);
// D596E8: using guessed type __int64 (__fastcall *off_D596E8)(GUIContainer *__hidden this);

//----- (00000000007C595C) ----------------------------------------------------
// Alternative name is '_ZN13BandMailPopupC1Ev'
__int64 __fastcall BandMailPopup::BandMailPopup(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  unsigned int IntValue; // w20
  __int64 v6; // x21
  __int64 TextFieldByName; // x21
  __int64 v8; // x22
  __int64 *v9; // x20
  __int64 *v10; // x20
  __int64 *v11; // x20
  _BYTE v13[16]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v18[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v19[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v20[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+A8h] [xbp-48h] BYREF
  __int64 v24; // [xsp+B8h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "club_mail_popup");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3070);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3070);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3070);
  GenericPopup::GenericPopup(a1, v23, 0, 0, v22, v21, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D59478;
  a1[12] = &off_D596E8;
  a1[46] = 0;
  String::String(v19, "TID_BAND_MAIL_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v19);
  String::~String(v19);
  String::String(v18, "join_button");
  String::String(v17, "TID_BAND_MAIL_POPUP_POST");
  GenericPopup::addButton(a1, v18, 1, v17);
  String::~String(v17);
  String::~String(v18);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 11, 0xFFu);
  String::String(v16, "team_code_input");
  v6 = GenericPopup::addButton(a1, v16, 2);
  String::~String(v16);
  TextFieldByName = MovieClip::getTextFieldByName(*(v6 + 96), "teamcode_txt");
  TextField::fetchFont(TextFieldByName);
  *(TextFieldByName + 74) = 1;
  v8 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v8, TextFieldByName, a1);
  a1[46] = v8;
  TextInput::setMaxTextLength(v8, IntValue);
  v9 = a1[46];
  String::String(v15, "  ");
  InputField::addForbiddenCharacter(v9, v15);
  String::~String(v15);
  v10 = a1[46];
  String::String(v14, "\t");
  InputField::addForbiddenCharacter(v10, v14);
  String::~String(v14);
  v11 = a1[46];
  String::String(v13, "\n");
  InputField::addForbiddenCharacter(v11, v13);
  String::~String(v13);
  GameInputField::setScaleTextIfNeeded(a1[46], 1);
  return (*(*a1[46] + 56LL))(a1[46], 1);
}
// D59478: using guessed type void (__fastcall *off_D59478[2])(BandMailPopup *__hidden this);
// D596E8: using guessed type __int64 (__fastcall *off_D596E8)(GUIContainer *__hidden this);

//----- (00000000009128D8) ----------------------------------------------------
__int64 BandMailPopup::getPopupType()
{
  return 71;
}
