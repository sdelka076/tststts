//
// Group: u_strFindFirst_58
// Total functions: 1
//

//----- (00000000002DEC0C) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strFindFirst_58(unsigned __int16 *result, int a2, char *a3, unsigned __int64 a4)
{
  unsigned __int16 *v4; // x8
  unsigned int v5; // w9
  int v6; // w16
  int v7; // t1
  unsigned __int16 *v8; // x8
  int v9; // t1
  int v10; // w9
  int v11; // w8
  __int64 v12; // x10
  unsigned __int16 *v13; // x11
  unsigned __int16 *v14; // x12
  __int64 v15; // x14
  unsigned __int16 *v16; // x17
  int v17; // t1
  unsigned __int16 *v18; // x1
  __int64 v19; // x1
  unsigned __int16 *v20; // x15
  unsigned __int16 *v21; // x16
  __int64 v22; // x16
  int v23; // w17
  int v24; // w10
  int v25; // t1
  unsigned __int16 v26; // w16
  __int64 v27; // x12
  unsigned __int16 *v28; // x15
  unsigned __int16 *v29; // x16
  __int64 v30; // x16

  if ( !a3 || a4 < -1 )
    return result;
  v4 = 0;
  if ( !result || a2 < -1 )
    return v4;
  if ( ((a4 & a2 & 0x80000000) != 0LL) != __OFSUB__(a2, -1) )
  {
    v5 = *a3;
    if ( !*a3 )
      return result;
    v6 = *result;
    if ( v5 >> 11 == 27 || *(a3 + 1) )
    {
      if ( !*result )
        return 0;
      v20 = result;
      do
      {
        v4 = v20++;
        if ( v5 == v6 )
        {
          v21 = v20;
          if ( *(a3 + 1) )
          {
            v22 = 0;
            LOWORD(v23) = *(a3 + 1);
            do
            {
              if ( !v4[v22 + 1] )
                return 0;
              if ( v4[v22 + 1] != v23 )
                goto LABEL_48;
              v23 = *&a3[v22 * 2 + 4];
              ++v22;
            }
            while ( v23 );
            v21 = &v4[v22 + 1];
          }
          if ( (v4 == result || (v5 & 0xFC00) != 0xDC00 || *(v4 - 1) >> 10 != 54)
            && (!v4 || (*(v21 - 1) & 0xFC00) != 0xD800 || *v21 >> 10 != 55) )
          {
            break;
          }
        }
LABEL_48:
        LOWORD(v6) = *v20;
        v4 = 0;
      }
      while ( *v20 );
    }
    else
    {
      v4 = result;
      if ( v6 != v5 )
      {
        do
        {
          if ( !v6 )
            return 0;
          v7 = v4[1];
          ++v4;
          LOWORD(v6) = v7;
        }
        while ( v7 != v5 );
      }
    }
    return v4;
  }
  if ( (a4 & 0x80000000) != 0 )
  {
    v8 = (a3 - 2);
    do
    {
      v9 = v8[1];
      ++v8;
    }
    while ( v9 );
    a4 = (v8 - a3) >> 1;
    if ( !a4 )
      return result;
  }
  else if ( !a4 )
  {
    return result;
  }
  v10 = *a3;
  v11 = a4 - 1;
  if ( a4 == 1 && (v10 & 0xF800) != 0xD800 )
  {
    if ( (a2 & 0x80000000) == 0 )
    {
      if ( !a2 )
        return 0;
      v12 = 2LL * a2;
      while ( *result != v10 )
      {
        v4 = 0;
        v12 -= 2;
        ++result;
        if ( !v12 )
          return v4;
      }
      return result;
    }
    v24 = *result;
    v4 = result;
    if ( v24 != v10 )
    {
      while ( v24 )
      {
        v25 = v4[1];
        ++v4;
        LOWORD(v24) = v25;
        if ( v25 == v10 )
          return v4;
      }
      return 0;
    }
    return v4;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( a4 <= a2 )
    {
      v13 = &result[a2];
      v14 = &v13[-v11];
      if ( v14 != result )
      {
        v15 = -2LL * v11;
        v16 = result;
        while ( 1 )
        {
          v4 = v16;
          v17 = *v16++;
          if ( v17 == v10 )
          {
            v18 = v16;
            if ( a4 == 1 )
            {
LABEL_39:
              if ( (v4 == result || (v10 & 0xFC00) != 0xDC00 || *(v4 - 1) >> 10 != 54)
                && (v4 == v13 || (*(v18 - 1) & 0xFC00) != 0xD800 || *v18 >> 10 != 55) )
              {
                return v4;
              }
            }
            else
            {
              v19 = 1;
              while ( v4[v19] == *&a3[v19 * 2] )
              {
                if ( v15 + ++v19 * 2 == 2 )
                {
                  v18 = &v4[v19];
                  goto LABEL_39;
                }
              }
            }
          }
          v4 = 0;
          if ( v16 == v14 )
            return v4;
        }
      }
    }
    return 0;
  }
  v26 = *result;
  if ( !*result )
    return 0;
  v27 = -2LL * v11;
  v28 = result;
  while ( 1 )
  {
    v4 = v28++;
    if ( v10 != v26 )
      goto LABEL_69;
    v29 = v28;
    if ( a4 != 1 )
      break;
LABEL_77:
    if ( (v4 == result || (v10 & 0xFC00) != 0xDC00 || *(v4 - 1) >> 10 != 54)
      && (!v4 || (*(v29 - 1) & 0xFC00) != 0xD800 || *v29 >> 10 != 55) )
    {
      return v4;
    }
LABEL_69:
    v26 = *v28;
    v4 = 0;
    if ( !*v28 )
      return v4;
  }
  v30 = 1;
  while ( v4[v30] )
  {
    if ( v4[v30] != *&a3[v30 * 2] )
      goto LABEL_69;
    if ( v27 + ++v30 * 2 == 2 )
    {
      v29 = &v4[v30];
      goto LABEL_77;
    }
  }
  return 0;
}
