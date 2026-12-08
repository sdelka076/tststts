//
// Group: RewardItem
// Total functions: 4
//

//----- (000000000023C244) ----------------------------------------------------
// Alternative name is '_ZN10RewardItemC1EP26ChampionshipChallengePopupP11RewardEntry'
void __fastcall RewardItem::RewardItem(__int64 a1, __int64 a2, int *a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x21
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v10; // w23
  int v11; // w24
  __int64 MovieClipByName; // x0
  __int64 v13; // x21
  float v14; // s0
  int v15; // w25
  __int64 v16; // x0
  __int64 v17; // x21
  float v18; // s0
  __int64 v19; // x0
  __int64 v20; // x21
  float v21; // s0
  __int64 v22; // x0
  __int64 v23; // x21
  float v24; // s0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v27; // x20
  int v28; // [xsp+0h] [xbp-A0h]
  _QWORD v29[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v32[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v33[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v34; // [xsp+58h] [xbp-48h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 336) = a2;
  *(a1 + 344) = 0;
  *a1 = off_D290D8;
  *(a1 + 350) = 0;
  *(a1 + 352) = *a3;
  *(a1 + 356) = *(a3 + 32);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "championship_challenge_reward_node");
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  v7 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v7, *(a3 + 2), 27, *(a1 + 96));
  *(a1 + 344) = v7;
  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( ActiveEventForSlot )
    v10 = *(ActiveEventForSlot + 80);
  else
    v10 = 0;
  v11 = *a3;
  String::String(v33, "bg_win_completed");
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), v33);
  if ( MovieClipByName )
  {
    v13 = MovieClipByName;
    *(MovieClipByName + 8) = v10 >= v11;
    v14 = DisplayObject::getX(MovieClipByName);
    DisplayObject::setX(v13, v14);
  }
  v15 = v10 + 1;
  String::~String(v33);
  String::String(v32, "bg_win_uncompleted");
  v16 = MovieClip::getMovieClipByName(*(a1 + 96), v32);
  if ( v16 )
  {
    v17 = v16;
    *(v16 + 8) = v10 < v11 && v15 != v11;
    v18 = DisplayObject::getX(v16);
    DisplayObject::setX(v17, v18);
  }
  String::~String(v32);
  String::String(v31, "bg_next_reward");
  v19 = MovieClip::getMovieClipByName(*(a1 + 96), v31);
  if ( v19 )
  {
    v20 = v19;
    *(v19 + 8) = v15 == v11;
    v21 = DisplayObject::getX(v19);
    DisplayObject::setX(v20, v21);
  }
  String::~String(v31);
  String::String(v30, "completed_checkmark");
  v22 = MovieClip::getMovieClipByName(*(a1 + 96), v30);
  if ( v22 )
  {
    v23 = v22;
    *(v22 + 8) = v10 >= v11;
    v24 = DisplayObject::getX(v22);
    DisplayObject::setX(v23, v24);
  }
  String::~String(v30);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "win_txt");
  String = StringTable::getString("TID_CC_POPUP_WIN");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v27 = MovieClip::getTextFieldByName(*(a1 + 96), "win_number_txt");
  String::format(v29, "%i", v28);
  MovieClipHelper::setTextAndScaleIfNecessary(v27, v29, 0, 0);
  String::~String(v29);
  *(a1 + 64) = 0;
}
// 23C488: variable 'v28' is possibly undefined
// D290D8: using guessed type void (__fastcall *off_D290D8[2])(RewardItem *__hidden this);

//----- (00000000002B5C7C) ----------------------------------------------------
void __fastcall RewardItem::~RewardItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D290D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  *(a1 + 350) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D290D8: using guessed type void (__fastcall *off_D290D8[2])(RewardItem *__hidden this);

//----- (00000000004047B4) ----------------------------------------------------
// Alternative name is '_ZN10RewardItemD1Ev'
double __fastcall RewardItem::~RewardItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D290D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  *(a1 + 350) = 0;
  return GameButton::~GameButton(a1);
}
// D290D8: using guessed type void (__fastcall *off_D290D8[2])(RewardItem *__hidden this);

//----- (000000000055D878) ----------------------------------------------------
__int64 __fastcall RewardItem::setVisible(__int64 a1, __int64 a2, char a3, float a4)
{
  __int64 result; // x0
  __int64 v7; // x20
  float v8; // s0

  result = MovieClip::getMovieClipByName(*(a1 + 96), a2);
  if ( result )
  {
    v7 = result;
    *(result + 8) = a3 & 1;
    v8 = DisplayObject::getX(result);
    return DisplayObject::setX(v7, v8 + a4);
  }
  return result;
}
