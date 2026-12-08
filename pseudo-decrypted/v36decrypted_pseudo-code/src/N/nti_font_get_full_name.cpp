//
// Group: nti_font_get_full_name
// Total functions: 1
//

//----- (0000000000902084) ----------------------------------------------------
__int64 __fastcall _nti_font_get_full_name(__int64 a1, char *a2, int a3)
{
  FT_UInt Sfnt_Name_Count; // w0
  FT_Byte *string; // x22
  unsigned __int64 v7; // x23
  signed int string_len; // w20
  unsigned __int64 v9; // x24
  signed int v10; // w8
  FT_SfntName v12; // [xsp+0h] [xbp-50h] BYREF
  FT_Face aface; // [xsp+18h] [xbp-38h] BYREF

  __FTC_Manager_LookupFace(cache_manager, *(a1 + 32), &aface);
  Sfnt_Name_Count = __FT_Get_Sfnt_Name_Count(aface);
  if ( !Sfnt_Name_Count )
    return -1;
  string = 0;
  v7 = Sfnt_Name_Count;
  string_len = -1;
  v9 = 1;
  do
  {
    __FT_Get_Sfnt_Name(aface, v9 - 1, &v12);
    if ( v12.name_id == 4 )
    {
      string = v12.string;
      string_len = v12.string_len;
    }
    if ( v9 >= v7 )
      break;
    ++v9;
  }
  while ( v12.name_id != 4 );
  if ( string )
  {
    if ( a2 && a3 >= 1 )
    {
      if ( string_len <= a3 )
        v10 = string_len;
      else
        v10 = a3;
      __strncpy(a2, string, v10);
      if ( string_len >= a3 )
        a2[a3 - 1] = 0;
      else
        a2[string_len] = 0;
    }
  }
  else
  {
    return -1;
  }
  return string_len;
}
// 11EE7C8: using guessed type __int64 cache_manager;
