//
// Group: cff_get_var_blend
// Total functions: 1
//

//----- (0000000000A922BC) ----------------------------------------------------
FT_Error __fastcall _cff_get_var_blend(CFF_Face face, FT_UInt *num_coords, FT_Fixed **coords, FT_MM_Var **mm_var)
{
  return (*(face->mm + 7))();
}
