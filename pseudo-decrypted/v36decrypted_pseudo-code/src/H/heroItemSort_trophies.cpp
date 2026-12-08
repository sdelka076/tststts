//
// Group: heroItemSort_trophies
// Total functions: 1
//

//----- (000000000053E390) ----------------------------------------------------
bool __fastcall heroItemSort_trophies(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v3; // w9
  bool v4; // cc
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 UnlockCardFor; // x0
  int v8; // w21
  __int64 v9; // x0
  __int64 v10; // x0
  int SortOrder; // w20
  __int64 v12; // x0
  int v14; // w8

  v2 = *(a1 + 360);
  v3 = *(a2 + 360);
  v4 = v2 < v3;
  if ( v2 != v3 )
    return v4;
  v5 = *(a1 + 344);
  v6 = *(a2 + 344);
  UnlockCardFor = LogicDataTables::getUnlockCardFor(v5);
  if ( *(UnlockCardFor + 132) )
    v8 = 6;
  else
    v8 = *(UnlockCardFor + 128);
  v9 = LogicDataTables::getUnlockCardFor(v6);
  if ( *(v9 + 132) )
  {
    v4 = v8 < 6;
    if ( v8 != 6 )
      return v4;
    goto LABEL_7;
  }
  v14 = *(v9 + 128);
  v4 = v8 < v14;
  if ( v8 == v14 )
  {
LABEL_7:
    v10 = LogicDataTables::getUnlockCardFor(v5);
    SortOrder = LogicCardData::getSortOrder(v10);
    v12 = LogicDataTables::getUnlockCardFor(v6);
    return SortOrder < LogicCardData::getSortOrder(v12);
  }
  return v4;
}
