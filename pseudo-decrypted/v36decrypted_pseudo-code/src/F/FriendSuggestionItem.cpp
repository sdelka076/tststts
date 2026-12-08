//
// Group: FriendSuggestionItem
// Total functions: 4
//

//----- (0000000000241BE8) ----------------------------------------------------
// Alternative name is '_ZN20FriendSuggestionItemC1EP13FriendsScreenP15SuggestionEntry'
void __fastcall FriendSuggestionItem::FriendSuggestionItem(__int64 a1, __int64 a2, int *a3)
{
  int v6; // w8
  _DWORD *v7; // x20
  unsigned int *AvatarId; // x0
  int HigherInt; // w23
  __int64 v10; // x0
  int LowerInt; // w0
  __int64 MovieClip; // x20
  __int64 v13; // x23
  __int64 MovieClipByName; // x0
  __int64 v15; // x23
  __int64 v16; // x22
  float v17; // s8
  float v18; // s0
  _QWORD *v19; // x22
  __int64 v20; // x22
  __int64 TextFieldByName; // x23
  void *String; // x0
  __int64 v23; // x21
  char *v24; // x0
  void *v25; // x22
  int v26; // [xsp+0h] [xbp-A0h]
  _QWORD v27[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v31[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v32; // [xsp+58h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D62858;
  *(a1 + 96) = &off_D629E0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  v6 = *a3;
  *(a1 + 184) = a2;
  *(a1 + 216) = v6;
  v7 = ___Znwm(8u);
  AvatarId = FriendEntry::getAvatarId(*(a3 + 1));
  HigherInt = LogicLong::getHigherInt(AvatarId);
  v10 = FriendEntry::getAvatarId(*(a3 + 1));
  LowerInt = LogicLong::getLowerInt(v10);
  LogicLong::LogicLong(v7, HigherInt, LowerInt);
  *(a1 + 192) = v7;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "inbox_friend_suggestion_entry");
  (*(*a1 + 288LL))(a1, MovieClip);
  v13 = ___Znwm(0x1B8u);
  FriendItem::FriendItem(v13, 0, 0, 0, 1);
  *(a1 + 200) = v13;
  Sprite::addChild(MovieClip, v13);
  CustomButton::setButtonListener(*(a1 + 200), a1 + 96);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "profile_button");
  *(MovieClipByName + 8) = 0;
  v15 = *(a1 + 200);
  v16 = MovieClipByName;
  v17 = DisplayObject::getX(MovieClipByName);
  v18 = DisplayObject::getY(v16);
  DisplayObject::setXY(v15, v17, v18);
  v19 = ___Znwm(0x120u);
  Friend::Friend(v19);
  Friend::initFromFriendEntry(v19, *(a3 + 1));
  FriendItem::setFriend(*(a1 + 200), v19);
  (*(*v19 + 8LL))(v19);
  String::String(v31, "accept_button");
  String::String(v30, "TID_FRIENDS_SUGGESTIONS_SEND_REQUEST");
  v20 = DropGUIContainer::addGameButton(a1, v31, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v20 + 96), "txt");
  String = StringTable::getString(v30);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v20 + 96), 0);
  *(a1 + 208) = v20;
  String::~String(v30);
  String::~String(v31);
  v23 = MovieClip::getTextFieldByName(MovieClip, "games_played_txt");
  if ( *a3 == 1 )
    v24 = "TID_FRIEND_SUGGESTIONS_GAMES_PLAYED_ONE";
  else
    v24 = "TID_FRIEND_SUGGESTIONS_GAMES_PLAYED_MULT";
  v25 = StringTable::getString(v24);
  String::String(v28, "<COUNT>");
  String::format(v27, "%i", v26);
  String::replace(v25, v28, v27, v29);
  TextField::setText(v23, v29);
  String::~String(v29);
  String::~String(v27);
  String::~String(v28);
  MovieClipHelper::autoAdjustChildTexts(MovieClip, 1, 0, 1);
}
// 241E40: variable 'v26' is possibly undefined
// D62858: using guessed type void (__fastcall *off_D62858[2])(FriendSuggestionItem *__hidden this);
// D629E0: using guessed type __int64 (__fastcall *off_D629E0)(GUIContainer *__hidden this);

//----- (000000000036276C) ----------------------------------------------------
__int64 __fastcall FriendSuggestionItem::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = DropGUIContainer::addGameButton(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v4 + 96), 0);
  return v4;
}

//----- (00000000003E54C0) ----------------------------------------------------
// Alternative name is '_ZN20FriendSuggestionItemD1Ev'
double __fastcall FriendSuggestionItem::~FriendSuggestionItem(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 192);
  *a1 = off_D62858;
  *(a1 + 96) = &off_D629E0;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 216) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D62858: using guessed type void (__fastcall *off_D62858[2])(FriendSuggestionItem *__hidden this);
// D629E0: using guessed type __int64 (__fastcall *off_D629E0)(GUIContainer *__hidden this);

//----- (00000000005DB6E0) ----------------------------------------------------
void __fastcall FriendSuggestionItem::~FriendSuggestionItem(char *a1)
{
  void *v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 24);
  *a1 = off_D62858;
  *(a1 + 12) = &off_D629E0;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 25);
  *(a1 + 24) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 26);
  *(a1 + 25) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 54) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D62858: using guessed type void (__fastcall *off_D62858[2])(FriendSuggestionItem *__hidden this);
// D629E0: using guessed type __int64 (__fastcall *off_D629E0)(GUIContainer *__hidden this);
