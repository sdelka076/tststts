//
// Group: _hb_shapers_get
// Total functions: 1
//

//----- (000000000042095C) ----------------------------------------------------
__int128 *_hb_shapers_get()
{
  __int128 *v0; // x20
  char *v2; // x0
  const char *v3; // x21
  __int128 *v4; // x0
  int v5; // w23
  char *v6; // x22
  __int128 v7; // q0

  if ( static_shapers )
    return static_shapers;
  while ( 1 )
  {
    v2 = __getenv("HB_SHAPER_LIST");
    if ( !v2 || (v3 = v2, !*v2) )
    {
      static_shapers = &ZL11all_shapers;
      return &ZL11all_shapers;
    }
    v4 = __calloc(1u, 0x18u);
    if ( !v4 )
      break;
    v0 = v4;
    v5 = 0;
    *(v4 + 2) = _hb_ot_shape;
    *v4 = ZL11all_shapers;
    do
    {
      v6 = __strchr(v3, 44);
      if ( !v6 )
        v6 = &v3[__strlen(v3)];
      if ( !v5 )
      {
        if ( v6 - v3 == ____strlen_chk(v0, 0x18u) && !__strncmp(v0, v3, v6 - v3) )
        {
          v5 = 1;
          v7 = *v0;
          *(v0 + 2) = *(v0 + 2);
          *v0 = v7;
        }
        else
        {
          v5 = 0;
        }
      }
      v3 = v6 + 1;
    }
    while ( *v6 );
    if ( !static_shapers )
    {
      static_shapers = v0;
      _atexit(free_static_shapers);
      return v0;
    }
    __free(v0);
    v0 = static_shapers;
    if ( static_shapers )
      return v0;
  }
  v0 = &ZL11all_shapers;
  static_shapers = &ZL11all_shapers;
  return v0;
}
// 420A9C: conditional instruction was optimized away because x22.8==0
// 420AD4: conditional instruction was optimized away because x22.8==0
// D650B0: using guessed type __int128 ZL11all_shapers;
// 11F0718: using guessed type __int64 static_shapers;
