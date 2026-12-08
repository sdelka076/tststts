//
// Group: pfr_slot_init
// Total functions: 1
//

//----- (0000000000AC9E48) ----------------------------------------------------
FT_Error __fastcall _pfr_slot_init(FT_GlyphSlot pfrslot)
{
  void (*loader)(void *); // x8

  loader = pfrslot->internal->loader;
  *&pfrslot[1].next = 0u;
  pfrslot[1].generic = 0u;
  *&pfrslot[1].library = 0u;
  pfrslot[1].metrics.width = 0;
  pfrslot[1].generic.finalizer = loader;
  __FT_GlyphLoader_Rewind(loader);
  return 0;
}
