//
// Group: cff_set_var_design
// Total functions: 1
//

//----- (0000000000A922A4) ----------------------------------------------------
FT_Error __fastcall _cff_set_var_design(CFF_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  return (*(face->mm + 5))();
}
