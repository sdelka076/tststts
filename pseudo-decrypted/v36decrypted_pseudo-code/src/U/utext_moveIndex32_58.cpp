//
// Group: utext_moveIndex32_58
// Total functions: 1
//

//----- (000000000029878C) ----------------------------------------------------
__int64 __fastcall _utext_moveIndex32_58(__int64 a1, int a2)
{
  int v2; // w19
  __int64 v4; // x9
  __int64 v5; // x8
  unsigned int v6; // w24
  int v7; // w9
  int v8; // w8
  __int64 v10; // x9
  __int64 v11; // x8
  int v12; // w10
  __int64 v13; // x11
  int v14; // w24
  int v15; // w8

  v2 = a2;
  if ( a2 >= 1 )
  {
    while ( 1 )
    {
      LODWORD(v4) = *(a1 + 40);
      if ( v4 >= *(a1 + 44) )
      {
        if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
          return 0;
        LODWORD(v4) = *(a1 + 40);
      }
      v5 = *(a1 + 48);
      v6 = *(v5 + 2LL * v4);
      if ( v6 >> 11 == 27 )
      {
        if ( v4 >= *(a1 + 44) )
        {
          if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
            return 0;
          v4 = *(a1 + 40);
          v5 = *(a1 + 48);
          v6 = *(v5 + 2 * v4);
        }
        v7 = v4 + 1;
        *(a1 + 40) = v7;
        if ( (v6 & 0xFC00) == 0xD800 )
        {
          if ( v7 >= *(a1 + 44) )
          {
            if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
              goto LABEL_4;
            v5 = *(a1 + 48);
            v7 = *(a1 + 40);
          }
          v8 = *(v5 + 2LL * v7);
          if ( (v8 & 0xFC00) == 0xDC00 )
          {
            *(a1 + 40) = v7 + 1;
            if ( (v6 << 10) - 56613888 + v8 == -1 )
              return 0;
          }
        }
      }
      else
      {
        *(a1 + 40) = v4 + 1;
      }
LABEL_4:
      if ( --v2 <= 0 )
        return 1;
    }
  }
  if ( a2 < 0 )
  {
    do
    {
      LODWORD(v10) = *(a1 + 40);
      if ( v10 <= 0 )
      {
        if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
          return 0;
        LODWORD(v10) = *(a1 + 40);
      }
      v11 = *(a1 + 48);
      v12 = v10 - 1;
      if ( *(v11 + 2LL * (v10 - 1)) >> 11 == 27 )
      {
        if ( v10 <= 0 )
        {
          if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
            return 0;
          v10 = *(a1 + 40);
          v11 = *(a1 + 48);
          v13 = v10 - 1;
          v12 = v10 - 1;
        }
        else
        {
          v13 = v12;
        }
        *(a1 + 40) = v12;
        v14 = *(v11 + 2 * v13);
        if ( (v14 & 0xFC00) == 0xDC00 )
        {
          if ( v10 <= 1 )
          {
            if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
              continue;
            v11 = *(a1 + 48);
            v12 = *(a1 + 40);
          }
          v15 = *(v11 + 2LL * (v12 - 1));
          if ( (v15 & 0xFC00) == 0xD800 )
          {
            *(a1 + 40) = v12 - 1;
            if ( v14 - 56613888 + (v15 << 10) == -1 )
              return 0;
          }
        }
      }
      else
      {
        *(a1 + 40) = v12;
      }
    }
    while ( !__CFADD__(v2++, 1) );
  }
  return 1;
}
