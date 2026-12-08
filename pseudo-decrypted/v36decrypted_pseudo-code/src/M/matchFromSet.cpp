//
// Group: matchFromSet
// Total functions: 1
//

//----- (00000000005E94E0) ----------------------------------------------------
__int64 __fastcall _matchFromSet(unsigned __int16 *a1, unsigned __int16 *a2, char a3)
{
  int v3; // w9
  unsigned __int16 *v4; // x10
  __int16 v5; // w11
  int v6; // t1
  int v7; // w10
  unsigned __int16 *v8; // x8
  int v9; // t1
  unsigned __int16 v10; // w17
  unsigned int v11; // w8
  int v12; // w11
  unsigned int v13; // w16
  unsigned int v14; // w14
  int v15; // w17
  int v16; // w17
  int v17; // w3
  int v18; // w8
  __int64 v19; // x3
  int v20; // w4
  int v21; // w8
  __int64 v22; // x17
  int v23; // w4
  unsigned __int16 *v24; // x17
  __int64 v25; // x3
  unsigned __int16 *v26; // x17
  __int64 v27; // x3
  int v29; // w8

  v3 = -3;
  v4 = a2;
  do
  {
    v6 = *v4++;
    v5 = v6;
    ++v3;
  }
  while ( v6 && (v5 & 0xF800) != 0xD800 );
  v7 = v3 + 2;
  v8 = &a2[v3 + 2];
  do
  {
    v9 = *v8++;
    ++v3;
  }
  while ( v9 );
  v10 = *a1;
  if ( *a1 )
  {
    v11 = 0;
    v12 = v3 + 1;
    while ( 1 )
    {
      v13 = v10;
      v14 = v11 + 1;
      if ( (v10 & 0xF800) == 0xD800 )
      {
        if ( (v10 & 0x400) == 0 )
        {
          v15 = a1[v14];
          if ( (v15 & 0xFC00) == 0xDC00 )
          {
            v14 = v11 + 2;
            v13 = (v13 << 10) - 56613888 + v15;
          }
        }
        v16 = v7;
        v17 = v7;
        if ( !a3 )
        {
          while ( v17 < v12 )
          {
            v21 = a2[v17];
            v22 = v17 + 1LL;
            if ( v17 != v3 && (v21 & 0xFC00) == 0xD800 )
            {
              v23 = a2[v22];
              if ( (v23 & 0xFC00) == 0xDC00 )
              {
                LODWORD(v22) = v17 + 2;
                v21 = (v21 << 10) - 56613888 + v23;
              }
            }
            v17 = v22;
            if ( v13 == v21 )
              goto LABEL_8;
          }
LABEL_38:
          if ( v13 < 0x10000 )
            v29 = 1;
          else
            v29 = 2;
          return v14 - v29;
        }
        while ( v16 < v12 )
        {
          v18 = a2[v16];
          v19 = v16 + 1LL;
          if ( v16 != v3 && (v18 & 0xFC00) == 0xD800 )
          {
            v20 = a2[v19];
            if ( (v20 & 0xFC00) == 0xDC00 )
            {
              LODWORD(v19) = v16 + 2;
              v18 = (v18 << 10) - 56613888 + v20;
            }
          }
          v16 = v19;
          if ( v13 == v18 )
            goto LABEL_38;
        }
      }
      else if ( a3 )
      {
        v24 = a2;
        v25 = (v3 + 1);
        if ( v3 != -1 )
        {
          while ( v13 != *v24 )
          {
            --v25;
            ++v24;
            if ( !v25 )
              goto LABEL_8;
          }
          return v11;
        }
      }
      else
      {
        v26 = a2;
        v27 = (v3 + 1);
        if ( v3 == -1 )
          return v11;
        while ( v13 != *v26 )
        {
          --v27;
          ++v26;
          if ( !v27 )
            return v11;
        }
      }
LABEL_8:
      v10 = a1[v14];
      v11 = v14;
      if ( !v10 )
        return ~v14;
    }
  }
  v14 = 0;
  return ~v14;
}
