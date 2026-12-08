//
// Group: ft_glyphslot_set_bitmap
// Total functions: 2
//

//----- (0000000000181370) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_glyphslot_set_bitmap(FT_GlyphSlot slot, FT_Byte *buffer)
{
  _ft_glyphslot_set_bitmap(slot, buffer);
}

//----- (0000000000A83A34) ----------------------------------------------------
void __fastcall _ft_glyphslot_set_bitmap(FT_GlyphSlot slot, FT_Byte *buffer)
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
  slot->bitmap.buffer = buffer;
}
