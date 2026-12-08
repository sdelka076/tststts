//
// Group: uprv_strCompare_58
// Total functions: 1
//

//----- (00000000006F42F4) ----------------------------------------------------
__int64 __fastcall _uprv_strCompare_58(char *a1, unsigned __int64 a2, char *a3, unsigned __int64 a4, char a5, char a6)
{
  char v6; // vf
  unsigned __int16 *v7; // x13
  __int64 v8; // x14
  char *v9; // x12
  char *i; // x10
  unsigned int v11; // w9
  unsigned int v12; // w11
  unsigned int v13; // t1
  unsigned int v14; // t1
  unsigned __int16 *v15; // x8
  unsigned __int16 *v17; // x8
  int v18; // t1
  unsigned __int16 *v19; // x8
  int v20; // t1
  unsigned int v21; // w8
  int v22; // w9
  __int64 v23; // x13

  if ( ((a4 & a2 & 0x80000000) != 0LL) == v6 )
  {
    if ( a5 )
    {
      if ( a1 != a3 && a2 )
      {
        v7 = &a1[2 * a2];
        v8 = 2LL * a2;
        v9 = a1;
        i = a3;
        while ( 1 )
        {
          v11 = *v9;
          v12 = *i;
          if ( v11 != v12 )
            break;
          if ( *v9 )
          {
            v9 += 2;
            v8 -= 2;
            i += 2;
            if ( v8 )
              continue;
          }
          return 0;
        }
        v15 = &a3[2 * a2];
        goto LABEL_40;
      }
      return 0;
    }
    if ( (a2 & 0x80000000) != 0 )
    {
      v17 = (a1 - 2);
      do
      {
        v18 = v17[1];
        ++v17;
      }
      while ( v18 );
      a2 = (v17 - a1) >> 1;
      if ( (a4 & 0x80000000) == 0 )
      {
LABEL_27:
        v21 = a2 != a4;
        if ( a2 >= a4 )
          v22 = a4;
        else
          v22 = a2;
        if ( a2 < a4 )
          v21 = -1;
        if ( a1 == a3 || !v22 )
          return v21;
        v23 = 2LL * v22;
        v9 = a1;
        for ( i = a3; ; i += 2 )
        {
          v11 = *v9;
          v12 = *i;
          if ( v11 != v12 )
            break;
          v9 += 2;
          v23 -= 2;
          if ( !v23 )
            return v21;
        }
        v7 = &a1[2 * a2];
        v15 = &a3[2 * a4];
        goto LABEL_40;
      }
    }
    else if ( (a4 & 0x80000000) == 0 )
    {
      goto LABEL_27;
    }
    v19 = (a3 - 2);
    do
    {
      v20 = v19[1];
      ++v19;
    }
    while ( v20 );
    a4 = (v19 - a3) >> 1;
    goto LABEL_27;
  }
  if ( a1 == a3 )
    return 0;
  v11 = *a1;
  v12 = *a3;
  if ( v11 == v12 )
  {
    v9 = a1;
    i = a3;
    while ( v11 )
    {
      v13 = *(v9 + 1);
      v9 += 2;
      v11 = v13;
      v14 = *(i + 1);
      i += 2;
      v12 = v14;
      if ( v11 != v14 )
      {
        v7 = 0;
        v15 = 0;
        goto LABEL_40;
      }
    }
    return 0;
  }
  v7 = 0;
  v15 = 0;
  i = a3;
  v9 = a1;
LABEL_40:
  if ( v11 >> 11 >= 0x1B && a6 && v12 >> 11 >= 0x1B )
  {
    if ( (v11 >> 10 > 0x36 || v9 + 2 == v7 || *(v9 + 1) >> 10 != 55)
      && (v9 == a1 || (v11 & 0xFC00) != 0xDC00 || *(v9 - 1) >> 10 != 54) )
    {
      LOWORD(v11) = v11 - 10240;
    }
    if ( (v12 >> 10 > 0x36 || i + 2 == v15 || *(i + 1) >> 10 != 55)
      && (i == a3 || (v12 & 0xFC00) != 0xDC00 || *(i - 1) >> 10 != 54) )
    {
      LOWORD(v12) = v12 - 10240;
    }
  }
  return v11 - v12;
}
// 6F42F8: variable 'v6' is possibly undefined
