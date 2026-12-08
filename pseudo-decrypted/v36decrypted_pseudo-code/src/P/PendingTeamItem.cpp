//
// Group: PendingTeamItem
// Total functions: 5
//

//----- (0000000000316350) ----------------------------------------------------
void __fastcall PendingTeamItem::refreshInviteEntry(__int64 a1, __int64 a2)
{
  void *v3; // x0
  void *v5; // x0
  _QWORD *v6; // x0
  __int64 *v7; // x21
  __int64 TextFieldByName; // x22
  __int64 v9; // x19
  void *String; // x2

  v3 = *(a1 + 192);
  if ( v3 )
    ___ZdlPv(v3);
  v5 = *(a1 + 184);
  *(a1 + 192) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 184) = 0;
  *(a1 + 192) = LogicLong::clone(*a2);
  v6 = LogicLong::clone(*(a2 + 8));
  v7 = *(a1 + 216);
  *(a1 + 184) = v6;
  *(a1 + 200) = 0;
  if ( !v7 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "name_txt");
    *(TextFieldByName + 78) = 0;
    v7 = ___Znwm(0x10u);
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v7, TextFieldByName);
    *(a1 + 216) = v7;
  }
  DynamicTextFieldWrapper::setText(v7, *(a2 + 16));
  v9 = *(a1 + 112);
  String = StringTable::getString("TID_INVITE_PENDING");
  MovieClip::setText(v9, "status_txt", String);
}

//----- (00000000005CE7F8) ----------------------------------------------------
// Alternative name is '_ZN15PendingTeamItemC1EP9MovieClip'
__int64 __fastcall PendingTeamItem::PendingTeamItem(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 result; // x0

  DropGUIContainer::DropGUIContainer(a1, a2);
  *a1 = off_D5D1F0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = -1;
  *(a1 + 96) = &off_D5D378;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "button_cancel");
  if ( result )
  {
    result = DropGUIContainer::addGameButton(a1, "button_cancel", 1);
    *(a1 + 208) = result;
  }
  return result;
}
// D5D1F0: using guessed type void (__fastcall *off_D5D1F0[2])(PendingTeamItem *__hidden this);
// D5D378: using guessed type __int64 (__fastcall *off_D5D378)(GUIContainer *__hidden this);

//----- (00000000005F4D68) ----------------------------------------------------
void __fastcall PendingTeamItem::refreshRequestData(__int64 a1, _QWORD *a2, __int64 a3)
{
  void *v4; // x0
  void *v7; // x0
  _QWORD *v8; // x0
  __int64 *v9; // x21
  __int64 TextFieldByName; // x22
  __int64 v11; // x19
  void *String; // x2

  v4 = *(a1 + 192);
  if ( v4 )
    ___ZdlPv(v4);
  v7 = *(a1 + 184);
  *(a1 + 192) = 0;
  if ( v7 )
    ___ZdlPv(v7);
  *(a1 + 184) = 0;
  v8 = LogicLong::clone(a2);
  v9 = *(a1 + 216);
  *(a1 + 184) = v8;
  *(a1 + 200) = 1;
  if ( !v9 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "name_txt");
    *(TextFieldByName + 78) = 0;
    v9 = ___Znwm(0x10u);
    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v9, TextFieldByName);
    *(a1 + 216) = v9;
  }
  DynamicTextFieldWrapper::setText(v9, a3);
  v11 = *(a1 + 112);
  String = StringTable::getString("TID_JOIN_REQUEST_PENDING");
  MovieClip::setText(v11, "status_txt", String);
}

//----- (00000000008BA5F8) ----------------------------------------------------
void __fastcall PendingTeamItem::~PendingTeamItem(_QWORD *a1)
{
  _QWORD *v1; // x20
  void *v3; // x0
  void *v4; // x0

  v1 = a1[27];
  *a1 = off_D5D1F0;
  a1[12] = &off_D5D378;
  if ( v1 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[24];
  a1[27] = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[23];
  a1[24] = 0;
  if ( v4 )
    ___ZdlPv(v4);
  a1[23] = 0;
  a1[24] = 0;
  *(a1 + 50) = -1;
  a1[26] = 0;
  a1[27] = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D5D1F0: using guessed type void (__fastcall *off_D5D1F0[2])(PendingTeamItem *__hidden this);
// D5D378: using guessed type __int64 (__fastcall *off_D5D378)(GUIContainer *__hidden this);

//----- (00000000008C7838) ----------------------------------------------------
// Alternative name is '_ZN15PendingTeamItemD1Ev'
double __fastcall PendingTeamItem::~PendingTeamItem(__int64 a1)
{
  _QWORD *v1; // x20
  void *v3; // x0
  void *v4; // x0

  v1 = *(a1 + 216);
  *a1 = off_D5D1F0;
  *(a1 + 96) = &off_D5D378;
  if ( v1 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 192);
  *(a1 + 216) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 184);
  *(a1 + 192) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = -1;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D5D1F0: using guessed type void (__fastcall *off_D5D1F0[2])(PendingTeamItem *__hidden this);
// D5D378: using guessed type __int64 (__fastcall *off_D5D378)(GUIContainer *__hidden this);
