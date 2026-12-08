//
// Group: heroItemSort_latest
// Total functions: 1
//

//----- (0000000000228E94) ----------------------------------------------------
bool __fastcall heroItemSort_latest(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  int GlobalID; // w20

  v2 = *(a2 + 344);
  GlobalID = LogicData::getGlobalID(*(a1 + 344));
  return GlobalID > LogicData::getGlobalID(v2);
}
