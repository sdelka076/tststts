//
// Group: nti_font_get_style
// Total functions: 1
//

//----- (00000000004595A4) ----------------------------------------------------
__int64 __fastcall _nti_font_get_style(__int64 a1)
{
  FT_Face aface; // [xsp+8h] [xbp-8h] BYREF

  __FTC_Manager_LookupFace(cache_manager, *(a1 + 32), &aface);
  return (LODWORD(aface->face_flags) >> 7) & 0x80
       | aface->face_flags & 4
       | (LODWORD(aface->style_flags) >> 1) & 1
       | (2 * (aface->style_flags & 1));
}
// 11EE7C8: using guessed type __int64 cache_manager;
