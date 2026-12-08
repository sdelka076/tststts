//
// Group: T1_GlyphSlot_Init
// Total functions: 1
//

//----- (0000000000ABE7B8) ----------------------------------------------------
FT_Error __fastcall _T1_GlyphSlot_Init(FT_GlyphSlot slot)
{
  FT_Face face; // x8
  __int64 v2; // x20

  face = slot->face;
  v2 = *&face[3].units_per_EM;
  if ( v2 && __FT_Get_Module(face->driver->root.library, "pshinter") )
    slot->internal->glyph_hints = (*(v2 + 8))();
  return 0;
}
