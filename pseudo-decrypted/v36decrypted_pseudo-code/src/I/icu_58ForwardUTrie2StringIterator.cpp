//
// Group: icu_58ForwardUTrie2StringIterator
// Total functions: 1
//

//----- (0000000000508160) ----------------------------------------------------
__int64 __fastcall icu_58::ForwardUTrie2StringIterator::next16(__int64 **a1)
{
  unsigned __int16 *v1; // x9
  unsigned __int16 *v2; // x10
  unsigned __int16 *v3; // x11
  unsigned __int64 v4; // x8
  int v5; // w10
  int v6; // w8
  __int64 *v7; // x10
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  int v10; // w9
  __int64 v12; // x9
  __int64 v13; // x10
  unsigned __int16 *v14; // x8

  v1 = a1[2];
  v2 = a1[4];
  a1[1] = v1;
  if ( v2 == v1 )
  {
    *(a1 + 6) = -1;
    return 0;
  }
  v3 = v1 + 1;
  a1[2] = (v1 + 1);
  v4 = *v1;
  *(a1 + 6) = v4;
  if ( (v4 & 0xFC00) == 0xD800 )
  {
    if ( v3 != v2 )
    {
      v5 = *v3;
      if ( (v5 & 0xFC00) == 0xDC00 )
      {
        v6 = v5 + (v4 << 10);
        v7 = *a1;
        a1[2] = (v1 + 2);
        v8 = (v6 - 56613888);
        *(a1 + 6) = v8;
        v9 = *v7;
        if ( v8 >= *(v7 + 11) )
          v10 = *(v7 + 12);
        else
          v10 = (v8 & 0x1F) + 4 * *(v9 + 2 * (((v8 >> 5) & 0x3F) + *(v9 + 2LL * ((v8 >> 11) + 2080))));
        v14 = (v9 + 2LL * v10);
        return *v14;
      }
    }
    v12 = **a1;
    v13 = *(((v4 >> 4) & 0xFFE) + v12 + 640);
  }
  else
  {
    v12 = **a1;
    v13 = *(v12 + ((v4 >> 4) & 0xFFE));
  }
  v14 = (v12 + 2 * ((v4 & 0x1F) + 4 * v13));
  return *v14;
}
