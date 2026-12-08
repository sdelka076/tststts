//
// Group: getVanityItemSortOrder
// Total functions: 1
//

//----- (00000000007C2934) ----------------------------------------------------
__int64 __fastcall getVanityItemSortOrder(__int64 a1)
{
  if ( LogicData::getDataType(a1) == 52 )
    return LogicEmoteData::getRarity(a1);
  else
    return 4294967196LL;
}
