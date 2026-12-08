//
// Group: FT_Done_GlyphSlot
// Total functions: 2
//

//----- (000000000017F8B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Done_GlyphSlot(FT_GlyphSlot slot)
{
  _FT_Done_GlyphSlot(slot);
}

//----- (0000000000A83D6C) ----------------------------------------------------
void __fastcall _FT_Done_GlyphSlot(FT_GlyphSlot slot)
{
  FT_Face face; // x8
  FT_GlyphSlot *p_glyph; // x8
  FT_GlyphSlotRec_ *v4; // x9
  FT_GlyphSlotRec_ *glyph; // t1
  FT_Driver driver; // x22
  FT_Memory memory; // x20
  FT_GlyphSlotRec_ *next; // x11
  FT_GlyphSlotRec_ *v9; // x10
  FT_Generic_Finalizer finalizer; // x8
  FT_Memory v11; // x21
  void (__fastcall *done_slot)(FT_GlyphSlot); // x8
  FT_Slot_Internal internal; // x1
  FT_UInt flags; // w9
  FT_Slot_Internal v15; // x1

  if ( !slot )
    return;
  face = slot->face;
  glyph = face->glyph;
  p_glyph = &face->glyph;
  v4 = glyph;
  if ( !glyph )
    return;
  driver = p_glyph[3];
  memory = driver->root.memory;
  if ( v4 == slot )
  {
    v9 = 0;
LABEL_9:
    if ( v9 )
      p_glyph = &v9->next;
    *p_glyph = slot->next;
    finalizer = slot->generic.finalizer;
    if ( finalizer )
    {
      finalizer(slot);
      driver = slot->face->driver;
      v11 = driver->root.memory;
    }
    else
    {
      v11 = memory;
    }
    done_slot = driver->clazz->done_slot;
    if ( done_slot )
      done_slot(slot);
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
      if ( !internal )
        goto LABEL_27;
    }
    else
    {
      slot->bitmap.buffer = 0;
      if ( !internal )
      {
LABEL_27:
        memory->free(memory, slot);
        return;
      }
    }
    if ( (driver->root.clazz->module_flags & 0x200) != 0
      || (__FT_GlyphLoader_Done(internal->loader), v15 = slot->internal, v15->loader = 0, v15) )
    {
      (v11->free)(v11);
    }
    slot->internal = 0;
    goto LABEL_27;
  }
  while ( 1 )
  {
    next = v4->next;
    if ( !next )
      break;
    v9 = v4;
    v4 = v4->next;
    if ( next == slot )
      goto LABEL_9;
  }
}
