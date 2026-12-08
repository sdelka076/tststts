//
// Group: hb_buffer_reverse_range
// Total functions: 1
//

//----- (000000000091FA90) ----------------------------------------------------
long double __fastcall _hb_buffer_reverse_range(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // w10
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x12
  __int64 v7; // x11
  __int64 v8; // x10
  __int64 v9; // x11
  __int64 v10; // x13
  __int64 v11; // x14
  bool v12; // cf
  __int64 v13; // x15
  int v14; // w16
  long double v15; // q0
  __int128 *v16; // x14
  __int128 v17; // q0
  long double result; // q0
  __int64 v19; // x14
  __int64 v20; // x10
  __int64 v21; // x11
  __int64 v22; // x9
  __int64 v23; // x12
  __int64 v24; // x13
  int v25; // w14
  long double v26; // q0
  __int128 *v27; // x12
  __int128 v28; // q0
  __int64 v29; // x12
  long double v30; // [xsp+0h] [xbp-40h]
  long double v31; // [xsp+20h] [xbp-20h]

  if ( a3 - a2 >= 2 )
  {
    v3 = a3 - 1;
    if ( a3 - 1 > a2 )
    {
      v4 = v3;
      v5 = a2;
      v6 = v3 + 0xFFFFFFFFLL;
      v7 = 5LL * v3;
      v8 = 20LL * a2;
      v9 = 4 * v7;
      v10 = a2;
      do
      {
        v11 = *(a1 + 168);
        v12 = ++v10 >= v6--;
        v13 = v11 + v8;
        v14 = *(v11 + v8 + 16);
        v15 = *(v11 + v8);
        v16 = (v11 + v9);
        v8 += 20;
        v31 = v15;
        v17 = *v16;
        *(v13 + 16) = *(v16 + 4);
        *v13 = v17;
        result = v31;
        v19 = *(a1 + 168) + v9;
        v9 -= 20;
        *(v19 + 16) = v14;
        *v19 = v31;
      }
      while ( !v12 );
      if ( *(a1 + 146) )
      {
        v20 = 20LL * a2;
        v21 = v4 + 0xFFFFFFFFLL;
        v22 = 20 * v4;
        do
        {
          v23 = *(a1 + 184);
          v12 = ++v5 >= v21--;
          v24 = v23 + v20;
          v25 = *(v23 + v20 + 16);
          v26 = *(v23 + v20);
          v27 = (v23 + v22);
          v20 += 20;
          v30 = v26;
          v28 = *v27;
          *(v24 + 16) = *(v27 + 4);
          *v24 = v28;
          result = v30;
          v29 = *(a1 + 184) + v22;
          v22 -= 20;
          *(v29 + 16) = v25;
          *v29 = v30;
        }
        while ( !v12 );
      }
    }
  }
  return result;
}
