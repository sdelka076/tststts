//
// Group: Base64decode
// Total functions: 1
//

//----- (00000000007C243C) ----------------------------------------------------
__int64 __fastcall Base64decode(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // x12
  int v3; // t1
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 v6; // x10
  unsigned __int8 *v7; // x11
  unsigned __int64 v8; // x12
  unsigned __int8 *v9; // x13
  __int64 v10; // x14
  __int64 v11; // x15
  _BYTE *v12; // x14
  __int64 v13; // x10
  _BYTE *v14; // x11

  v2 = a2;
  do
    v3 = *v2++;
  while ( pr2six[v3] < 0x40u );
  v4 = &v2[~a2];
  v5 = v4 + 3;
  if ( v4 + 3 < 0 )
    v5 = v4 + 6;
  v6 = v5 >> 2;
  if ( v4 >= 5 )
  {
    v7 = v2 - 5;
    v8 = (v2 - a2 - 6) & 0xFFFFFFFFFFFFFFFCLL;
    v9 = a2;
    do
    {
      v4 -= 4;
      *a1 = (pr2six[v9[1]] >> 4) | (4 * pr2six[*v9]);
      a1[1] = (pr2six[v9[2]] >> 2) | (16 * pr2six[v9[1]]);
      v10 = v9[2];
      v11 = v9[3];
      v9 += 4;
      LOBYTE(v11) = pr2six[v11] | (pr2six[v10] << 6);
      v12 = a1 + 3;
      a1[2] = v11;
      a1 += 3;
    }
    while ( v4 > 4 );
    v4 = v7 - a2 - v8;
    a2 = v9;
    a1 = v12;
  }
  v13 = 3 * v6;
  if ( v4 >= 2 )
  {
    *a1 = (pr2six[a2[1]] >> 4) | (4 * pr2six[*a2]);
    v14 = a1 + 1;
    if ( v4 != 2 )
    {
      a1[1] = (pr2six[a2[2]] >> 2) | (16 * pr2six[a2[1]]);
      if ( v4 < 4 )
      {
        a1 += 2;
        goto LABEL_15;
      }
      v14 = a1 + 3;
      a1[2] = pr2six[a2[3]] | (pr2six[a2[2]] << 6);
    }
    a1 = v14;
  }
LABEL_15:
  *a1 = 0;
  return v13 - (-v4 & 3LL);
}
