//
// Group: tt_get_var_blend
// Total functions: 1
//

//----- (0000000000AB7EBC) ----------------------------------------------------
FT_Error __fastcall _tt_get_var_blend(TT_Face face, FT_UInt *num_coords, FT_Fixed **coords, FT_MM_Var **mm_var)
{
  GX_Blend blend; // x8

  blend = face->blend;
  if ( blend )
  {
    if ( num_coords )
      *num_coords = blend->num_axis;
    if ( coords )
      *coords = blend->normalizedcoords;
    if ( mm_var )
    {
      *mm_var = face->blend->mmvar;
      return 0;
    }
  }
  else
  {
    if ( num_coords )
      *num_coords = 0;
    if ( coords )
      *coords = 0;
    if ( mm_var )
      *mm_var = 0;
  }
  return 0;
}
