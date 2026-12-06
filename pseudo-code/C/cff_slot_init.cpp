//
// Group: cff_slot_init
// Total functions: 1
//

//----- (0000000000A911B4) ----------------------------------------------------
FT_Error __fastcall _cff_slot_init(FT_GlyphSlot slot)
{
  FT_Face face; // x8
  __int64 v2; // x20

  face = slot->face;
  v2 = *(face[4].generic.data + 618);
  if ( v2 && __FT_Get_Module(face->driver->root.library, "pshinter") )
    slot->internal->glyph_hints = (*(v2 + 16))();
  return 0;
}
