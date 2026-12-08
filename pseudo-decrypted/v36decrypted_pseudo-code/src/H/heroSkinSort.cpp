//
// Group: heroSkinSort
// Total functions: 1
//

//----- (00000000006DB0C4) ----------------------------------------------------
bool __fastcall heroSkinSort(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x19
  _BOOL8 result; // x0
  __int64 UnlockCardFor; // x0
  int v7; // w21
  int InstanceID; // w19
  bool v10; // cc
  __int64 v11; // x0
  __int64 v12; // x0
  int SortOrder; // w20
  __int64 v14; // x0
  int v15; // w8

  v2 = *(a1 + 168);
  v3 = *(v2 + 88);
  v4 = *(*(a2 + 168) + 88LL);
  if ( v3 == v4 )
  {
    InstanceID = LogicData::getInstanceID(a1);
    return InstanceID < LogicData::getInstanceID(a2);
  }
  result = v4 == 0;
  if ( v3 && v4 )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v2 + 88));
    if ( *(UnlockCardFor + 132) )
      v7 = 6;
    else
      v7 = *(UnlockCardFor + 128);
    v11 = LogicDataTables::getUnlockCardFor(v4);
    if ( *(v11 + 132) )
    {
      v10 = v7 < 6;
      if ( v7 != 6 )
        return v10;
    }
    else
    {
      v15 = *(v11 + 128);
      v10 = v7 < v15;
      if ( v7 != v15 )
        return v10;
    }
    v12 = LogicDataTables::getUnlockCardFor(v3);
    SortOrder = LogicCardData::getSortOrder(v12);
    v14 = LogicDataTables::getUnlockCardFor(v4);
    return SortOrder < LogicCardData::getSortOrder(v14);
  }
  return result;
}
