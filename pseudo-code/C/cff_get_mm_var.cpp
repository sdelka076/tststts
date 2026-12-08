//
// Group: cff_get_mm_var
// Total functions: 1
//

//----- (0000000000A92298) ----------------------------------------------------
FT_Error __fastcall _cff_get_mm_var(CFF_Face face, FT_MM_Var **master)
{
  return (*(face->mm + 4))();
}
