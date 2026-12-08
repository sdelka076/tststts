//
// Group: herodataSort_latest
// Total functions: 1
//

//----- (000000000089BC9C) ----------------------------------------------------
bool __fastcall herodataSort_latest(__int64 a1, __int64 a2)
{
  int GlobalID; // w20

  GlobalID = LogicData::getGlobalID(a1);
  return GlobalID > LogicData::getGlobalID(a2);
}
