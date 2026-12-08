//
// Group: MatchFinder_CreateVTable
// Total functions: 1
//

//----- (00000000006D8B10) ----------------------------------------------------
__int64 __fastcall _MatchFinder_CreateVTable(__int64 result, __int64 (__fastcall **a2)(__int64 result))
{
  int v2; // w8

  *a2 = _MatchFinder_Init;
  a2[1] = _MatchFinder_GetIndexByte;
  a2[2] = _MatchFinder_GetNumAvailableBytes;
  a2[3] = _MatchFinder_GetPointerToCurrentPos;
  if ( *(result + 112) )
  {
    v2 = *(result + 96);
    if ( v2 == 2 )
    {
      a2[4] = _Bt2_MatchFinder_GetMatches;
      a2[5] = _Bt2_MatchFinder_Skip;
    }
    else if ( v2 == 3 )
    {
      a2[4] = _Bt3_MatchFinder_GetMatches;
      a2[5] = _Bt3_MatchFinder_Skip;
    }
    else
    {
      a2[4] = _Bt4_MatchFinder_GetMatches;
      a2[5] = _Bt4_MatchFinder_Skip;
    }
  }
  else
  {
    a2[4] = _Hc4_MatchFinder_GetMatches;
    a2[5] = _Hc4_MatchFinder_Skip;
  }
  return result;
}
