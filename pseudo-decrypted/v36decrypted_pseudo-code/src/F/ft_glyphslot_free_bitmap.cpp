//
// Group: ft_glyphslot_free_bitmap
// Total functions: 2
//

//----- (000000000017DFB0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_glyphslot_free_bitmap(FT_GlyphSlot slot)
{
  _ft_glyphslot_free_bitmap(slot);
}

//----- (0000000000A839D4) ----------------------------------------------------
void __fastcall _ft_glyphslot_free_bitmap(FT_GlyphSlot slot)
{
  FT_Slot_Internal internal; // x8
  FT_UInt flags; // w9

  internal = slot->internal;
  if ( internal && (flags = internal->flags, (flags & 1) != 0) )
  {
    if ( slot->bitmap.buffer )
    {
      (slot->face->memory->free)();
      internal = slot->internal;
      flags = internal->flags;
    }
    slot->bitmap.buffer = 0;
    internal->flags = flags & 0xFFFFFFFE;
  }
  else
  {
    slot->bitmap.buffer = 0;
  }
}
