//
// Group: genSort_trophies
// Total functions: 1
//

//----- (0000000000617B98) ----------------------------------------------------
bool __fastcall genSort_trophies(__int64 a1, __int64 a2, int a3, int a4)
{
  bool v4; // cc
  __int64 UnlockCardFor; // x0
  int v8; // w21
  __int64 v9; // x0
  __int64 v10; // x0
  int SortOrder; // w20
  __int64 v12; // x0
  int v14; // w8

  v4 = a3 < a4;
  if ( a3 != a4 )
    return v4;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v8 = 6;
  else
    v8 = *(UnlockCardFor + 128);
  v9 = LogicDataTables::getUnlockCardFor(a2);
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
    v10 = LogicDataTables::getUnlockCardFor(a1);
    SortOrder = LogicCardData::getSortOrder(v10);
    v12 = LogicDataTables::getUnlockCardFor(a2);
    return SortOrder < LogicCardData::getSortOrder(v12);
  }
  return v4;
}
