//
// Group: ft_raster1_render
// Total functions: 1
//

//----- (0000000000AA3014) ----------------------------------------------------
FT_Error __fastcall _ft_raster1_render(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  FT_Outline *p_outline; // x21
  unsigned __int64 v7; // x22
  FT_Pos v8; // x23
  unsigned __int64 v9; // x27
  unsigned __int64 v10; // x26
  unsigned __int64 v11; // x28
  FT_Error result; // w0
  FT_MemoryRec_ *memory; // x24
  FT_Slot_Internal internal; // x8
  FT_Long v15; // x3
  _QWORD v16[2]; // [xsp+0h] [xbp-E0h] BYREF
  int v17; // [xsp+10h] [xbp-D0h]
  FT_BBox acbox; // [xsp+60h] [xbp-80h] BYREF
  FT_Error error; // [xsp+84h] [xbp-5Ch] BYREF
  __int64 v20; // [xsp+88h] [xbp-58h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( slot->format != render->glyph_format )
  {
LABEL_10:
    error = 6;
    return 6;
  }
  if ( mode != FT_Render_Mode_::FT_RENDER_MODE_MONO )
    return 19;
  p_outline = &slot->outline;
  if ( origin )
    __FT_Outline_Translate(p_outline, origin->x, origin->y);
  __FT_Outline_Get_CBox(p_outline, &acbox);
  v7 = (acbox.xMin + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v8 = (acbox.yMin + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v9 = (((acbox.xMax + 32) & 0x3FFFFFFFC0LL) - v7) >> 6;
  v10 = (acbox.yMax + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( !v9 )
  {
    v7 = acbox.xMin & 0xFFFFFFFFFFFFFFC0LL;
    v9 = (((acbox.xMax + 63) & 0x3FFFFFFFC0LL) - (acbox.xMin & 0xFFFFFFFFFFFFFFC0LL)) >> 6;
  }
  v11 = (v10 - v8) >> 6;
  if ( !v11 )
  {
    v8 = acbox.yMin & 0xFFFFFFFFFFFFFFC0LL;
    v10 = (acbox.yMax + 63) & 0xFFFFFFFFFFFFFFC0LL;
    v11 = (v10 - (acbox.yMin & 0xFFFFFFFFFFFFFFC0LL)) >> 6;
  }
  if ( (v11 | v9) >= 0x10000 )
    goto LABEL_10;
  memory = render->root.memory;
  if ( (slot->internal->flags & 1) != 0 )
  {
    __ft_mem_free(render->root.memory, slot->bitmap.buffer);
    internal = slot->internal;
    slot->bitmap.buffer = 0;
    internal->flags &= ~1u;
  }
  v15 = ((v9 + 15) >> 3) & 0x1FFFFFFE;
  slot->bitmap.rows = v11;
  slot->bitmap.width = v9;
  slot->bitmap.pixel_mode = 1;
  slot->bitmap.pitch = v15;
  slot->bitmap.buffer = __ft_mem_realloc(memory, v11, 0, v15, 0, &error);
  result = error;
  if ( !error )
  {
    slot->internal->flags |= 1u;
    __FT_Outline_Translate(p_outline, -v7, -v8);
    v16[0] = &slot->bitmap;
    v16[1] = p_outline;
    v17 = 0;
    error = render->raster_render(render->raster, v16);
    __FT_Outline_Translate(p_outline, v7, v8);
    result = error;
    if ( !error )
    {
      slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
      slot->bitmap_left = v7 >> 6;
      slot->bitmap_top = v10 >> 6;
    }
  }
  return result;
}
