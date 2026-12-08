//
// Group: cid_slot_init
// Total functions: 1
//

//----- (0000000000AC5DD4) ----------------------------------------------------
FT_Error __fastcall _cid_slot_init(FT_GlyphSlot slot)
{
  FT_Face face; // x8
  FT_Pos yMin; // x20

  face = slot->face;
  yMin = face[2].bbox.yMin;
  if ( yMin && __FT_Get_Module(face->driver->root.library, "pshinter") )
    slot->internal->glyph_hints = (*(yMin + 8))();
  return 0;
}
