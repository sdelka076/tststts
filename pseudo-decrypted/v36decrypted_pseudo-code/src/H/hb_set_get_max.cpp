//
// Group: hb_set_get_max
// Total functions: 1
//

//----- (00000000008C68E4) ----------------------------------------------------
__int64 __fastcall _hb_set_get_max(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x9
  int v3; // w11
  int v4; // w12

  v1 = -65536;
  v2 = 2048;
  do
  {
    --v2;
    v3 = *(a1 + 4 * v2 + 84);
    if ( v3 )
    {
      v4 = 0;
      while ( v4 != -32 )
      {
        if ( (1 << (v4-- + 31)) & v3 )
          return (v4 - v1);
      }
    }
    v1 += 32;
  }
  while ( v2 );
  return 0xFFFFFFFFLL;
}
