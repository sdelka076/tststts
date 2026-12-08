//
// Group: toInfoPopup
// Total functions: 2
//

//----- (00000000008B1770) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'InfoPopup::buttonClicked(__int64 result, __int64 a2)
{
  if ( *(result + 256) == a2 )
    return (*(*(result - 96) + 392LL))(result - 96);
  return result;
}

//----- (0000000000A4E320) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'InfoPopup::getAnalyticsName(__int64 a1)
{
  return a1 + 240;
}
