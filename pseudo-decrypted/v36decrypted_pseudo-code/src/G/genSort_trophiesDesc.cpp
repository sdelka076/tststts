//
// Group: genSort_trophiesDesc
// Total functions: 1
//

//----- (0000000000899174) ----------------------------------------------------
bool __fastcall genSort_trophiesDesc(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 UnlockCardFor; // x0
  int v7; // w21
  __int64 v9; // x0
  bool v10; // cc
  __int64 v11; // x0
  int SortOrder; // w20
  __int64 v13; // x0
  int v14; // w8

  if ( a3 != a4 )
    return a3 > a4;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  if ( *(UnlockCardFor + 132) )
    v7 = 6;
  else
    v7 = *(UnlockCardFor + 128);
  v9 = LogicDataTables::getUnlockCardFor(a2);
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
    v11 = LogicDataTables::getUnlockCardFor(a1);
    SortOrder = LogicCardData::getSortOrder(v11);
    v13 = LogicDataTables::getUnlockCardFor(a2);
    return SortOrder < LogicCardData::getSortOrder(v13);
  }
  return v10;
}
