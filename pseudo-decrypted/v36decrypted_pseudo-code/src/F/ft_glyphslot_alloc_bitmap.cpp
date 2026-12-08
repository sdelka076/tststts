//
// Group: ft_glyphslot_alloc_bitmap
// Total functions: 2
//

//----- (000000000017E3E0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __ft_glyphslot_alloc_bitmap(FT_GlyphSlot slot, FT_ULong size)
{
  return _ft_glyphslot_alloc_bitmap(slot, size);
}

//----- (0000000000A83A9C) ----------------------------------------------------
FT_Error __fastcall _ft_glyphslot_alloc_bitmap(FT_GlyphSlot slot, FT_ULong size)
{
  FT_Slot_Internal internal; // x8
  FT_UInt flags; // w9
  FT_Memory memory; // x21
  bool v7; // zf
  unsigned __int8 *v8; // x21
  FT_Error result; // w0
  unsigned __int8 *v10; // x0

  internal = slot->internal;
  flags = internal->flags;
  memory = slot->face->memory;
  if ( (flags & 1) != 0 )
  {
    if ( slot->bitmap.buffer )
      (memory->free)(slot->face->memory);
    slot->bitmap.buffer = 0;
    v7 = size == 0;
    if ( size <= 0 )
      goto LABEL_3;
  }
  else
  {
    internal->flags = flags | 1;
    v7 = size == 0;
    if ( size <= 0 )
    {
LABEL_3:
      v8 = 0;
      if ( v7 )
        result = 0;
      else
        result = 6;
      goto LABEL_12;
    }
  }
  v10 = memory->alloc(memory, size);
  v8 = v10;
  if ( v10 )
  {
    __memset(v10, 0, size);
    result = 0;
  }
  else
  {
    result = 64;
  }
LABEL_12:
  slot->bitmap.buffer = v8;
  return result;
}
