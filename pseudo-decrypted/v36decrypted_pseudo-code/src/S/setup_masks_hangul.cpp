//
// Group: setup_masks_hangul
// Total functions: 1
//

//----- (0000000000236C9C) ----------------------------------------------------
__int64 __fastcall setup_masks_hangul(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  unsigned __int8 *v4; // x10

  v2 = *(result + 1064);
  if ( v2 )
  {
    v3 = *(a2 + 152);
    if ( v3 )
    {
      v4 = (*(a2 + 168) + 18LL);
      do
      {
        --v3;
        *(v4 - 14) |= *(v2 + 4LL * *v4);
        v4 += 20;
      }
      while ( v3 );
    }
  }
  return result;
}
