//
// Group: cff_set_mm_blend
// Total functions: 1
//

//----- (0000000000A92280) ----------------------------------------------------
FT_Error __fastcall _cff_set_mm_blend(CFF_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  return (*(face->mm + 2))();
}
