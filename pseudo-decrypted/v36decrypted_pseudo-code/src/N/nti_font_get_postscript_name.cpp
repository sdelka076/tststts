//
// Group: nti_font_get_postscript_name
// Total functions: 1
//

//----- (00000000001A1BAC) ----------------------------------------------------
size_t __fastcall _nti_font_get_postscript_name(__int64 a1, char *a2, int a3)
{
  const char *Postscript_Name; // x0
  const char *v6; // x21
  FT_Face aface; // [xsp+8h] [xbp-18h] BYREF

  __FTC_Manager_LookupFace(cache_manager, *(a1 + 32), &aface);
  Postscript_Name = __FT_Get_Postscript_Name(aface);
  if ( !Postscript_Name )
    return 0xFFFFFFFFLL;
  v6 = Postscript_Name;
  if ( a2 )
  {
    if ( a3 > 0 )
    {
      __strncpy(a2, Postscript_Name, a3);
      a2[a3 - 1] = 0;
    }
  }
  return __strlen(v6);
}
// 11EE7C8: using guessed type __int64 cache_manager;
