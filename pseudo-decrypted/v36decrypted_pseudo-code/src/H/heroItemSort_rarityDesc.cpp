//
// Group: heroItemSort_rarityDesc
// Total functions: 1
//

//----- (0000000000465734) ----------------------------------------------------
bool __fastcall heroItemSort_rarityDesc(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 UnlockCardFor; // x0
  int v5; // w21
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0
  int SortOrder; // w20
  __int64 v10; // x0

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
    v7 = 6;
    if ( v5 == 6 )
    {
LABEL_6:
      v8 = LogicDataTables::getUnlockCardFor(v2);
      SortOrder = LogicCardData::getSortOrder(v8);
      v10 = LogicDataTables::getUnlockCardFor(v3);
      return SortOrder < LogicCardData::getSortOrder(v10);
    }
  }
  else
  {
    v7 = *(v6 + 128);
    if ( v5 == v7 )
      goto LABEL_6;
  }
  return v7 < v5;
}
