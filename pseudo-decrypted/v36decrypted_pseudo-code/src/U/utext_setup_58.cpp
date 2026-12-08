//
// Group: utext_setup_58
// Total functions: 1
//

//----- (0000000000192354) ----------------------------------------------------
_OWORD *__fastcall _utext_setup_58(__int64 a1, int a2, int *a3)
{
  _OWORD *v3; // x19
  int v7; // w8
  void (__fastcall *v8)(__int64); // x9
  int v9; // w9
  void *v10; // x0
  int v11; // w8
  int v12; // w22
  _OWORD *v13; // x0
  int v14; // w8
  void *v15; // x0
  size_t v16; // x2

  v3 = a1;
  if ( *a3 > 0 )
    return v3;
  if ( !a1 )
  {
    if ( a2 <= 0 )
      v12 = 144;
    else
      v12 = a2 + 144;
    v13 = _uprv_malloc_58(v12);
    v3 = v13;
    if ( v13 )
    {
      *v13 = ZL9emptyText;
      v13[1] = xmmword_B9FE98;
      v13[3] = xmmword_B9FEB8;
      v13[4] = xmmword_B9FEC8;
      v13[2] = xmmword_B9FEA8;
      *(v13 + 1) = 1;
      v13[5] = xmmword_B9FED8;
      v13[6] = xmmword_B9FEE8;
      v13[7] = xmmword_B9FEF8;
      v13[8] = xmmword_B9FF08;
      if ( v12 >= 1 )
      {
        *(v13 + 6) = a2;
        *(v13 + 8) = v13 + 9;
      }
      goto LABEL_19;
    }
LABEL_24:
    *a3 = 7;
    return v3;
  }
  if ( *a1 != 878368812 )
  {
    *a3 = 1;
    return v3;
  }
  v7 = *(a1 + 4);
  if ( (v7 & 4) != 0 )
  {
    v8 = *(*(a1 + 56) + 80LL);
    if ( v8 )
    {
      v8(a1);
      v7 = *(v3 + 1);
    }
  }
  v9 = *(v3 + 6);
  *(v3 + 1) = v7 & 0xFFFFFFFB;
  if ( v9 >= a2 )
    goto LABEL_19;
  if ( (v7 & 2) != 0 )
  {
    _uprv_free_58(*(v3 + 8));
    *(v3 + 6) = 0;
  }
  v10 = _uprv_malloc_58(a2);
  *(v3 + 8) = v10;
  if ( !v10 )
    goto LABEL_24;
  v11 = *(v3 + 1);
  *(v3 + 6) = a2;
  *(v3 + 1) = v11 | 2;
LABEL_19:
  if ( *a3 <= 0 )
  {
    v14 = *(v3 + 1);
    v15 = *(v3 + 8);
    *(v3 + 2) = 0;
    *(v3 + 28) = 0;
    *(v3 + 44) = 0;
    *(v3 + 36) = 0;
    *(v3 + 13) = 0;
    *(v3 + 4) = v14 | 4u;
    *(v3 + 72) = 0u;
    *(v3 + 88) = 0u;
    *(v3 + 104) = 0u;
    *(v3 + 120) = 0u;
    *(v3 + 17) = 0;
    if ( v15 )
    {
      v16 = *(v3 + 6);
      if ( v16 >= 1 )
        __memset(v15, 0, v16);
    }
  }
  return v3;
}
// B9FE88: using guessed type __int128 ZL9emptyText;
// B9FE98: using guessed type __int128;
// B9FEA8: using guessed type __int128 xmmword_B9FEA8;
// B9FEB8: using guessed type __int128 xmmword_B9FEB8;
// B9FEC8: using guessed type __int128 xmmword_B9FEC8;
// B9FED8: using guessed type __int128 xmmword_B9FED8;
// B9FEE8: using guessed type __int128 xmmword_B9FEE8;
// B9FEF8: using guessed type __int128 xmmword_B9FEF8;
// B9FF08: using guessed type __int128 xmmword_B9FF08;
