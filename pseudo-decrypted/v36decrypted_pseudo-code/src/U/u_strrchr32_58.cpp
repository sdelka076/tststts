//
// Group: u_strrchr32_58
// Total functions: 1
//

//----- (00000000008B6790) ----------------------------------------------------
__int64 __fastcall _u_strrchr32_58(char *a1, unsigned int a2)
{
  unsigned __int16 *v2; // x8
  char *v3; // x9
  int v4; // t1
  __int64 v5; // x12
  char *v6; // x8
  __int64 v7; // x9
  unsigned __int16 v8; // w10
  __int64 v9; // x11
  __int64 v10; // x12
  __int64 result; // x0
  unsigned __int16 v12; // w10
  unsigned __int16 *v13; // x12
  int v14; // w13
  int v15; // t1
  unsigned __int16 *v17; // x9
  int v18; // w10
  int v19; // t1

  v2 = a1;
  if ( HIWORD(a2) )
  {
    if ( HIWORD(a2) > 0x10u )
      return 0;
    v12 = *a1;
    if ( !*a1 )
      return 0;
    result = 0;
    v13 = v2;
    do
    {
      v15 = v13[1];
      ++v13;
      v14 = v15;
      if ( (a2 & 0x3FF | 0xDC00) == v15 && v12 == ((a2 >> 10) - 10304) )
        result = v2;
      v12 = v14;
      v2 = v13;
    }
    while ( v14 );
  }
  else
  {
    if ( a2 >> 11 == 27 )
    {
      if ( a1 )
      {
        v3 = a1 - 2;
        do
        {
          v4 = *(v3 + 1);
          v3 += 2;
        }
        while ( v4 );
        if ( ((v3 - a1) >> 1) >= 1 )
        {
          v5 = (v3 - a1) << 31 >> 31;
          v6 = &a1[v5];
          v7 = 0;
          v8 = a2 & 0xFC00;
          v9 = -v5;
          v10 = 2 - v5;
          result = v6;
          do
          {
            result -= 2;
            if ( *&v6[v7 - 2] == a2 && (v10 == v7 || v8 != 56320 || *&v6[v7 - 4] >> 10 != 54) )
            {
              if ( v8 != 55296 || v7 == 2 )
                return &v6[v7 - 2];
              if ( *&v6[v7] >> 10 != 55 )
                return result;
            }
            v7 -= 2;
          }
          while ( v9 != v7 );
        }
      }
      return 0;
    }
    result = 0;
    v17 = v2;
    do
    {
      v19 = *v17++;
      v18 = v19;
      if ( v19 == a2 )
        result = v2;
      v2 = v17;
    }
    while ( v18 );
  }
  return result;
}
