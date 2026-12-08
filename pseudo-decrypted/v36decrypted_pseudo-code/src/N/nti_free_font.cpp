//
// Group: nti_free_font
// Total functions: 1
//

//----- (0000000000467E90) ----------------------------------------------------
void __fastcall _nti_free_font(FTC_FaceID *a1)
{
  _QWORD *v3; // x0
  __int64 v4; // x21
  FTC_FaceID v5; // x0
  void (__fastcall *v6)(FTC_FaceID, FTC_FaceID); // x8

  if ( a1 )
  {
    if ( (*a1)-- <= 1 )
    {
      __FTC_Manager_RemoveFaceID(cache_manager, a1[4]);
      v3 = a1[8];
      if ( *(a1 + 18) >= 1 )
      {
        v4 = 0;
        do
        {
          _nti_free_font(v3[v4]);
          v3 = a1[8];
          ++v4;
        }
        while ( v4 < *(a1 + 18) );
      }
      __free(v3);
      _hb_font_destroy(a1[10]);
      __FT_Done_Face(a1[4]);
      v5 = a1[11];
      if ( v5 )
        _nti_free_font(v5);
      v6 = a1[2];
      if ( v6 )
        v6(a1[1], a1[3]);
      __free(a1);
      if ( !--library_use_count )
      {
        __FTC_Manager_Done(cache_manager);
        __FT_Done_FreeType(library);
      }
    }
  }
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F6EB0: using guessed type int library_use_count;
