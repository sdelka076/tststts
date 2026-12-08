//
// Group: herodataSort_rarityDesc
// Total functions: 1
//

//----- (000000000025401C) ----------------------------------------------------
bool __fastcall herodataSort_rarityDesc(__int64 a1, __int64 a2)
{
  __int64 UnlockCardFor; // x0
  int v5; // w21
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0
  int SortOrder; // w20
  __int64 v10; // x0

  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v5 = 6;
  else
    v5 = *(UnlockCardFor + 128);
  v6 = LogicDataTables::getUnlockCardFor(a2);
  if ( *(v6 + 132) )
  {
    v7 = 6;
    if ( v5 == 6 )
    {
LABEL_6:
      v8 = LogicDataTables::getUnlockCardFor(a1);
      SortOrder = LogicCardData::getSortOrder(v8);
      v10 = LogicDataTables::getUnlockCardFor(a2);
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
