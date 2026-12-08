//
// Group: getHeroRankedSortingName
// Total functions: 1
//

//----- (000000000067457C) ----------------------------------------------------
void *__fastcall getHeroRankedSortingName(int a1)
{
  if ( !a1 )
    return StringTable::getString("TID_HERO_SORTING_RARITY");
  if ( a1 == 1 )
    return StringTable::getString("TID_HERO_SORTING_POWER_DESC");
  return &StringTable::EMPTY_STRING;
}
