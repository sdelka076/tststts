//
// Group: CompletionRewardItem
// Total functions: 3
//

//----- (00000000003AE494) ----------------------------------------------------
void __fastcall CompletionRewardItem::CompletionRewardItem(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 ChallengeByType; // x20
  void *FileName; // x22
  void *RewardItem; // x0
  __int64 MovieClip; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  int v13; // w24
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x26
  int v17; // w25
  int *v18; // x27
  __int64 v19; // x0
  __int64 v20; // x0
  void *CompletedTID; // x0
  void *String; // x0
  void *NameFromEvent; // x0
  void *TID; // x0
  void *v25; // x0
  __int64 v26; // x0
  int v27[4]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v28[16]; // [xsp+10h] [xbp-F0h] BYREF
  int v29[4]; // [xsp+20h] [xbp-E0h] BYREF
  int v30[4]; // [xsp+30h] [xbp-D0h] BYREF
  _BYTE v31[16]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v32[16]; // [xsp+50h] [xbp-B0h] BYREF
  int v33[4]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v34[16]; // [xsp+70h] [xbp-90h] BYREF
  int v35[4]; // [xsp+80h] [xbp-80h] BYREF
  int v36[4]; // [xsp+90h] [xbp-70h] BYREF
  __int64 v37; // [xsp+A0h] [xbp-60h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D67F78;
  a1[12] = &off_D68100;
  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  ChallengeByType = LogicDataTables::getChallengeByType(*(ActiveEventForSlot + 92));
  FileName = LogicChallengeData::getFileName(ChallengeByType);
  RewardItem = LogicChallengeData::getRewardItem(ChallengeByType);
  MovieClip = ResourceManager::getMovieClip(FileName, RewardItem);
  (*(*a1 + 288LL))(a1, MovieClip);
  v11 = ChampionshipChallengePopup::getConfData();
  v12 = LogicConfData::getActiveEventForSlot(v11, 20);
  if ( v12 )
    v13 = *(v12 + 80);
  else
    v13 = 0;
  v14 = ChampionshipChallengePopup::getConfData();
  if ( *(v14 + 20) < 1 )
  {
    v17 = 0;
  }
  else
  {
    v15 = v14;
    v16 = 0;
    v17 = 0;
    do
    {
      v18 = *(*(v15 + 8) + 8 * v16);
      v19 = ChampionshipChallengePopup::getConfData();
      v20 = LogicConfData::getActiveEventForSlot(v19, *v18);
      if ( v20 && (*(v20 + 4) - 20) <= 4 )
        v17 += *(v20 + 56);
      ++v16;
    }
    while ( v16 < *(v15 + 20) );
  }
  String::String(v36, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  if ( v13 >= v17 )
    CompletedTID = LogicChallengeData::getCompletedTID(ChallengeByType);
  else
    CompletedTID = LogicChallengeData::getRewardTID(ChallengeByType);
  String = StringTable::getString(CompletedTID);
  String::operator=(v36, String);
  String::String(v34, "<CHALLENGE>");
  NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
  StringTable::stripLineBreaks(NameFromEvent, v33);
  String::replace(v36, v34, v33, v35);
  String::operator=(v36, v35);
  String::~String(v35);
  String::~String(v33);
  String::~String(v34);
  if ( a3 )
  {
    String::String(v31, "<REWARD>");
    GemOfferItem::getItemName(a3, v30);
    String::replace(v36, v31, v30, v32);
    String::~String(v32);
    String::~String(v30);
    String::~String(v31);
  }
  if ( *(ChallengeByType + 104) )
  {
    String::String(v28, "<SKIN>");
    TID = LogicData::getTID(*(ChallengeByType + 104));
    v25 = StringTable::getString(TID);
    StringTable::stripLineBreaks(v25, v27);
    String::replace(v36, v28, v27, v29);
    String::operator=(v36, v29);
    String::~String(v29);
    String::~String(v27);
    String::~String(v28);
  }
  v26 = GUIContainer::getMovieClip(a1);
  MovieClip::setText(v26, "info_text", v36);
  String::~String(v36);
}
// D67F78: using guessed type void (__fastcall *off_D67F78[2])(CompletionRewardItem *__hidden this);
// D68100: using guessed type __int64 (__fastcall *off_D68100)(GUIContainer *__hidden this);

//----- (00000000006032D4) ----------------------------------------------------
void __fastcall CompletionRewardItem::~CompletionRewardItem(_QWORD *a1)
{
  *a1 = off_D67F78;
  a1[12] = &off_D68100;
  a1[24] = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D67F78: using guessed type void (__fastcall *off_D67F78[2])(CompletionRewardItem *__hidden this);
// D68100: using guessed type __int64 (__fastcall *off_D68100)(GUIContainer *__hidden this);

//----- (0000000000765F9C) ----------------------------------------------------
// Alternative name is '_ZN20CompletionRewardItemD1Ev'
double __fastcall CompletionRewardItem::~CompletionRewardItem(__int64 a1)
{
  *a1 = off_D67F78;
  *(a1 + 96) = &off_D68100;
  *(a1 + 192) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D67F78: using guessed type void (__fastcall *off_D67F78[2])(CompletionRewardItem *__hidden this);
// D68100: using guessed type __int64 (__fastcall *off_D68100)(GUIContainer *__hidden this);
