//
// Group: herodataSort_powerDesc
// Total functions: 1
//

//----- (00000000001B43F8) ----------------------------------------------------
__int64 __fastcall herodataSort_powerDesc(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  int HeroDisplayLevel; // w22
  int v7; // w22
  int HeroPower; // w22
  __int64 UnlockCardFor; // x0
  int v10; // w21
  int v11; // w20
  __int64 v12; // x0
  bool v13; // cc
  __int64 v14; // x0
  int SortOrder; // w20
  __int64 v16; // x0
  int v17; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, a1);
  if ( HeroDisplayLevel > LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, a2) )
    return 1;
  v7 = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, a1);
  if ( v7 < LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, a2) )
    return 0;
  HeroPower = LogicClientAvatar::getHeroPower(PlayerAvatar, a1);
  if ( HeroPower != LogicClientAvatar::getHeroPower(PlayerAvatar, a2) )
  {
    v11 = LogicClientAvatar::getHeroPower(PlayerAvatar, a1);
    return v11 > LogicClientAvatar::getHeroPower(PlayerAvatar, a2);
  }
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v10 = 6;
  else
    v10 = *(UnlockCardFor + 128);
  v12 = LogicDataTables::getUnlockCardFor(a2);
  if ( *(v12 + 132) )
  {
    v13 = v10 < 6;
    if ( v10 != 6 )
      return v13;
    goto LABEL_12;
  }
  v17 = *(v12 + 128);
  v13 = v10 < v17;
  if ( v10 == v17 )
  {
LABEL_12:
    v14 = LogicDataTables::getUnlockCardFor(a1);
    SortOrder = LogicCardData::getSortOrder(v14);
    v16 = LogicDataTables::getUnlockCardFor(a2);
    return SortOrder < LogicCardData::getSortOrder(v16);
  }
  return v13;
}
