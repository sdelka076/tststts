//
// Group: hb_buffer_reverse
// Total functions: 1
//

//----- (000000000032A240) ----------------------------------------------------
long double __fastcall _hb_buffer_reverse(__int64 a1)
{
  unsigned int v1; // w8
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x13
  bool v8; // cf
  __int64 v9; // x14
  int v10; // w15
  long double v11; // q0
  __int128 *v12; // x13
  __int128 v13; // q0
  long double result; // q0
  __int64 v15; // x13
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x11
  __int64 v19; // x8
  __int64 v20; // x12
  __int64 v21; // x13
  int v22; // w14
  long double v23; // q0
  __int128 *v24; // x12
  __int128 v25; // q0
  __int64 v26; // x12
  long double v27; // [xsp+0h] [xbp-40h]
  long double v28; // [xsp+20h] [xbp-20h]

  v1 = *(a1 + 152);
  if ( v1 >= 2 )
  {
    v2 = v1 - 1;
    v3 = v2 + 0xFFFFFFFFLL;
    v4 = 0;
    v5 = 0;
    v6 = 4 * (v2 + 4LL * v2);
    do
    {
      v7 = *(a1 + 168);
      v8 = ++v5 >= v3--;
      v9 = v7 + v4;
      v10 = *(v7 + v4 + 16);
      v11 = *(v7 + v4);
      v12 = (v7 + v6);
      v4 += 20;
      v28 = v11;
      v13 = *v12;
      *(v9 + 16) = *(v12 + 4);
      *v9 = v13;
      result = v28;
      v15 = *(a1 + 168) + v6;
      v6 -= 20;
      *(v15 + 16) = v10;
      *v15 = v28;
    }
    while ( !v8 );
    if ( *(a1 + 146) )
    {
      v16 = 0;
      v17 = 0;
      v18 = v2 + 0xFFFFFFFFLL;
      v19 = 20 * v2;
      do
      {
        v20 = *(a1 + 184);
        v8 = ++v17 >= v18--;
        v21 = v20 + v16;
        v22 = *(v20 + v16 + 16);
        v23 = *(v20 + v16);
        v24 = (v20 + v19);
        v16 += 20;
        v27 = v23;
        v25 = *v24;
        *(v21 + 16) = *(v24 + 4);
        *v21 = v25;
        result = v27;
        v26 = *(a1 + 184) + v19;
        v19 -= 20;
        *(v26 + 16) = v22;
        *v26 = v27;
      }
      while ( !v8 );
    }
  }
  return result;
}
