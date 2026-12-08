//
// Group: utext_char32At_58
// Total functions: 1
//

//----- (000000000085C114) ----------------------------------------------------
__int64 __fastcall _utext_char32At_58(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned int v5; // w19
  __int64 v6; // x9
  __int64 v7; // x10
  int v8; // w22
  int v9; // w8
  int v10; // w8
  __int64 v11; // x9
  __int64 v12; // x10
  unsigned int v13; // w23
  __int64 v14; // x21
  char v15; // w0

  v2 = *(a1 + 32);
  if ( v2 > a2 )
  {
    v5 = -1;
LABEL_10:
    (*(*(a1 + 56) + 32LL))(a1, a2, 1);
    v8 = *(a1 + 40);
    goto LABEL_11;
  }
  v6 = *(a1 + 28);
  if ( v2 + v6 <= a2 )
  {
    v5 = -1;
  }
  else
  {
    v7 = *(a1 + 48);
    *(a1 + 40) = a2 - v2;
    v5 = *(v7 + ((a2 - v2) << 32 >> 31));
    if ( (v5 & 0xF800) != 0xD800 )
      return v5;
  }
  if ( *(a1 + 16) <= a2 )
    goto LABEL_10;
  v8 = a2 - v2;
  if ( v6 >= a2 - v2 )
  {
    *(a1 + 40) = v8;
  }
  else
  {
    v8 = (*(*(a1 + 56) + 72LL))(a1, a2);
    *(a1 + 40) = v8;
  }
LABEL_11:
  if ( v8 < *(a1 + 44) && *(*(a1 + 48) + 2LL * v8) >> 10 == 55 )
  {
    if ( !v8 )
    {
      (*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0);
      v8 = *(a1 + 40);
    }
    v9 = v8 - 1;
    if ( v8 >= 1 && *(*(a1 + 48) + 2LL * v9) >> 10 == 54 )
    {
      --v8;
      *(a1 + 40) = v9;
    }
  }
  if ( *(a1 + 32) <= a2 )
  {
    v10 = *(a1 + 44);
    if ( v8 < v10 )
    {
      v11 = *(a1 + 48);
      v5 = *(v11 + 2LL * v8);
      if ( (v5 & 0xFC00) == 0xD800 )
      {
        v12 = v8 + 1LL;
        if ( v12 >= v10 )
        {
          v14 = *(a1 + 16);
          if ( (*(*(a1 + 56) + 32LL))(a1, v14, 1) )
            v13 = *(*(a1 + 48) + 2LL * *(a1 + 40));
          else
            v13 = 0;
          v15 = (*(*(a1 + 56) + 32LL))(a1, v14, 0);
          *(a1 + 40) = v8;
          if ( !v15 )
            return -1;
        }
        else
        {
          v13 = *(v11 + 2 * v12);
        }
        if ( v13 >> 10 == 55 )
          return v13 + (v5 << 10) - 56613888;
      }
    }
  }
  return v5;
}
