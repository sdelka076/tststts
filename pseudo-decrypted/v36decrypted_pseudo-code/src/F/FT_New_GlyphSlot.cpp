//
// Group: FT_New_GlyphSlot
// Total functions: 2
//

//----- (000000000017EF40) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_New_GlyphSlot(FT_Face face, FT_GlyphSlot *aslot)
{
  return _FT_New_GlyphSlot(face, aslot);
}

//----- (0000000000A83B50) ----------------------------------------------------
FT_Error __fastcall _FT_New_GlyphSlot(FT_Face face, FT_GlyphSlot *aslot)
{
  FT_Driver driver; // x8
  FT_Memory memory; // x19
  signed __int64 slot_object_size; // x21
  FT_GlyphSlotRec_ *v7; // x0
  FT_GlyphSlotRec_ *v8; // x20
  FT_Error v9; // w21
  FT_Driver v10; // x26
  FT_Memory v11; // x21
  FT_Driver_Class clazz; // x25
  __int64 v13; // x0
  _QWORD *v14; // x24
  _OWORD *v15; // x0
  __int64 (__fastcall *init_slot)(FT_GlyphSlotRec_ *); // x8
  _QWORD *p_clazz; // x23
  __int64 v18; // x22
  void (__fastcall *v19)(FT_GlyphSlotRec_ *); // x8
  FT_Slot_Internal internal; // x1
  FT_UInt flags; // w9
  _QWORD *p_loader; // x1

  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 6;
  memory = driver->root.memory;
  slot_object_size = driver->clazz->slot_object_size;
  if ( slot_object_size > 0 )
  {
    v7 = memory->alloc(memory, slot_object_size);
    if ( v7 )
    {
      v8 = v7;
      __memset(v7, 0, slot_object_size);
      goto LABEL_14;
    }
    v9 = 64;
    if ( !aslot )
      return v9;
LABEL_12:
    *aslot = 0;
    return v9;
  }
  if ( slot_object_size )
  {
    v9 = 6;
    if ( !aslot )
      return v9;
    goto LABEL_12;
  }
  v8 = 0;
LABEL_14:
  v8->face = face;
  v10 = face->driver;
  v11 = v10->root.memory;
  clazz = v10->clazz;
  v8->library = v10->root.library;
  v13 = v11->alloc(v11, 72);
  if ( !v13 )
    goto LABEL_22;
  *(v13 + 64) = 0;
  *(v13 + 32) = 0u;
  *(v13 + 48) = 0u;
  *v13 = 0u;
  *(v13 + 16) = 0u;
  v8->internal = v13;
  v14 = v13;
  if ( (v10->root.clazz->module_flags & 0x200) == 0 )
  {
    v15 = v11->alloc(v11, 176);
    if ( v15 )
    {
      v15[9] = 0u;
      v15[10] = 0u;
      v15[7] = 0u;
      v15[8] = 0u;
      v15[5] = 0u;
      v15[6] = 0u;
      v15[3] = 0u;
      v15[4] = 0u;
      v15[1] = 0u;
      v15[2] = 0u;
      *v15 = 0u;
      *v15 = v11;
      *v14 = v15;
      goto LABEL_18;
    }
LABEL_22:
    v9 = 64;
    goto LABEL_23;
  }
LABEL_18:
  init_slot = clazz->init_slot;
  if ( init_slot )
  {
    v9 = init_slot(v8);
    if ( v9 )
    {
LABEL_23:
      p_clazz = &v8->face->driver->root.clazz;
      v18 = p_clazz[2];
      v19 = *(p_clazz[3] + 136LL);
      if ( v19 )
        v19(v8);
      internal = v8->internal;
      if ( internal && (flags = internal->flags, (flags & 1) != 0) )
      {
        if ( v8->bitmap.buffer )
        {
          (v8->face->memory->free)();
          internal = v8->internal;
          flags = internal->flags;
        }
        v8->bitmap.buffer = 0;
        internal->flags = flags & 0xFFFFFFFE;
        if ( !internal )
          goto LABEL_36;
      }
      else
      {
        v8->bitmap.buffer = 0;
        if ( !internal )
        {
LABEL_36:
          memory->free(memory, v8);
          return v9;
        }
      }
      if ( (*(*p_clazz + 1LL) & 2) != 0
        || (__FT_GlyphLoader_Done(internal->loader), p_loader = &v8->internal->loader, *p_loader = 0, p_loader) )
      {
        (*(v18 + 16))(v18);
      }
      v8->internal = 0;
      goto LABEL_36;
    }
  }
  v9 = 0;
  v8->next = face->glyph;
  face->glyph = v8;
  if ( aslot )
    *aslot = v8;
  return v9;
}
