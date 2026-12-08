//
// Group: _hb_shape_list_shapers
// Total functions: 1
//

//----- (00000000005D0664) ----------------------------------------------------
__int128 **_hb_shape_list_shapers()
{
  __int128 **v0; // x19
  __int128 **v2; // x0
  __int128 *v3; // x0
  __int64 v4; // x8

  v0 = static_shaper_list;
  if ( !static_shaper_list )
  {
    while ( 1 )
    {
      v2 = __calloc(2u, 8u);
      if ( !v2 )
        break;
      v0 = v2;
      v3 = _hb_shapers_get();
      v4 = static_shaper_list;
      *v0 = v3;
      v0[1] = 0;
      if ( !v4 )
      {
        static_shaper_list = v0;
        _atexit(free_static_shaper_list);
        return v0;
      }
      __free(v0);
      v0 = static_shaper_list;
      if ( static_shaper_list )
        return v0;
    }
    return &hb_shape_list_shapers::nil_shaper_list;
  }
  return v0;
}
// 11EFF40: using guessed type __int64 static_shaper_list;
