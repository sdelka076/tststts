//
// Group: FNT_Load_Glyph
// Total functions: 1
//

//----- (0000000000AD12FC) ----------------------------------------------------
FT_Error __fastcall _FNT_Load_Glyph(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // x8
  FT_Long num_faces; // x22
  FT_UInt v8; // w9
  FT_Error v9; // w8
  int v10; // w11
  int v11; // w10
  int v12; // w12
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x9
  __int64 v15; // x10
  unsigned __int8 *v16; // x10
  unsigned __int8 v17; // w12
  unsigned __int8 *v18; // x10
  int v19; // t1
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x11
  unsigned __int64 v22; // x23
  __int64 v23; // x8
  __int64 v24; // x10
  FT_Pos v25; // x9
  __int64 v26; // x24
  FT_MemoryRec_ *memory; // x0
  FT_Long v28; // x20
  FT_Long rows; // x1
  unsigned __int8 *v31; // x0
  unsigned __int8 *v32; // x8
  __int64 v33; // x9
  unsigned __int8 *v34; // x9
  unsigned __int8 *v35; // x10
  unsigned __int8 v36; // t1
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v38; // [xsp+8h] [xbp-38h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = size->face;
  p_error = 0;
  if ( !face )
  {
    v9 = 35;
    goto LABEL_26;
  }
  num_faces = face[1].num_faces;
  if ( !num_faces || LODWORD(face->num_glyphs) <= glyph_index )
  {
    v9 = 6;
LABEL_26:
    p_error = v9;
    return v9;
  }
  if ( glyph_index )
    v8 = glyph_index - 1;
  else
    v8 = *(num_faces + 118);
  v10 = *(num_faces + 8);
  if ( v10 == 768 )
    v11 = 6;
  else
    v11 = 4;
  if ( v10 == 768 )
    v12 = 148;
  else
    v12 = 118;
  v13 = *(num_faces + 16);
  v14 = v12 + v11 * v8;
  v15 = -2;
  if ( v10 == 768 )
    v15 = -4;
  if ( v13 + v15 - 2 <= v14 )
    goto LABEL_25;
  v16 = (*(num_faces + 216) + v14);
  v17 = v16[1];
  v19 = *v16;
  v18 = v16 + 2;
  v20 = v19 & 0xFFFF00FF | (v17 << 8);
  slot->bitmap.width = v20;
  v21 = v10 == 768 ? (v18[3] << 24) | (v18[2] << 16) | (v18[1] << 8) : v18[1] << 8;
  v22 = v21 | *v18;
  if ( v22 >= v13 )
    goto LABEL_25;
  v23 = *(num_faces + 108);
  slot->bitmap_left = 0;
  slot->bitmap.pixel_mode = 1;
  slot->bitmap.rows = v23;
  v24 = *(num_faces + 92);
  v25 = v20 << 6;
  slot->metrics.width = v25;
  slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
  slot->bitmap_top = v24;
  slot->metrics.horiBearingY = v24 << 6;
  slot->metrics.horiAdvance = v25;
  slot->metrics.height = v23 << 6;
  slot->metrics.horiBearingX = 0;
  __ft_synthesize_vertical_metrics(&slot->metrics, v23 << 6);
  v9 = 0;
  if ( (load_flags & 0x400000) == 0 )
  {
    v26 = *(num_faces + 216);
    memory = slot->face->memory;
    v28 = (slot->bitmap.width + 7) >> 3;
    slot->bitmap.pitch = v28;
    if ( !v28 || (rows = slot->bitmap.rows, v22 + (rows * v28) > *(num_faces + 16)) )
    {
LABEL_25:
      v9 = 3;
      goto LABEL_26;
    }
    v31 = __ft_mem_realloc(memory, rows, 0, v28, 0, &p_error);
    slot->bitmap.buffer = v31;
    v9 = p_error;
    if ( !p_error )
    {
      v32 = (v26 + v22);
      v33 = slot->bitmap.rows;
      if ( v33 )
        goto LABEL_32;
      while ( 1 )
      {
        LODWORD(v28) = v28 - 1;
        ++v31;
        if ( !v28 )
          break;
        v33 = slot->bitmap.rows;
        if ( v33 )
        {
LABEL_32:
          v34 = &v32[v33];
          v35 = v31;
          do
          {
            v36 = *v32++;
            *v35 = v36;
            v35 += slot->bitmap.pitch;
          }
          while ( v32 < v34 );
        }
      }
      v9 = p_error;
      slot->internal->flags = 1;
    }
  }
  return v9;
}
