//
// Group: heroItemSort_rarity
// Total functions: 1
//

//----- (000000000026BF18) ----------------------------------------------------
bool __fastcall heroItemSort_rarity(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 UnlockCardFor; // x0
  int v5; // w21
  __int64 v6; // x0
  bool v7; // cc
  __int64 v8; // x0
  int SortOrder; // w20
  __int64 v10; // x0
  int v12; // w8

  v2 = *(a1 + 344);
  v3 = *(a2 + 344);
  UnlockCardFor = LogicDataTables::getUnlockCardFor(v2);
  if ( *(UnlockCardFor + 132) )
    v5 = 6;
  else
    v5 = *(UnlockCardFor + 128);
  v6 = LogicDataTables::getUnlockCardFor(v3);
  if ( *(v6 + 132) )
  {
    v7 = v5 < 6;
    if ( v5 != 6 )
      return v7;
    goto LABEL_6;
  }
  v12 = *(v6 + 128);
  v7 = v5 < v12;
  if ( v5 == v12 )
  {
LABEL_6:
    v8 = LogicDataTables::getUnlockCardFor(v2);
    SortOrder = LogicCardData::getSortOrder(v8);
    v10 = LogicDataTables::getUnlockCardFor(v3);
    return SortOrder < LogicCardData::getSortOrder(v10);
  }
  return v7;
}
