//
// Group: FT_Glyph_To_Bitmap
// Total functions: 2
//

//----- (0000000000181640) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Glyph_To_Bitmap(
        FT_Glyph *the_glyph,
        FT_Render_Mode render_mode,
        FT_Vector *origin,
        FT_Bool destroy)
{
  return _FT_Glyph_To_Bitmap(the_glyph, render_mode, origin, destroy);
}

//----- (0000000000A8E240) ----------------------------------------------------
FT_Error __fastcall _FT_Glyph_To_Bitmap(
        FT_Glyph *the_glyph,
        FT_Render_Mode render_mode,
        FT_Vector *origin,
        FT_Bool destroy)
{
  FT_Glyph v4; // x20
  const FT_Glyph_Class *clazz; // x28
  FT_Error v7; // w25
  FT_LibraryRec_ *library; // x22
  _QWORD *v12; // x0
  _QWORD **v13; // x22
  const FT_Glyph_Class *v14; // x8
  void (__fastcall *glyph_transform)(_QWORD, _QWORD, _QWORD); // x8
  _QWORD **v16; // x1
  const FT_Glyph_Class *v17; // x8
  void (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // x8
  FT_LibraryRec_ *v19; // x24
  FT_Bitmap *v20; // x23
  FT_Error v21; // w0
  void (__fastcall *v23)(_QWORD **); // x8
  FT_MemoryRec_ *v24; // x19
  __int128 v25; // q0
  __int128 v26; // q1
  void (__fastcall *glyph_done)(FT_Glyph); // x8
  FT_MemoryRec_ *memory; // x21
  int64x2_t v29; // [xsp+0h] [xbp-1F0h] BYREF
  _OWORD v30[4]; // [xsp+10h] [xbp-1E0h] BYREF
  __int64 v31; // [xsp+50h] [xbp-1A0h]
  FT_GlyphSlotRec_ slot; // [xsp+58h] [xbp-198h] BYREF
  __int64 v33; // [xsp+188h] [xbp-68h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !the_glyph )
    return 6;
  v4 = *the_glyph;
  if ( !*the_glyph )
    return 6;
  clazz = v4->clazz;
  v7 = 6;
  if ( !clazz )
    return v7;
  library = v4->library;
  if ( !v4->library )
    return v7;
  if ( clazz == &ft_bitmap_glyph_class )
    return 0;
  if ( !clazz->glyph_prepare )
    return 6;
  v31 = 0;
  memset(&slot.face, 0, 288);
  memset(v30, 0, sizeof(v30));
  slot.internal = v30;
  slot.library = library;
  slot.format = clazz->glyph_format;
  v12 = __ft_mem_alloc(library->memory, 88, &v29);
  v7 = v29.n128_u32[0];
  if ( v29.n128_u32[0] )
    return v7;
  *v12 = library;
  v13 = v12;
  v12[1] = &ft_bitmap_glyph_class;
  *(v12 + 4) = 1651078259;
  if ( origin )
  {
    v14 = v4->clazz;
    if ( v14 )
    {
      glyph_transform = v14->glyph_transform;
      if ( glyph_transform )
        glyph_transform(v4, 0, origin);
    }
  }
  v7 = clazz->glyph_prepare(v4, &slot);
  if ( !v7 )
    v7 = __FT_Render_Glyph_Internal(v4->library, &slot, render_mode);
  v16 = v13;
  if ( origin )
  {
    if ( !destroy )
    {
      v29 = vnegq_s64(*origin);
      v17 = v4->clazz;
      if ( v17 )
      {
        v18 = v17->glyph_transform;
        if ( v18 )
        {
          v18(v4, 0, &v29);
          v16 = v13;
        }
      }
    }
  }
  if ( !v7 )
  {
    if ( slot.format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    {
      v19 = *v16;
      v20 = (v16 + 6);
      v16[5] = *&slot.bitmap_left;
      if ( (slot.internal->flags & 1) != 0 )
      {
        v25 = *&slot.bitmap.rows;
        v26 = *&slot.bitmap.buffer;
        v16[10] = slot.bitmap.palette;
        *&v20->rows = v25;
        *(v16 + 4) = v26;
        slot.internal->flags &= ~1u;
LABEL_33:
        *(v16 + 3) = v4->advance;
        if ( destroy )
        {
          glyph_done = v4->clazz->glyph_done;
          memory = v4->library->memory;
          if ( glyph_done )
            glyph_done(v4);
          __ft_mem_free(memory, v4);
          v16 = v13;
        }
        v7 = 0;
        *the_glyph = v16;
        return v7;
      }
      __FT_Bitmap_Init((v16 + 6));
      v21 = __FT_Bitmap_Copy(v19, &slot.bitmap, v20);
      v16 = v13;
      v7 = v21;
      if ( !v21 )
        goto LABEL_33;
    }
    else
    {
      v7 = 18;
    }
  }
  if ( v7 )
  {
    v23 = v16[1][3];
    v24 = **v16;
    if ( v23 )
    {
      v23(v16);
      v16 = v13;
    }
    __ft_mem_free(v24, v16);
  }
  return v7;
}
