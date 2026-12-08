//
// Group: hb_ot_shape_fallback_position
// Total functions: 1
//

//----- (00000000007035F0) ----------------------------------------------------
__int64 __fastcall _hb_ot_shape_fallback_position(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  unsigned int v7; // w3
  __int64 v8; // x23
  _WORD *v9; // x25

  v3 = *(a3 + 152);
  v7 = 0;
  if ( v3 >= 2 )
  {
    v8 = 1;
    v9 = (*(a3 + 168) + 36LL);
    do
    {
      if ( ((1 << *v9) & 0x1C00) == 0 )
      {
        position_cluster(a1, a2, a3, v7, v8);
        v7 = v8;
      }
      ++v8;
      v9 += 10;
    }
    while ( v3 != v8 );
  }
  return position_cluster(a1, a2, a3, v7, v3);
}
