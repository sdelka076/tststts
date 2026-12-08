//
// Group: QuestListItem
// Total functions: 11
//

//----- (00000000001C93B4) ----------------------------------------------------
_QWORD *__fastcall QuestListItem::update(__int64 a1, long double a2)
{
  __int64 v3; // x0
  _QWORD *result; // x0

  v3 = *(a1 + 32);
  if ( v3 )
    SceneRenderer::update(v3, a2);
  result = *(a1 + 40);
  if ( result )
    return GemOfferItem::update(result, a2);
  return result;
}

//----- (00000000002296EC) ----------------------------------------------------
__int64 __fastcall QuestListItem::getEndProgress(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x8

  v1 = *(a1 + 8);
  if ( v1 )
    return (*(v1 + 60) + *(v1 + 12));
  v3 = *(a1 + 16);
  if ( v3 )
    return *(v3 + 16);
  else
    return 0;
}

//----- (000000000022DCC0) ----------------------------------------------------
// Alternative name is '_ZN13QuestListItemC1EPK21LogicPlayerRewardDataS2_'
long double __fastcall QuestListItem::QuestListItem(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  *(a1 + 40) = 0;
  *a1 = off_D53408;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 16) = a2;
  *(a1 + 24) = a3;
  *&result = 0u;
  return result;
}
// D53408: using guessed type void (__fastcall *off_D53408[2])(QuestListItem *__hidden this);

//----- (000000000022E300) ----------------------------------------------------
__int64 __fastcall QuestListItem::getGainedProgress(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w8

  v1 = a1[1];
  if ( v1 )
    return *(v1 + 60);
  v3 = a1[2];
  if ( !v3 )
    return 0;
  v4 = a1[3];
  v5 = *(v3 + 16);
  if ( v4 )
    LODWORD(v4) = *(v4 + 16);
  return (v5 - v4);
}

//----- (0000000000260F08) ----------------------------------------------------
__int64 __fastcall QuestListItem::getTargetProgress(__int64 a1)
{
  __int64 v1; // x8
  __int64 result; // x0
  __int64 v3; // x8

  v1 = *(a1 + 8);
  if ( v1 )
    return *(v1 + 16);
  v3 = *(a1 + 16);
  if ( !v3 )
    return 0;
  result = *(v3 + 8);
  if ( result )
  {
    result = LogicRewardConfig::getCondition(result);
    if ( result )
      return *(result + 12);
  }
  return result;
}

//----- (000000000049F894) ----------------------------------------------------
// Alternative name is '_ZN13QuestListItemD1Ev'
long double __fastcall QuestListItem::~QuestListItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  long double result; // q0

  v2 = *(a1 + 32);
  *a1 = off_D53408;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 40) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *&result = 0u;
  return result;
}
// D53408: using guessed type void (__fastcall *off_D53408[2])(QuestListItem *__hidden this);

//----- (000000000054D698) ----------------------------------------------------
_QWORD *__fastcall QuestListItem::setupRankedQuestClip(__int64 *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  _DWORD *Reward; // x22
  __int64 Skin; // x23
  char *v10; // x1
  __int64 MovieClipByName; // x0
  __int64 v12; // x25
  __int64 v13; // x0
  __int64 v14; // x24
  __int64 v15; // x26
  float Width; // s8
  float Height; // s0
  __int64 HeroSprite; // x26
  int ChildIndex; // w0
  __int64 v20; // x25
  float v21; // s8
  float v22; // s0
  __int64 v23; // x25
  void *PortraitCameraFile; // x0
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x24
  __int64 v28; // x24
  int v29; // w0
  float v30; // s8
  float v31; // s0
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 TextFieldByName; // x0
  __int64 v35; // x23
  char *v36; // x0
  void *String; // x0
  __int64 v38; // x0
  long double v39; // q0
  __int64 v40; // x20
  __int64 Condition; // x0
  __int64 v42; // x0
  _QWORD *result; // x0
  int v44; // [xsp+0h] [xbp-B0h]
  _BYTE v45[16]; // [xsp+8h] [xbp-A8h] BYREF
  int v46[4]; // [xsp+18h] [xbp-98h] BYREF
  __int64 v47; // [xsp+28h] [xbp-88h] BYREF
  char *v48; // [xsp+30h] [xbp-80h] BYREF
  float v49[4]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v50[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v51; // [xsp+58h] [xbp-58h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a1[4];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[5];
  a1[4] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[2];
  a1[5] = 0;
  v7 = *(v6 + 8);
  Reward = LogicRewardConfig::getReward(v7);
  RankedGoalItem::getProgressText(v7, a1[2], v50);
  MovieClip::setText(a2, "txt", v50);
  String::~String(v50);
  Skin = LogicGemOffer::getSkin(Reward);
  if ( Skin )
    v10 = "skin_reward";
  else
    v10 = "icon_reward";
  MovieClip::gotoAndStop(a2, v10);
  if ( Skin )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a2, "skin_item");
    if ( MovieClipByName )
    {
      v12 = MovieClipByName;
      v13 = MovieClip::getMovieClipByName(MovieClipByName, "hero_ph");
      if ( v13 )
      {
        v14 = v13;
        Rect::Rect(v49);
        DisplayObject::getBounds(v14, v12, v49, 0);
        v15 = *(*(Skin + 168) + 88LL);
        Width = Rect::getWidth(v49);
        Height = Rect::getHeight(v49);
        HeroSprite = createHeroSprite(0, v15, Skin, 0, Width, Height);
        a1[4] = HeroSprite;
        ChildIndex = Sprite::getChildIndex(v12, v14);
        Sprite::addChildAt(v12, HeroSprite, ChildIndex + 1);
        v20 = a1[4];
        v21 = DisplayObject::getX(v14);
        v22 = DisplayObject::getY(v14);
        DisplayObject::setXY(v20, v21, v22);
        v23 = a1[4];
        PortraitCameraFile = LogicSkinConfData::getPortraitCameraFile(*(Skin + 168));
        SceneRenderer::setCamera(v23, PortraitCameraFile, &HeroSprite::CAMERA_ID_PORTRAIT_SMALL, 2);
        SceneRenderer::changeAnimationTo(a1[4], 14, -1, -1.0);
        *(v14 + 8) = 0;
        Rect::~Rect(v49);
      }
    }
  }
  else
  {
    v25 = MovieClip::getMovieClipByName(a2, "pin_item");
    if ( v25 )
    {
      v26 = v25;
      v27 = ___Znwm(0x60u);
      GemOfferItem::GemOfferItem(v27, Reward, 26, 0);
      a1[5] = v27;
      v28 = *(v27 + 24);
      v29 = Sprite::getChildIndex(a2, v26);
      Sprite::addChildAt(a2, v28, v29);
      v30 = DisplayObject::getX(v26);
      v31 = DisplayObject::getY(v26);
      DisplayObject::setXY(v28, v30, v31);
      ScaleX = DisplayObject::getScaleX(v26);
      DisplayObject::setScaleX(v28, ScaleX);
      ScaleY = DisplayObject::getScaleY(v26);
      DisplayObject::setScaleY(v28, ScaleY);
      *(v26 + 8) = 0;
    }
  }
  TextFieldByName = MovieClip::getTextFieldByName(a2, "reward_txt");
  if ( TextFieldByName )
  {
    v35 = TextFieldByName;
    String::format(&v47, "TID_RANKED_REWARD_QUEST_DESC_%d", v44);
    if ( SHIDWORD(v47) >= 8 )
      v36 = v48;
    else
      v36 = &v48;
    if ( StringTable::isExistingTid(v36) )
    {
      String = StringTable::getString(&v47);
      TextField::setText(v35, String);
    }
    else
    {
      GemOfferItem::getItemName(Reward, v46);
      TextField::setText(v35, v46);
      String::~String(v46);
    }
    MovieClipHelper::autoAdjustText(v35, 1, 1, 1);
    String::~String(&v47);
  }
  v38 = MovieClip::getTextFieldByName(a2, "info_txt");
  if ( v38 )
  {
    v40 = v38;
    Condition = LogicRewardConfig::getCondition(v7);
    RankedGoalItem::getConditionText(Condition, 0, v45);
    TextField::setText(v40, v45);
    String::~String(v45);
  }
  v42 = a1[4];
  if ( v42 )
  {
    LODWORD(v39) = 0;
    SceneRenderer::update(v42, v39);
  }
  result = a1[5];
  if ( result )
  {
    LODWORD(v39) = 0;
    return GemOfferItem::update(result, v39);
  }
  return result;
}
// 54D950: variable 'v44' is possibly undefined
// 54DA10: variable 'v39' is possibly undefined

//----- (0000000000561A4C) ----------------------------------------------------
__int64 __fastcall QuestListItem::isCompleted(__int64 a1)
{
  _DWORD *v1; // x8
  __int64 result; // x0

  v1 = *(a1 + 8);
  if ( v1 )
    return v1[15] + v1[3] >= v1[4];
  result = *(a1 + 16);
  if ( result )
    return LogicPlayerRewardData::hasMetCondition(result);
  return result;
}

//----- (000000000063FEF0) ----------------------------------------------------
void __fastcall QuestListItem::~QuestListItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[4];
  *a1 = off_D53408;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[5];
  a1[4] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D53408: using guessed type void (__fastcall *off_D53408[2])(QuestListItem *__hidden this);

//----- (00000000008EA260) ----------------------------------------------------
// Alternative name is '_ZN13QuestListItemC1EPK9QuestData'
long double __fastcall QuestListItem::QuestListItem(__int64 a1, __int64 a2)
{
  long double result; // q0

  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = off_D53408;
  *(a1 + 8) = a2;
  *&result = 0u;
  return result;
}
// D53408: using guessed type void (__fastcall *off_D53408[2])(QuestListItem *__hidden this);

//----- (0000000000904600) ----------------------------------------------------
__int64 __fastcall QuestListItem::getStartProgress(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x8

  v1 = a1[1];
  if ( v1 )
    return *(v1 + 12);
  if ( a1[2] )
  {
    v3 = a1[3];
    if ( v3 )
      return *(v3 + 16);
  }
  return 0;
}
