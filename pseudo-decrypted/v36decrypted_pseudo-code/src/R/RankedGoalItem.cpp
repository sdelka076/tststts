//
// Group: RankedGoalItem
// Total functions: 10
//

//----- (00000000003AC3E4) ----------------------------------------------------
void __usercall RankedGoalItem::getProgressText(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 Condition; // x0
  __int64 v6; // x20
  void *String; // x22
  _QWORD v8[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v13; // [xsp+58h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Condition = LogicRewardConfig::getCondition(a1);
  if ( Condition && (v6 = Condition, (*(Condition + 8) | 2) == 3) )
  {
    if ( a2 )
      LODWORD(a2) = *(a2 + 16);
    String = StringTable::getString("TID_A_OUT_OF_B");
    String::String(v11, "<VALUE_A>");
    String::valueOf(a2, v10);
    String::replace(String, v11, v10, v12);
    String::String(v9, "<VALUE_B>");
    String::valueOf(*(v6 + 12), v8);
    String::replace(v12, v9, v8, a3);
    String::~String(v8);
    String::~String(v9);
    String::~String(v12);
    String::~String(v10);
    String::~String(v11);
  }
  else
  {
    String::String(a3, &RankedGoalItem::EMPTY_STRING);
  }
}

//----- (000000000041ADB0) ----------------------------------------------------
void __usercall RankedGoalItem::getConditionText(__int64 a1@<X0>, char a2@<W1>, __int64 a3@<X8>)
{
  int v5; // w1
  int v6; // w22
  void *v7; // x20
  __int64 RankedRankDataByRank; // x0
  __int64 v9; // x22
  void *TID; // x0
  int v11; // w20
  void *v12; // x21
  _BYTE *v13; // x0
  int v14; // w20
  void *String; // x21
  void *v16; // x0
  void *v17; // x1
  int v18; // [xsp+0h] [xbp-B0h]
  const char *v19[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v20[2]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v22[2]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v24[2]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v26; // [xsp+78h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
  {
    Debugger::error("null condition");
    goto LABEL_12;
  }
  v5 = *(a1 + 8);
  switch ( v5 )
  {
    case 1:
      v14 = *(a1 + 12);
      String = StringTable::getString("TID_RANKED_GOAL_PLAY_MATCHES");
      String::String(v23, "<NUM>");
      String::valueOf(v14, v22);
      String::replace(String, v23, v22, a3);
      String::~String(v22);
      v13 = v23;
      break;
    case 3:
      v11 = *(a1 + 12);
      v12 = StringTable::getString("TID_RANKED_GOAL_WIN_MATCHES");
      String::String(v21, "<NUM>");
      String::valueOf(v11, v20);
      String::replace(v12, v21, v20, a3);
      String::~String(v20);
      v13 = v21;
      break;
    case 2:
      v6 = *(a1 + 12);
      v7 = StringTable::getString("TID_RANKED_GOAL_REACH_RANK");
      String::String(v25, "<RANK>");
      RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(v6);
      v9 = RankedRankDataByRank;
      if ( (a2 & 1) != 0 )
      {
        if ( RankedRankDataByRank )
        {
          TID = LogicData::getTID(RankedRankDataByRank);
          StringTable::getString(TID);
          LogicRankedRankData::getHexColor(v9);
          StringTable::wrapWithColorTag(v24, v18, v19[0]);
LABEL_17:
          String::replace(v7, v25, v24, a3);
          String::~String(v24);
          v13 = v25;
          break;
        }
      }
      else if ( RankedRankDataByRank )
      {
        v16 = LogicData::getTID(RankedRankDataByRank);
        v17 = StringTable::getString(v16);
LABEL_16:
        String::String(v24, v17);
        goto LABEL_17;
      }
      v17 = &RankedGoalItem::EMPTY_STRING;
      goto LABEL_16;
    default:
      String::format(v19, "Unknown condition type %d", v18);
      Debugger::warning();
      String::~String(v19);
LABEL_12:
      String::String(a3, &RankedGoalItem::EMPTY_STRING);
      return;
  }
  String::~String(v13);
}
// 41AE58: variable 'v18' is possibly undefined

//----- (000000000052C190) ----------------------------------------------------
void *__fastcall RankedGoalItem::getRankText(int a1)
{
  __int64 RankedRankDataByRank; // x0
  void *TID; // x0

  RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(a1);
  if ( !RankedRankDataByRank )
    return &RankedGoalItem::EMPTY_STRING;
  TID = LogicData::getTID(RankedRankDataByRank);
  return StringTable::getString(TID);
}

//----- (0000000000668940) ----------------------------------------------------
_QWORD *__fastcall RankedGoalItem::update(__int64 a1, long double a2)
{
  return GemOfferItem::update(*(a1 + 16), a2);
}

//----- (0000000000720318) ----------------------------------------------------
void __fastcall RankedGoalItem::showFloater(__int64 a1)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::showFloaterTextAtDefaultPos(Instance, a1 + 32, -1, 0.0);
}

//----- (00000000007B888C) ----------------------------------------------------
void __fastcall RankedGoalItem::setFloaterText(__int64 a1, __int64 a2)
{
  int v4; // w1
  int v5; // w21
  void *v6; // x20
  __int64 RankedRankDataByRank; // x0
  void *TID; // x0
  void *v9; // x2
  int v10; // w20
  void *v11; // x21
  _BYTE *v12; // x0
  int v13; // w20
  void *String; // x21
  int v15; // [xsp+0h] [xbp-D0h]
  _QWORD v16[2]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-A8h] BYREF
  int v19[4]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v20[2]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-78h] BYREF
  int v22[4]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-58h] BYREF
  int v24[4]; // [xsp+88h] [xbp-48h] BYREF
  int v25[4]; // [xsp+98h] [xbp-38h] BYREF
  __int64 v26; // [xsp+A8h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v25, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5094);
  if ( a2 )
  {
    v4 = *(a2 + 8);
    switch ( v4 )
    {
      case 1:
        v13 = *(a2 + 12);
        String = StringTable::getString("TID_RANKED_PARTICIPATION_REWARD_TRACK_OVERLAY");
        String::String(v21, "<NUM>");
        String::valueOf(v13, v20);
        String::replace(String, v21, v20, v22);
        String::operator=(v25, v22);
        String::~String(v22);
        String::~String(v20);
        v12 = v21;
        break;
      case 3:
        v10 = *(a2 + 12);
        v11 = StringTable::getString("TID_RANKED_GOAL_WIN_MATCHES");
        String::String(v18, "<NUM>");
        String::valueOf(v10, v17);
        String::replace(v11, v18, v17, v19);
        String::operator=(v25, v19);
        String::~String(v19);
        String::~String(v17);
        v12 = v18;
        break;
      case 2:
        v5 = *(a2 + 12);
        v6 = StringTable::getString("TID_RANKED_MILESTONE_REWARD_TRACK_OVERLAY");
        String::String(v23, "<RANK>");
        RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(v5);
        if ( RankedRankDataByRank )
        {
          TID = LogicData::getTID(RankedRankDataByRank);
          v9 = StringTable::getString(TID);
        }
        else
        {
          v9 = &RankedGoalItem::EMPTY_STRING;
        }
        String::replace(v6, v23, v9, v24);
        String::operator=(v25, v24);
        String::~String(v24);
        v12 = v23;
        break;
      default:
        String::format(v16, "Unknown condition type %d", v15);
        Debugger::warning();
        v12 = v16;
        break;
    }
    String::~String(v12);
    if ( v25[0] )
      String::operator=(a1 + 32, v25);
  }
  else
  {
    Debugger::error("null condition");
  }
  String::~String(v25);
}
// 7B8A10: variable 'v15' is possibly undefined

//----- (00000000007FE938) ----------------------------------------------------
void __fastcall RankedGoalItem::~RankedGoalItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[2];
  *a1 = off_D3AE30;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[1] = 0;
  a1[2] = 0;
  *(a1 + 6) = 0;
  v3 = String::operator=((a1 + 4), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5094);
  String::~String(v3);
  ___ZdlPv(a1);
}
// D3AE30: using guessed type void (__fastcall *off_D3AE30[2])(RankedGoalItem *__hidden this);

//----- (0000000000863158) ----------------------------------------------------
void __usercall RankedGoalItem::getRankTextWithColorTags(int a1@<W0>, _QWORD *a2@<X8>, int a3, const char *a4)
{
  __int64 RankedRankDataByRank; // x0
  __int64 v6; // x20
  void *TID; // x0

  RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(a1);
  if ( RankedRankDataByRank )
  {
    v6 = RankedRankDataByRank;
    TID = LogicData::getTID(RankedRankDataByRank);
    StringTable::getString(TID);
    LogicRankedRankData::getHexColor(v6);
    StringTable::wrapWithColorTag(a2, a3, a4);
  }
  else
  {
    String::String(a2, &RankedGoalItem::EMPTY_STRING);
  }
}

//----- (00000000008BDD9C) ----------------------------------------------------
// Alternative name is '_ZN14RankedGoalItemD1Ev'
void __fastcall RankedGoalItem::~RankedGoalItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 16);
  *a1 = off_D3AE30;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  v3 = String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5094);
  String::~String(v3);
}
// D3AE30: using guessed type void (__fastcall *off_D3AE30[2])(RankedGoalItem *__hidden this);

//----- (0000000000964020) ----------------------------------------------------
// Alternative name is '_ZN14RankedGoalItemC1EPK17LogicRewardConfigPK21LogicPlayerRewardDataP9MovieClipi'
_QWORD *__fastcall RankedGoalItem::RankedGoalItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // x24
  __int64 *v11; // x19
  __int64 Condition; // x0
  int v13; // w27
  __int64 v14; // x25
  float v15; // s8
  char hasMetCondition; // w0
  int v17; // w8
  float v18; // s9
  char *v19; // x22
  int v20; // w8
  int v21; // w24
  __int64 v22; // x0
  char *v23; // x1
  __int64 MovieClipByName; // x0
  __int64 v25; // x26
  int v26; // w1
  __int64 TextFieldByName; // x0
  __int64 v28; // x25
  __int64 Reward; // x0
  const char *v30; // x1
  __int64 v31; // x25
  __int64 v32; // x27
  __int64 v33; // x26
  __int64 v34; // x0
  __int64 v35; // x27
  __int64 v36; // x26
  int ChildIndex; // w0
  float v38; // s8
  float v39; // s0
  float ScaleX; // s0
  float ScaleY; // s0
  __int64 v42; // x0
  __int64 v43; // x0
  bool v44; // zf
  __int64 v45; // x23
  void *String; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  long double v50; // q0
  __int64 v51; // x22
  int v52; // w8
  int v53; // w1
  __int64 v54; // x22
  char v56; // [xsp+Ch] [xbp-A4h]
  _BYTE v57[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v58[16]; // [xsp+28h] [xbp-88h] BYREF
  int v59[4]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v60; // [xsp+48h] [xbp-68h]

  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D3AE30;
  v5 = a1 + 32;
  String::String((a1 + 32));
  *(a1 + 8) = 0;
  v11 = (a1 + 8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  String::operator=(v5, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5094);
  *(a1 + 8) = a4;
  *(a1 + 24) = a5;
  Condition = LogicRewardConfig::getCondition(a2);
  v13 = *(Condition + 8);
  v14 = Condition;
  if ( a3 )
  {
    v15 = *(a3 + 16);
    hasMetCondition = LogicPlayerRewardData::hasMetCondition(a3);
  }
  else
  {
    hasMetCondition = 0;
    v15 = 0.0;
  }
  v17 = *(v14 + 12);
  if ( v17 < 1 )
    v18 = 1.0;
  else
    v18 = fminf(fmaxf(v15 / v17, 0.0), 1.0);
  v19 = "idle";
  if ( (hasMetCondition & 1) != 0 )
  {
    v20 = *(a1 + 24);
    if ( v20 == 1 )
      v19 = "completed";
    v56 = v20 != 2 && a5 != 4;
  }
  else
  {
    v56 = 0;
  }
  v21 = *LogicRewardConfig::getReward(a2);
  if ( v21 == 26 )
  {
    v22 = *v11;
    v23 = "skin_milestone_reward";
  }
  else
  {
    v22 = *v11;
    if ( v13 == 2 )
      v23 = "item_milestone_reward";
    else
      v23 = "participation_reward";
  }
  MovieClip::gotoAndStop(v22, v23);
  MovieClipByName = MovieClip::getMovieClipByName(*v11, "rank_icon");
  if ( MovieClipByName )
  {
    v25 = MovieClipByName;
    if ( a5 == 4 || v13 != 2 || (v26 = *(v14 + 12), v26 < 0) )
    {
      MovieClip::stopAll(MovieClipByName);
      *(v25 + 8) = 0;
    }
    else
    {
      PlayerInfo::setupRankIcon(MovieClipByName, v26);
    }
  }
  TextFieldByName = MovieClip::getTextFieldByName(*v11, "reward_txt");
  if ( TextFieldByName )
  {
    v28 = TextFieldByName;
    *(TextFieldByName + 78) = 1;
    Reward = LogicRewardConfig::getReward(a2);
    GemOfferItem::getItemName(Reward, v59);
    MovieClipHelper::setTextAndScaleIfNecessary(v28, v59, 0, 0);
    String::~String(v59);
  }
  if ( v21 == 26 )
    v30 = "skin_item";
  else
    v30 = "pin_item";
  v31 = MovieClip::getMovieClipByName(*(a1 + 8), v30);
  if ( v21 == 26 )
    v32 = v31;
  else
    v32 = 0;
  v33 = ___Znwm(0x60u);
  v34 = LogicRewardConfig::getReward(a2);
  GemOfferItem::GemOfferItem(v33, v34, 25, v32);
  *(a1 + 16) = v33;
  if ( v21 != 26 )
  {
    v35 = *v11;
    v36 = *(v33 + 24);
    ChildIndex = Sprite::getChildIndex(*v11, v31);
    Sprite::addChildAt(v35, v36, ChildIndex);
    v38 = DisplayObject::getX(v31);
    v39 = DisplayObject::getY(v31);
    DisplayObject::setXY(v36, v38, v39);
    ScaleX = DisplayObject::getScaleX(v31);
    DisplayObject::setScaleX(v36, ScaleX);
    ScaleY = DisplayObject::getScaleY(v31);
    DisplayObject::setScaleY(v36, ScaleY);
    *(v31 + 8) = 0;
  }
  v42 = LogicRewardConfig::getCondition(a2);
  RankedGoalItem::setFloaterText(a1, v42);
  v43 = MovieClip::getTextFieldByName(*(a1 + 8), "info_txt");
  v44 = a5 == 4;
  v45 = v43;
  if ( v44 )
  {
    String = StringTable::getString("TID_DONATION_FROM_SUPPORT");
    MovieClipHelper::setTextAndScaleIfNecessary(v45, String, 0, 0);
  }
  else
  {
    v47 = LogicRewardConfig::getCondition(a2);
    RankedGoalItem::getConditionText(v47, 0, v58);
    MovieClipHelper::setTextAndScaleIfNecessary(v45, v58, 0, 0);
    String::~String(v58);
  }
  MovieClip::setChildVisible(*v11, "highlight", 0);
  MovieClip::setChildVisible(*v11, "checkmark", v56);
  v48 = MovieClip::getMovieClipByName(*v11, "item_card_bg_element");
  if ( v48 )
    MovieClip::gotoAndStop(v48, v19);
  v49 = MovieClip::getMovieClipByName(*v11, "progress_bar");
  if ( v49 )
  {
    v51 = v49;
    v52 = MovieClip::getTotalFrames(v49) - 1;
    if ( ((v18 * v52) & ~((v18 * v52) >> 31)) <= v52 )
      v53 = (v18 * v52) & ~((v18 * v52) >> 31);
    else
      v53 = v52;
    MovieClip::gotoAndStopFrameIndex(v51, v53);
    v54 = *v11;
    RankedGoalItem::getProgressText(a2, a3, v57);
    MovieClip::setText(v54, "txt", v57);
    String::~String(v57);
  }
  LODWORD(v50) = 0;
  return GemOfferItem::update(*(a1 + 16), v50);
}
// 96442C: variable 'v50' is possibly undefined
// D3AE30: using guessed type void (__fastcall *off_D3AE30[2])(RankedGoalItem *__hidden this);
