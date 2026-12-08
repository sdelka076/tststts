//
// Group: TeamSearchPopup
// Total functions: 5
//

//----- (00000000001A4FBC) ----------------------------------------------------
// Alternative name is '_ZN15TeamSearchPopupC1Ev'
void __fastcall TeamSearchPopup::TeamSearchPopup(__int64 a1)
{
  __int64 v2; // x20
  __int64 TextFieldByName; // x20
  __int64 v4; // x21
  __int64 *v5; // x20
  __int64 *v6; // x20
  __int64 *v7; // x20
  __int64 v8; // x20
  unsigned int *v9; // x1
  _QWORD *v10; // x20
  __int64 v11; // x19
  void *String; // x0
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
  String::String(v23, "gameroom_joincode_popup");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5797);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5797);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5797);
  GenericPopup::GenericPopup(a1, v23, 0, 0, v22, v21, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D6BD10;
  *(a1 + 368) = 0;
  *(a1 + 96) = &off_D6BF80;
  *(a1 + 376) = 1;
  String::String(v19, "TID_TEAM_SEARCH_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v19);
  String::~String(v19);
  String::String(v18, "join_button");
  String::String(v17, "TID_TEAM_SEARCH_POPUP_SEARCH");
  GenericPopup::addButton(a1, v18, 1, v17);
  String::~String(v17);
  String::~String(v18);
  String::String(v16, "team_code_input");
  v2 = GenericPopup::addButton(a1, v16, 2);
  String::~String(v16);
  TextFieldByName = MovieClip::getTextFieldByName(*(v2 + 96), "teamcode_txt");
  TextField::fetchFont(TextFieldByName);
  *(TextFieldByName + 74) = 1;
  v4 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v4, TextFieldByName, a1);
  *(a1 + 368) = v4;
  TextInput::setMaxTextLength(v4, 0xFu);
  v5 = *(a1 + 368);
  String::String(v15, "  ");
  InputField::addForbiddenCharacter(v5, v15);
  String::~String(v15);
  v6 = *(a1 + 368);
  String::String(v14, "\t");
  InputField::addForbiddenCharacter(v6, v14);
  String::~String(v14);
  v7 = *(a1 + 368);
  String::String(v13, "\n");
  InputField::addForbiddenCharacter(v7, v13);
  String::~String(v13);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 368));
  *(*(a1 + 368) + 196LL) = 1;
  v8 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v8 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v8);
    TeamManager::sm_pInstance = v8;
    v9 = *(v8 + 96);
    if ( v9 )
      goto LABEL_3;
LABEL_7:
    v11 = *(a1 + 368);
    String = StringTable::getString("TID_TEAM_JOIN_ROOM_CODE");
    (*(*v11 + 16LL))(v11, String);
    return;
  }
  v9 = *(TeamManager::sm_pInstance + 96);
  if ( !v9 )
    goto LABEL_7;
LABEL_3:
  v10 = TeamManager::teamIdToCode(v8, v9);
  (*(**(a1 + 368) + 16LL))(*(a1 + 368), *(a1 + 368), v10);
  if ( v10 )
  {
    String::~String(v10);
    ___ZdlPv(v10);
  }
  *(a1 + 376) = 0;
}
// D6BD10: using guessed type void (__fastcall *off_D6BD10[2])(TeamSearchPopup *__hidden this);
// D6BF80: using guessed type __int64 (__fastcall *off_D6BF80)(GUIContainer *__hidden this);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000002983EC) ----------------------------------------------------
__int64 __fastcall TeamSearchPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  result = *(a1 + 368);
  if ( result )
    return (*(*result + 88LL))(result, a2);
  return result;
}

//----- (00000000007B5924) ----------------------------------------------------
// Alternative name is '_ZN15TeamSearchPopupD1Ev'
double __fastcall TeamSearchPopup::~TeamSearchPopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 368);
  *a1 = off_D6BD10;
  *(a1 + 96) = &off_D6BF80;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 368) = 0;
  *(a1 + 376) = 1;
  return GenericPopup::~GenericPopup(a1);
}
// D6BD10: using guessed type void (__fastcall *off_D6BD10[2])(TeamSearchPopup *__hidden this);
// D6BF80: using guessed type __int64 (__fastcall *off_D6BF80)(GUIContainer *__hidden this);

//----- (00000000008624E0) ----------------------------------------------------
void __fastcall TeamSearchPopup::~TeamSearchPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D6BD10;
  a1[12] = &off_D6BF80;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[46] = 0;
  *(a1 + 376) = 1;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D6BD10: using guessed type void (__fastcall *off_D6BD10[2])(TeamSearchPopup *__hidden this);
// D6BF80: using guessed type __int64 (__fastcall *off_D6BF80)(GUIContainer *__hidden this);

//----- (000000000093ABB4) ----------------------------------------------------
__int64 TeamSearchPopup::getPopupType()
{
  return 13;
}
