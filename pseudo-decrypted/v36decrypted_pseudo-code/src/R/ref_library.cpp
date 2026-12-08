//
// Group: ref_library
// Total functions: 1
//

//----- (0000000000262E28) ----------------------------------------------------
__int64 _ref_library()
{
  int v0; // w8
  FTC_ManagerRec_ *v2; // x0

  v0 = library_use_count;
  if ( library_use_count )
    goto LABEL_2;
  if ( !__FT_Init_FreeType(&library) )
  {
    if ( !__FTC_Manager_New(library, 0, 0, 0, _face_requester, 0, &cache_manager) )
    {
      if ( __FTC_CMapCache_New(cache_manager, &cmap_cache) )
      {
        v2 = cache_manager;
      }
      else
      {
        if ( !__FTC_ImageCache_New(cache_manager, &image_cache) )
        {
          v0 = library_use_count;
LABEL_2:
          library_use_count = v0 + 1;
          return 0;
        }
        v2 = cache_manager;
      }
      __FTC_Manager_Done(v2);
    }
    __FT_Done_FreeType(library);
  }
  return 1;
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F00D0: using guessed type __int64 cmap_cache;
// 11F6DF0: using guessed type __int64 image_cache;
// 11F6EB0: using guessed type int library_use_count;
// 120AC00: using guessed type FT_Library library;
