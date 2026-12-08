//
// Group: ftc_basic_family_load_bitmap
// Total functions: 1
//

//----- (0000000000ADEC64) ----------------------------------------------------
FT_Error __fastcall _ftc_basic_family_load_bitmap(
        FTC_Family ftcfamily,
        FT_UInt gindex,
        FTC_Manager manager,
        FT_Face *aface)
{
  FT_Error result; // w0
  int clazz; // w9
  FT_FaceRec_ *face; // x21
  FT_Size v10[2]; // [xsp+0h] [xbp-30h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = __FTC_Manager_LookupSize(manager, &ftcfamily[1], v10);
  if ( !result )
  {
    clazz = ftcfamily[1].clazz;
    face = v10[0]->face;
    result = __FT_Load_Glyph(v10[0]->face, gindex, clazz | 4);
    if ( !result )
      *aface = face;
  }
  return result;
}
