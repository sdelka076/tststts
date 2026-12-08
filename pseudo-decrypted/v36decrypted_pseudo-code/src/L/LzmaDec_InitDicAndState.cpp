//
// Group: LzmaDec_InitDicAndState
// Total functions: 1
//

//----- (00000000006E8DD8) ----------------------------------------------------
__int64 __fastcall _LzmaDec_InitDicAndState(__int64 result, int a2, int a3)
{
  *(result + 108) = 0;
  *(result + 92) = 0x100000000LL;
  if ( a2 )
  {
    *(result + 64) = 0;
    *(result + 100) = 1;
  }
  if ( a3 )
    *(result + 100) = 1;
  return result;
}
