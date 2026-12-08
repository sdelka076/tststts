//
// Group: herodataSort_trophies
// Total functions: 1
//

//----- (0000000000720764) ----------------------------------------------------
bool __fastcall herodataSort_trophies(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  int HeroScore; // w22
  int v6; // w0
  bool v7; // cc
  __int64 UnlockCardFor; // x0
  int v9; // w21
  __int64 v10; // x0
  __int64 v11; // x0
  int SortOrder; // w20
  __int64 v13; // x0
  int v15; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  HeroScore = LogicClientAvatar::getHeroScore(PlayerAvatar, a1);
  v6 = LogicClientAvatar::getHeroScore(PlayerAvatar, a2);
  v7 = HeroScore < v6;
  if ( HeroScore != v6 )
    return v7;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v9 = 6;
  else
    v9 = *(UnlockCardFor + 128);
  v10 = LogicDataTables::getUnlockCardFor(a2);
  if ( *(v10 + 132) )
  {
    v7 = v9 < 6;
    if ( v9 != 6 )
      return v7;
    goto LABEL_7;
  }
  v15 = *(v10 + 128);
  v7 = v9 < v15;
  if ( v9 == v15 )
  {
LABEL_7:
    v11 = LogicDataTables::getUnlockCardFor(a1);
    SortOrder = LogicCardData::getSortOrder(v11);
    v13 = LogicDataTables::getUnlockCardFor(a2);
    return SortOrder < LogicCardData::getSortOrder(v13);
  }
  return v7;
}
