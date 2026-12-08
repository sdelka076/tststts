//
// Group: SPARC_Convert
// Total functions: 1
//

//----- (00000000003E505C) ----------------------------------------------------
__int64 __fastcall _SPARC_Convert(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // x9
  unsigned __int64 v6; // x8
  int i; // w10
  __int64 v8; // x12
  __int64 v9; // x13
  unsigned int v10; // w11
  int v11; // w10
  __int64 v12; // x10
  unsigned int v13; // w11
  __int64 v14; // x13
  __int64 v15; // x15
  unsigned int v16; // w12
  int v17; // w11
  __int64 v18; // x11
  unsigned int v19; // w12

  v4 = a2 - 4;
  if ( a2 < 4 )
    return 0;
  v6 = 0;
  if ( !a4 )
  {
    for ( i = -a3; ; i -= 4 )
    {
      v17 = *(a1 + v6);
      if ( v17 == 64 )
      {
        v18 = (v6 + 1);
        v19 = *(a1 + v18);
        if ( v19 > 0x3F )
          goto LABEL_14;
      }
      else
      {
        if ( v17 != 127 )
          goto LABEL_14;
        v18 = (v6 + 1);
        v19 = *(a1 + v18);
        if ( v19 <= 0xBF )
          goto LABEL_14;
      }
      v14 = (v6 + 2);
      v15 = (v6 + 3);
      v16 = i + 4 * ((*(a1 + v14) << 8) | (v19 << 16) | *(a1 + v15));
      *(a1 + v6) = (-((v16 >> 2) & 0x400000) >> 24) & 0x3F | 0x40;
      *(a1 + v18) = (((v16 >> 2) & 0x3F0000) - ((v16 >> 2) & 0x400000)) >> 16;
      *(a1 + v14) = v16 >> 10;
      *(a1 + v15) = v16 >> 2;
LABEL_14:
      v6 = (v6 + 4);
      if ( v4 < v6 )
        return v6;
    }
  }
  do
  {
    v11 = *(a1 + v6);
    if ( v11 == 127 )
    {
      v12 = (v6 + 1);
      v13 = *(a1 + v12);
      if ( v13 >= 0xC0 )
        goto LABEL_5;
    }
    else if ( v11 == 64 )
    {
      v12 = (v6 + 1);
      v13 = *(a1 + v12);
      if ( v13 < 0x40 )
      {
LABEL_5:
        v8 = (v6 + 2);
        v9 = (v6 + 3);
        v10 = a3 + v6 + 4 * ((*(a1 + v8) << 8) | (v13 << 16) | *(a1 + v9));
        *(a1 + v6) = (-((v10 >> 2) & 0x400000) >> 24) & 0x3F | 0x40;
        *(a1 + v12) = (((v10 >> 2) & 0x3F0000) - ((v10 >> 2) & 0x400000)) >> 16;
        *(a1 + v8) = v10 >> 10;
        *(a1 + v9) = v10 >> 2;
      }
    }
    v6 = (v6 + 4);
  }
  while ( v4 >= v6 );
  return v6;
}
