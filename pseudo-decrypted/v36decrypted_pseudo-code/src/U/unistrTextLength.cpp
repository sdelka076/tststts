//
// Group: unistrTextLength
// Total functions: 1
//

//----- (0000000000701584) ----------------------------------------------------
__int64 __fastcall unistrTextLength(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 72);
  if ( *(v1 + 8) < 0 )
    return *(v1 + 12);
  else
    return *(v1 + 8) >> 5;
}
