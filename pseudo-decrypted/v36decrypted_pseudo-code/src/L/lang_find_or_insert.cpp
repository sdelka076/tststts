//
// Group: lang_find_or_insert
// Total functions: 1
//

//----- (00000000008BD914) ----------------------------------------------------
void *__fastcall lang_find_or_insert(const char *a1)
{
  __int64 v2; // x23
  void *v3; // x20
  unsigned __int8 *v4; // x9
  unsigned __int8 v5; // w8
  unsigned __int8 *v6; // x10
  const char *v7; // x9
  int v8; // t1
  char *v9; // x0
  int v10; // w8
  unsigned __int8 *v11; // x9
  unsigned __int8 v12; // w10

  v2 = langs;
  if ( langs )
  {
LABEL_2:
    v3 = v2;
    while ( 1 )
    {
      v4 = *(v3 + 1);
      v5 = *v4;
      if ( *v4 )
      {
        v6 = v4 + 1;
        v7 = a1;
        do
        {
          if ( canon_map[*v7] != v5 )
            break;
          v8 = *v6++;
          v5 = v8;
          ++v7;
        }
        while ( v8 );
      }
      else
      {
        v7 = a1;
      }
      if ( canon_map[*v7] == v5 )
        break;
      v3 = *v3;
      if ( !v3 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    while ( 1 )
    {
      v3 = __calloc(1u, 0x10u);
      if ( !v3 )
        break;
      *v3 = v2;
      v9 = __strdup(a1);
      v10 = *v9;
      *(v3 + 1) = v9;
      if ( v10 )
      {
        v11 = (v9 + 1);
        do
        {
          v12 = canon_map[v10];
          v10 = *v11;
          *(v11++ - 1) = v12;
        }
        while ( v10 );
      }
      if ( langs == v2 )
      {
        langs = v3;
        if ( !v2 )
          _atexit(free_langs);
        return v3;
      }
      __free(*(v3 + 1));
      __free(v3);
      v2 = langs;
      if ( langs )
        goto LABEL_2;
    }
  }
  return v3;
}
// 11F6640: using guessed type __int64 langs;
