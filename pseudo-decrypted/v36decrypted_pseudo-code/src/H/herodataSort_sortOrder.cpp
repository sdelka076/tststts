//
// Group: herodataSort_sortOrder
// Total functions: 1
//

//----- (00000000005E9CF8) ----------------------------------------------------
bool __fastcall herodataSort_sortOrder(__int64 a1, __int64 a2)
{
  __int64 UnlockCardFor; // x0
  int SortOrder; // w20
  __int64 v5; // x0

  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
  SortOrder = LogicCardData::getSortOrder(UnlockCardFor);
  v5 = LogicDataTables::getUnlockCardFor(a2);
  return SortOrder < LogicCardData::getSortOrder(v5);
}
