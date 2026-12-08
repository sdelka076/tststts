//
// Group: utrie2_get32FromLeadSurrogateCodeUnit_58
// Total functions: 1
//

//----- (0000000000228540) ----------------------------------------------------
__int64 __fastcall _utrie2_get32FromLeadSurrogateCodeUnit_58(__int64 a1, int a2)
{
  __int64 v3; // x8

  if ( a2 >> 10 != 54 )
    return *(a1 + 40);
  if ( *(a1 + 8) )
    return *(*a1 + 2 * ((a2 & 0x1F) + 4LL * *(*a1 + 2LL * (a2 >> 5))));
  v3 = *(a1 + 16);
  if ( v3 )
    return *(v3 + 4 * ((a2 & 0x1F) + 4LL * *(*a1 + 2LL * (a2 >> 5))));
  else
    return *(*(*(a1 + 72) + 144128LL)
           + 4LL * (*(*(a1 + 72) + 4LL * (*(*(a1 + 72) + 4LL * (a2 >> 11)) + ((a2 >> 5) & 0x3F)) + 2176) + (a2 & 0x1F)));
}
