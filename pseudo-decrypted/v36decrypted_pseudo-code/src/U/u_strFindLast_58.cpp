//
// Group: u_strFindLast_58
// Total functions: 1
//

//----- (00000000008951C4) ----------------------------------------------------
__int64 __fastcall _u_strFindLast_58(__int64 result, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // x8
  __int64 v5; // x10
  int v6; // w9
  __int64 v7; // x10
  int v8; // t1
  __int64 v9; // x12
  __int64 v10; // x10
  __int64 v11; // x8
  int v12; // t1
  __int64 v13; // x8
  __int64 v14; // x11
  __int64 v15; // x12
  __int64 v16; // x15
  __int64 v17; // x16
  unsigned __int16 *v18; // x1
  unsigned __int16 *v19; // x3
  int v20; // t1
  int v21; // w4
  unsigned __int64 v22; // x8
  unsigned __int16 *v23; // x10
  int v24; // w11
  int v25; // t1
  __int64 v26; // x11
  int v27; // t1

  if ( !a3 || a4 < -1 )
    return result;
  v4 = 0;
  if ( !result || a2 < -1 )
    return v4;
  if ( (a4 & 0x80000000) != 0 )
  {
    v11 = a3 - 2;
    do
    {
      v12 = *(v11 + 2);
      v11 += 2;
    }
    while ( v12 );
    a4 = (v11 - a3) >> 1;
    if ( !a4 )
      return result;
  }
  else if ( !a4 )
  {
    return result;
  }
  v5 = a3 + 2LL * a4;
  v8 = *(v5 - 2);
  v7 = v5 - 2;
  v6 = v8;
  v9 = a4 - 1LL;
  if ( a4 != 1 || (v6 & 0xF800) == 0xD800 )
  {
    if ( (a2 & 0x80000000) != 0 )
    {
      v26 = result - 2;
      do
      {
        v27 = *(v26 + 2);
        v26 += 2;
      }
      while ( v27 );
      a2 = (v26 - result) >> 1;
      if ( a2 < a4 )
        return 0;
    }
    else if ( a2 < a4 )
    {
      return 0;
    }
    if ( v9 != a2 )
    {
      v13 = 2LL * a4;
      v14 = result + 2LL * a2;
      v15 = result + 2 * v9;
      v16 = 2 - v13;
      v17 = v13 + a3 - 4;
      v18 = v14;
      while ( 1 )
      {
        v19 = v18;
        v20 = *--v18;
        if ( v20 == v6 )
        {
          LOWORD(v21) = v6;
          v4 = v18;
          if ( v7 == a3 )
          {
LABEL_30:
            if ( (v4 == result || (v21 & 0xFC00) != 0xDC00 || *(v4 - 2) >> 10 != 54)
              && ((v6 & 0xFC00) != 0xD800 || v4 == v14 || *v19 >> 10 != 55) )
            {
              return v4;
            }
          }
          else
          {
            v22 = 0;
            while ( 1 )
            {
              v21 = v19[v22 / 2 - 2];
              if ( v21 != *(v17 + v22) )
                break;
              v22 -= 2LL;
              if ( v16 == v22 )
              {
                v4 = &v19[v22 / 2 - 1];
                goto LABEL_30;
              }
            }
          }
        }
        v4 = 0;
        if ( v15 == v18 )
          return v4;
      }
    }
    return 0;
  }
  if ( (a2 & 0x80000000) != 0 )
  {
    v4 = 0;
    v23 = result;
    do
    {
      v25 = *v23++;
      v24 = v25;
      if ( v25 == v6 )
        v4 = result;
      result = v23;
    }
    while ( v24 );
    return v4;
  }
  if ( !a2 )
    return 0;
  v10 = 2LL * a2;
  while ( *(result - 2 + v10) != v6 )
  {
    v10 -= 2;
    v4 = 0;
    if ( !v10 )
      return v4;
  }
  return result + v10 - 2;
}
