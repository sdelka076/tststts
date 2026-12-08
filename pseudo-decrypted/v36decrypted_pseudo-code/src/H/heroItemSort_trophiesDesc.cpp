//
// Group: heroItemSort_trophiesDesc
// Total functions: 1
//

//----- (00000000007EFE70) ----------------------------------------------------
bool __fastcall heroItemSort_trophiesDesc(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x20
  __int64 v5; // x19
  __int64 UnlockCardFor; // x0
  int v7; // w21
  __int64 v9; // x0
  bool v10; // cc
  __int64 v11; // x0
  int SortOrder; // w20
  __int64 v13; // x0
  int v14; // w8

  v2 = *(a1 + 360);
  v3 = *(a2 + 360);
  if ( v2 != v3 )
    return v2 > v3;
  v4 = *(a1 + 344);
  v5 = *(a2 + 344);
  UnlockCardFor = LogicDataTables::getUnlockCardFor(v4);
  if ( *(UnlockCardFor + 132) )
    v7 = 6;
  else
    v7 = *(UnlockCardFor + 128);
  v9 = LogicDataTables::getUnlockCardFor(v5);
  if ( *(v9 + 132) )
  {
    v10 = v7 < 6;
    if ( v7 != 6 )
      return v10;
    goto LABEL_8;
  }
  v14 = *(v9 + 128);
  v10 = v7 < v14;
  if ( v7 == v14 )
  {
LABEL_8:
    v11 = LogicDataTables::getUnlockCardFor(v4);
    SortOrder = LogicCardData::getSortOrder(v11);
    v13 = LogicDataTables::getUnlockCardFor(v5);
    return SortOrder < LogicCardData::getSortOrder(v13);
  }
  return v10;
}
