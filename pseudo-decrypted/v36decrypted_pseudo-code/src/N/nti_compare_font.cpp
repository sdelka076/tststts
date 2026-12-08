//
// Group: nti_compare_font
// Total functions: 1
//

//----- (00000000006F6278) ----------------------------------------------------
__int64 __fastcall _nti_compare_font(FTC_ScalerRec_ *a1, FTC_ScalerRec_ *a2)
{
  FT_Pos height; // x20
  FT_FaceRec_ *face; // x22
  FT_Pos v6; // x8
  FT_Size v7; // [xsp+0h] [xbp-30h] BYREF
  FT_Size asize; // [xsp+8h] [xbp-28h] BYREF

  if ( __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize) )
    return 4294967294LL;
  height = asize->metrics.height;
  face = asize->face;
  if ( __FTC_Manager_LookupSize(cache_manager, a2 + 1, &v7) )
    return 4294967294LL;
  if ( face == v7->face )
  {
    v6 = v7->metrics.height;
    if ( height == v6 )
    {
      return 0;
    }
    else if ( height < v6 )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      return 1;
    }
  }
  else if ( face < v7->face )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 1;
  }
}
// 11EE7C8: using guessed type __int64 cache_manager;
