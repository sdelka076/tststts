//
// Group: utrie_open_58
// Total functions: 1
//

//----- (000000000096287C) ----------------------------------------------------
char **__fastcall _utrie_open_58(char **a1, char *a2, int a3, int a4, int a5, char a6)
{
  char **v12; // x23
  char **v14; // x26
  char v15; // w8
  char *v16; // x0
  __int64 v17; // x8
  __int64 v18; // x8
  char *v19; // x9

  if ( a3 < 32 || a3 <= 1023 && a6 )
    return 0;
  v12 = a1;
  if ( a1 || (v12 = _uprv_malloc_58(0x440A0u)) != 0 )
  {
    v14 = v12 + 17408;
    __memset(v12, 0, 0x440A0u);
    *(v12 + 139288) = a1 == 0;
    if ( a2 )
    {
      v15 = 0;
      *v14 = a2;
    }
    else
    {
      v16 = _uprv_malloc_58(4 * a3);
      *v14 = v16;
      if ( !v16 )
      {
        _uprv_free_58(v12);
        return 0;
      }
      a2 = v16;
      v15 = 1;
    }
    *(v12 + 139289) = v15;
    if ( a6 )
    {
      v17 = 288;
      *v12 = xmmword_B9A860;
      *(v12 + 1) = xmmword_B9A870;
    }
    else
    {
      v17 = 32;
    }
    *(v12 + 34821) = v17;
    v18 = 4 * v17;
    do
    {
      v19 = &a2[v18];
      v18 -= 8;
      *(v19 - 2) = a4;
      *(v19 - 1) = a4;
    }
    while ( v18 );
    *(v12 + 34819) = 34816;
    *(v12 + 34820) = a3;
    *(v12 + 139290) = a6;
    *(v12 + 34818) = a5;
    *(v12 + 139291) = 0;
  }
  return v12;
}
// B9A860: using guessed type __int128 xmmword_B9A860;
// B9A870: using guessed type __int128 xmmword_B9A870;
