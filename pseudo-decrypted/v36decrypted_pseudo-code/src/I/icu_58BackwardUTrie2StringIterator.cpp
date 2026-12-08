//
// Group: icu_58BackwardUTrie2StringIterator
// Total functions: 1
//

//----- (00000000008F9B4C) ----------------------------------------------------
__int64 __fastcall icu_58::BackwardUTrie2StringIterator::previous16(__int64 a1)
{
  unsigned __int64 v1; // x9
  unsigned __int64 v2; // x10
  unsigned __int64 v3; // x8
  bool v4; // zf
  int v5; // w10
  unsigned __int64 v6; // x9
  int v7; // w11
  int v8; // t1
  _QWORD *v9; // x10
  unsigned __int64 v10; // x9
  __int64 v11; // x8
  int v12; // w9
  __int64 v14; // x10
  unsigned __int16 *v15; // x8

  v1 = *(a1 + 8);
  v2 = *(a1 + 32);
  *(a1 + 16) = v1;
  if ( v2 >= v1 )
  {
    *(a1 + 24) = -1;
    return 0;
  }
  else
  {
    *(a1 + 8) = v1 - 2;
    v3 = *(v1 - 2);
    v4 = v1 - 2 == v2;
    v5 = v3 & 0xFC00;
    *(a1 + 24) = v3;
    if ( !v4 && v5 == 56320 && (v8 = *(v1 - 4), v6 = v1 - 4, v7 = v8, (v8 & 0xFC00) == 0xD800) )
    {
      *(a1 + 8) = v6;
      v9 = *a1;
      v10 = (v3 + (v7 << 10) - 56613888);
      *(a1 + 24) = v10;
      v11 = *v9;
      if ( v10 >= *(v9 + 11) )
        v12 = *(v9 + 12);
      else
        v12 = (v10 & 0x1F) + 4 * *(v11 + 2 * (((v10 >> 5) & 0x3F) + *(v11 + 2LL * ((v10 >> 11) + 2080))));
      v15 = (v11 + 2LL * v12);
    }
    else
    {
      if ( v5 == 55296 )
        v14 = 320;
      else
        v14 = 0;
      v15 = (**a1 + 2 * ((v3 & 0x1F) + 4LL * *(**a1 + 2 * (v14 + (v3 >> 5)))));
    }
    return *v15;
  }
}
