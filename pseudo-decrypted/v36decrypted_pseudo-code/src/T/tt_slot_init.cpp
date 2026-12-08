//
// Group: tt_slot_init
// Total functions: 1
//

//----- (0000000000AB14B0) ----------------------------------------------------
FT_Error __fastcall _tt_slot_init(FT_GlyphSlot slot)
{
  return __FT_GlyphLoader_CreateExtra(slot->internal->loader);
}
