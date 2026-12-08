//
// Group: ft_smooth_render_generic
// Total functions: 1
//

//----- (0000000000AB056C) ----------------------------------------------------
FT_Error __fastcall _ft_smooth_render_generic(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin,
        FT_Render_Mode required_mode)
{
  FT_Pos x; // x21
  FT_Pos y; // x25
  unsigned __int64 v11; // x27
  FT_Pos v12; // x8
  FT_Pos v13; // x24
  unsigned __int64 v14; // x23
  unsigned __int64 v15; // x20
  unsigned __int64 v16; // x14
  unsigned __int64 v17; // x13
  __int64 v18; // x12
  __int64 v19; // x15
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x8
  FT_Slot_Internal internal; // x8
  FT_Pos v23; // x21
  FT_Pos v24; // x25
  FT_Bitmap *p_bitmap; // x13
  int v26; // w27
  int v28; // w20
  unsigned __int8 *buffer; // x10
  unsigned __int8 *v30; // x9
  __int64 v31; // x10
  int v32; // w11
  _BYTE *v33; // x12
  unsigned __int8 *v34; // x13
  int v35; // w14
  char v36; // t1
  bool v37; // cf
  unsigned __int8 *v38; // x26
  int v39; // w20
  unsigned __int8 *v40; // x22
  FT_Slot_Internal v41; // x8
  int v42; // [xsp+0h] [xbp-120h]
  unsigned __int64 v43; // [xsp+8h] [xbp-118h]
  __int64 v44; // [xsp+10h] [xbp-110h]
  unsigned __int64 v45; // [xsp+18h] [xbp-108h]
  FT_Outline *p_outline; // [xsp+20h] [xbp-100h]
  FT_MemoryRec_ *memory; // [xsp+28h] [xbp-F8h]
  size_t v48; // [xsp+30h] [xbp-F0h]
  _QWORD v49[2]; // [xsp+38h] [xbp-E8h] BYREF
  int v50; // [xsp+48h] [xbp-D8h]
  FT_BBox cbox; // [xsp+98h] [xbp-88h] BYREF
  FT_Error error; // [xsp+BCh] [xbp-64h] BYREF
  __int64 v53; // [xsp+C0h] [xbp-60h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( slot->format != render->glyph_format )
    return 6;
  if ( mode != required_mode )
    return 19;
  memory = render->root.memory;
  if ( origin )
  {
    x = origin->x;
    y = origin->y;
  }
  else
  {
    y = 0;
    x = 0;
  }
  p_outline = &slot->outline;
  __FT_Outline_Get_CBox(&slot->outline, &cbox);
  v11 = cbox.xMin + x;
  v12 = cbox.yMax + y;
  v13 = (cbox.yMin + y) & 0xFFFFFFFFFFFFFFC0LL;
  v14 = v12 + 63;
  v15 = (cbox.xMin + x) & 0xFFFFFFFFFFFFFFC0LL;
  cbox.xMax = (x + cbox.xMax + 63) & 0xFFFFFFFFFFFFFFC0LL;
  cbox.yMax = (cbox.yMax + y + 63) & 0xFFFFFFFFFFFFFFC0LL;
  v16 = (cbox.xMax - v15) >> 6;
  v17 = (((v12 + 63) & 0xFFFFFFFFFFFFFFC0LL) - v13) >> 6;
  v18 = v16;
  v19 = v16;
  cbox.xMin = v15;
  cbox.yMin = v13;
  if ( mode == FT_Render_Mode_::FT_RENDER_MODE_LCD )
  {
    v19 = 3 * v16;
    v18 = (3 * v16 + 3) & 0x1FFFFFFFFFFFFFFCLL;
  }
  v20 = 3 * v17;
  v21 = ((v12 + 0x200000003FLL) | (v15 + 0x2000000000LL)) >> 38;
  if ( mode != FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    v20 = v17;
  if ( v21 )
    return 23;
  if ( v20 >> 15 || v19 >= 0x8000 )
    return 98;
  v43 = v17;
  v44 = v19;
  v42 = v16;
  v48 = v18;
  v45 = v20;
  if ( (slot->internal->flags & 1) != 0 )
  {
    __ft_mem_free(memory, slot->bitmap.buffer);
    internal = slot->internal;
    slot->bitmap.buffer = 0;
    v18 = v48;
    internal->flags &= ~1u;
    v20 = v45;
  }
  slot->bitmap.buffer = __ft_mem_alloc(memory, v18 * v20, &error);
  if ( !error )
  {
    v23 = x - v15;
    v24 = y - v13;
    slot->internal->flags |= 1u;
    slot->bitmap_left = v11 >> 6;
    slot->bitmap_top = v14 >> 6;
    slot->bitmap.pixel_mode = 2;
    p_bitmap = &slot->bitmap;
    slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
    slot->bitmap.rows = v45;
    slot->bitmap.num_grays = 256;
    slot->bitmap.width = v44;
    slot->bitmap.pitch = v48;
    if ( v24 | v23 )
    {
      __FT_Outline_Translate(p_outline, v23, v24);
      p_bitmap = &slot->bitmap;
      v26 = 1;
    }
    else
    {
      v26 = 0;
    }
    v28 = 1;
    v49[0] = p_bitmap;
    v49[1] = p_outline;
    v50 = 1;
    error = render->raster_render(render->raster, v49);
    if ( !error )
    {
      if ( mode == FT_Render_Mode_::FT_RENDER_MODE_LCD && v43 )
      {
        buffer = slot->bitmap.buffer;
        v30 = &buffer[v42 - 1];
        v31 = &buffer[v44 - 1];
        v32 = v43;
        if ( v42 )
          goto LABEL_31;
        while ( 1 )
        {
          --v32;
          v30 += v48;
          v31 += v48;
          if ( !v32 )
            break;
          if ( v42 )
          {
LABEL_31:
            v33 = v31;
            v34 = v30;
            v35 = -v42;
            do
            {
              v36 = *v34--;
              v37 = __CFADD__(v35++, 1);
              *(v33 - 2) = v36;
              *(v33 - 1) = v36;
              *v33 = v36;
              v33 -= 3;
            }
            while ( !v37 );
          }
        }
      }
      if ( mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V && v43 )
      {
        v38 = slot->bitmap.buffer;
        v39 = -v43;
        v40 = &v38[v48 * (v45 - v43)];
        do
        {
          __memcpy(v38, v40, v48);
          __memcpy(&v38[v48], v40, v48);
          __memcpy(&v38[2 * v48], v40, v48);
          v37 = __CFADD__(v39++, 1);
          v38 += v48 + v48 + v48;
          v40 += v48;
        }
        while ( !v37 );
      }
      v28 = 0;
      error = 0;
    }
    if ( v26 )
      __FT_Outline_Translate(p_outline, -v23, -v24);
    if ( v28 )
    {
      __ft_mem_free(memory, slot->bitmap.buffer);
      v41 = slot->internal;
      slot->bitmap.buffer = 0;
      v41->flags &= ~1u;
    }
  }
  return error;
}
