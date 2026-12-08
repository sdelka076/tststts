//
// Group: nti_font_get_family_name
// Total functions: 1
//

//----- (00000000007D02C0) ----------------------------------------------------
size_t __fastcall _nti_font_get_family_name(__int64 a1, char *a2, int a3)
{
  FT_String *family_name; // x1
  FT_Face aface; // [xsp+8h] [xbp-18h] BYREF

  __FTC_Manager_LookupFace(cache_manager, *(a1 + 32), &aface);
  family_name = aface->family_name;
  if ( !family_name )
    return 0xFFFFFFFFLL;
  if ( a2 )
  {
    if ( a3 >= 1 )
    {
      __strncpy(a2, family_name, a3);
      a2[a3 - 1] = 0;
      family_name = aface->family_name;
    }
  }
  return __strlen(family_name);
}
// 11EE7C8: using guessed type __int64 cache_manager;
