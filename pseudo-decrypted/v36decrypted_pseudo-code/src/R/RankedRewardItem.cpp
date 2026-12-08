//
// Group: RankedRewardItem
// Total functions: 5
//

//----- (00000000002B9198) ----------------------------------------------------
void __fastcall RankedRewardItem::printUnlockText(__int64 a1)
{
  int v1; // w8
  __int64 Instance; // x20
  void *String; // x21
  __int64 RankedRankDataByRank; // x0
  void *TID; // x0
  void *v7; // x0
  _BYTE *v8; // x0
  __int64 v9; // x20
  void *v10; // x21
  __int64 v11; // x0
  void *v12; // x0
  void *v13; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v18; // [xsp+48h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 28) != -1 )
  {
    v1 = *(a1 + 24);
    if ( v1 != 4 )
    {
      if ( v1 == 1 )
      {
        Instance = GUI::getInstance();
        String = StringTable::getString("TID_RANKED_SP_REWARD_TRACK_OVERLAY");
        String::String(v16, "<RANK>");
        RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(*(a1 + 28));
        TID = LogicData::getTID(RankedRankDataByRank);
        v7 = StringTable::getString(TID);
        String::replace(String, v16, v7, v17);
        GUI::showFloaterTextAtDefaultPos(Instance, v17, -1, 0.0);
        String::~String(v17);
        v8 = v16;
      }
      else
      {
        v9 = GUI::getInstance();
        v10 = StringTable::getString("TID_RANKED_SP_REWARD_TRACK_OVERLAY_CURRENT");
        String::String(v14, "<RANK>");
        v11 = LogicDataTables::getRankedRankDataByRank(*(a1 + 28));
        v12 = LogicData::getTID(v11);
        v13 = StringTable::getString(v12);
        String::replace(v10, v14, v13, v15);
        GUI::showFloaterTextAtDefaultPos(v9, v15, -1, 0.0);
        String::~String(v15);
        v8 = v14;
      }
      String::~String(v8);
    }
  }
}

//----- (00000000003E5480) ----------------------------------------------------
void __fastcall RankedRewardItem::~RankedRewardItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = off_D51128;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D51128: using guessed type void (__fastcall *off_D51128[2])(RankedRewardItem *__hidden this);

//----- (0000000000474478) ----------------------------------------------------
// Alternative name is '_ZN16RankedRewardItemC1EPK13LogicGemOfferP9MovieClipii'
__int64 __fastcall RankedRewardItem::RankedRewardItem(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  const char *v5; // x8
  char *v8; // x1
  __int64 MovieClipByName; // x20
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x22
  int ChildIndex; // w0
  float v14; // s8
  float v15; // s0
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 TextFieldByName; // x0
  __int64 v19; // x20
  void *String; // x0

  *a1 = off_D51128;
  if ( (a4 | 1) == 3 )
    v5 = "player_reward";
  else
    v5 = "idle";
  *(a1 + 8) = 0;
  *(a1 + 16) = a3;
  *(a1 + 24) = a4;
  *(a1 + 28) = a5;
  if ( a4 == 4 )
    v8 = "inactive";
  else
    v8 = v5;
  MovieClip::gotoAndStop(a3, v8);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 16), "reward_item");
  v10 = ___Znwm(0x60u);
  GemOfferItem::GemOfferItem(v10, a2, 24, 0);
  *(a1 + 8) = v10;
  v11 = *(v10 + 24);
  v12 = *(a1 + 16);
  ChildIndex = Sprite::getChildIndex(v12, MovieClipByName);
  Sprite::addChildAt(v12, v11, ChildIndex);
  v14 = DisplayObject::getX(MovieClipByName);
  v15 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setXY(v11, v14, v15);
  ScaleX = DisplayObject::getScaleX(MovieClipByName);
  DisplayObject::setScaleX(v11, ScaleX);
  ScaleY = DisplayObject::getScaleY(MovieClipByName);
  DisplayObject::setScaleY(v11, ScaleY);
  *(MovieClipByName + 8) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 16), "end_season_txt");
  if ( TextFieldByName )
  {
    v19 = TextFieldByName;
    String = StringTable::getString("TID_RANKED_SEASON_END_REWARD_DESC");
    TextField::setText(v19, String);
    MovieClipHelper::scaleMultilineTextForLongestWord(v19, 1);
  }
  return MovieClip::setChildVisible(*(a1 + 16), "speech_bubble_spike", 0);
}
// D51128: using guessed type void (__fastcall *off_D51128[2])(RankedRewardItem *__hidden this);

//----- (00000000007FBF30) ----------------------------------------------------
_QWORD *__fastcall RankedRewardItem::update(__int64 a1, long double a2)
{
  return GemOfferItem::update(*(a1 + 8), a2);
}

//----- (000000000095AE20) ----------------------------------------------------
// Alternative name is '_ZN16RankedRewardItemD1Ev'
__int64 __fastcall RankedRewardItem::~RankedRewardItem(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20

  *a1 = off_D51128;
  v3 = a1 + 8;
  result = *(a1 + 8);
  if ( result )
    result = (*(*result + 8LL))(result);
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(a1 + 28) = -1;
  return result;
}
// D51128: using guessed type void (__fastcall *off_D51128[2])(RankedRewardItem *__hidden this);
