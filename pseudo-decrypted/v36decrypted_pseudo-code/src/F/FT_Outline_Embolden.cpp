//
// Group: FT_Outline_Embolden
// Total functions: 1
//

//----- (0000000000A88B00) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Embolden(FT_Outline_0 *outline, FT_Pos strength)
{
  return __FT_Outline_EmboldenXY(outline, strength, strength);
}
