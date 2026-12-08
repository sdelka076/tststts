//
// Group: cff_get_var_design
// Total functions: 1
//

//----- (0000000000A922B0) ----------------------------------------------------
FT_Error __fastcall _cff_get_var_design(CFF_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  return (*(face->mm + 6))();
}
