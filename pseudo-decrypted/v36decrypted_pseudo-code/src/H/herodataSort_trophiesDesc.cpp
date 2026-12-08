//
// Group: herodataSort_trophiesDesc
// Total functions: 1
//

//----- (000000000073BF68) ----------------------------------------------------
bool __fastcall herodataSort_trophiesDesc(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  int HeroScore; // w22
  int v6; // w0
  __int64 UnlockCardFor; // x0
  int v8; // w21
  __int64 v10; // x0
  bool v11; // cc
  __int64 v12; // x0
  int SortOrder; // w20
  __int64 v14; // x0
  int v15; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  HeroScore = LogicClientAvatar::getHeroScore(PlayerAvatar, a1);
  v6 = LogicClientAvatar::getHeroScore(PlayerAvatar, a2);
  if ( HeroScore != v6 )
    return HeroScore > v6;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v8 = 6;
  else
    v8 = *(UnlockCardFor + 128);
  v10 = LogicDataTables::getUnlockCardFor(a2);
  if ( *(v10 + 132) )
  {
    v11 = v8 < 6;
    if ( v8 != 6 )
      return v11;
    goto LABEL_8;
  }
  v15 = *(v10 + 128);
  v11 = v8 < v15;
  if ( v8 == v15 )
  {
LABEL_8:
    v12 = LogicDataTables::getUnlockCardFor(a1);
    SortOrder = LogicCardData::getSortOrder(v12);
    v14 = LogicDataTables::getUnlockCardFor(a2);
    return SortOrder < LogicCardData::getSortOrder(v14);
  }
  return v11;
}
