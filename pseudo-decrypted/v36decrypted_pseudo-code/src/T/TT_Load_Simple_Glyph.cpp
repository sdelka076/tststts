//
// Group: TT_Load_Simple_Glyph
// Total functions: 1
//

//----- (0000000000ABC64C) ----------------------------------------------------
FT_Error __fastcall _TT_Load_Simple_Glyph(TT_Loader load)
{
  unsigned __int16 *cursor; // x22
  FT_Byte *limit; // x26
  __int64 n_contours; // x20
  FT_GlyphLoader gloader; // x21
  FT_Error result; // w0
  short *contours; // x10
  short *v8; // x8
  int v9; // w11
  signed __int16 v10; // w9
  short *v11; // x10
  FT_Byte *v12; // x22
  unsigned int v13; // w11
  int v14; // w11
  bool v15; // cc
  int v16; // w8
  int v17; // w27
  FT_UInt v18; // w1
  FT_GlyphSlot glyph; // x8
  size_t v20; // x23
  TT_ExecContext exec; // x28
  size_t glyphSize; // x24
  FT_GlyphSlot v23; // x8
  FT_Byte *glyphIns; // x0
  FT_Byte *v25; // x9
  char *tags; // x22
  char *v27; // x28
  FT_Byte *v28; // x8
  int v29; // w1
  FT_Byte *v30; // x24
  size_t v31; // x23
  unsigned __int64 v32; // x8
  unsigned __int64 v33; // x10
  FT_Vector *points; // x10
  char *v35; // x11
  FT_Pos v36; // x9
  FT_Vector *v37; // x12
  char v38; // w14
  unsigned __int64 v39; // x15
  FT_Byte *v40; // x16
  __int64 v41; // x8
  FT_Vector *v42; // x10
  char *v43; // x11
  FT_Pos v44; // x9
  FT_Vector *v45; // x12
  char v46; // w13
  unsigned __int64 v47; // x14
  FT_Byte *v48; // x15
  unsigned __int64 v49; // x8
  FT_Error p_error; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v51; // [xsp+18h] [xbp-58h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  cursor = load->cursor;
  limit = load->limit;
  n_contours = load->n_contours;
  gloader = load->gloader;
  if ( load->n_contours )
  {
    if ( gloader->base.outline.n_contours + n_contours + gloader->current.outline.n_contours > gloader->max_contours )
    {
      result = __FT_GlyphLoader_CheckPoints(load->gloader, 0, n_contours);
      if ( result )
        return result;
    }
    if ( n_contours > 4094 )
      return 20;
    contours = gloader->current.outline.contours;
    v8 = &contours[n_contours];
  }
  else
  {
    v8 = gloader->current.outline.contours;
    contours = v8;
  }
  if ( &cursor[n_contours + 1] > limit )
    return 20;
  v9 = (*cursor << 8);
  v10 = _byteswap_ushort(*cursor);
  if ( n_contours >= 1 )
    *contours = v10;
  if ( v9 < 0 )
    return 20;
  v11 = contours + 1;
  v12 = (cursor + 2);
  while ( v11 < v8 )
  {
    v13 = *(v12 - 1);
    v12 += 2;
    v14 = bswap32(v13);
    v15 = v14 >> 16 <= v10;
    *v11++ = HIWORD(v14);
    v10 = HIWORD(v14);
    if ( v15 )
      return 20;
  }
  if ( n_contours < 1 )
  {
    v17 = 0;
    v18 = 4;
  }
  else
  {
    v16 = *(v11 - 1);
    v17 = v16 + 1;
    if ( v16 + 1 < 0 )
      return 20;
    v18 = v16 + 5;
  }
  if ( v18 + gloader->base.outline.n_points + gloader->current.outline.n_points <= gloader->max_points
    || (result = __FT_GlyphLoader_CheckPoints(gloader, v18, 0)) == 0 )
  {
    glyph = load->glyph;
    glyph->control_data = 0;
    glyph->control_len = 0;
    if ( v12 > limit )
      return 20;
    v20 = *(v12 - 1) | (*(v12 - 2) << 8);
    if ( limit - v12 < v20 )
      return 22;
    if ( (load->load_flags & 2) != 0 )
      goto LABEL_36;
    exec = load->exec;
    glyphSize = exec->glyphSize;
    if ( glyphSize >= v20 )
    {
      result = 0;
    }
    else
    {
      exec->glyphIns = __ft_mem_realloc(
                         exec->memory,
                         1,
                         exec->glyphSize,
                         *(v12 - 1) | (*(v12 - 2) << 8),
                         exec->glyphIns,
                         &p_error);
      result = p_error;
      exec = load->exec;
      if ( !p_error )
        LOWORD(glyphSize) = v20;
    }
    exec->glyphSize = glyphSize;
    if ( !result )
    {
      v23 = load->glyph;
      v23->control_len = v20;
      glyphIns = exec->glyphIns;
      v23->control_data = glyphIns;
      if ( v20 )
        __memcpy(glyphIns, v12, v20);
LABEL_36:
      v25 = &v12[v20];
      if ( v17 >= 1 )
      {
        tags = gloader->current.outline.tags;
        v27 = &tags[v17];
        while ( 1 )
        {
          v28 = v25 + 1;
          if ( v25 + 1 > limit )
            return 20;
          v29 = *v25;
          *tags++ = v29;
          if ( (v29 & 8) != 0 )
          {
            v30 = v25 + 2;
            if ( v25 + 2 > limit )
              return 20;
            v31 = *v28;
            if ( &tags[v31] > v27 )
              return 20;
            if ( *v28 )
            {
              __memset(tags, v29, v31);
              v32 = (v31 - 1) + 1LL;
              if ( v32 < 2 )
                goto LABEL_83;
              LODWORD(v31) = v31 - (v32 & 0x1FE);
              tags += v32 & 0x1FE;
              v33 = v32 & 0x1FE;
              do
                v33 -= 2LL;
              while ( v33 );
              if ( v32 != (v32 & 0x1FE) )
              {
LABEL_83:
                do
                {
                  LODWORD(v31) = v31 - 1;
                  ++tags;
                }
                while ( v31 );
              }
            }
            v28 = v30;
          }
          v25 = v28;
          if ( tags >= v27 )
            goto LABEL_52;
        }
      }
      v28 = &v12[v20];
LABEL_52:
      if ( v28 <= limit )
      {
        if ( v17 >= 1 )
        {
          points = gloader->current.outline.points;
          v35 = gloader->current.outline.tags;
          v36 = 0;
          v37 = &points[v17];
          v38 = *v35;
          if ( (*v35 & 2) == 0 )
            goto LABEL_59;
LABEL_62:
          v40 = v28 + 1;
          if ( v28 + 1 > limit )
            return 20;
          v41 = *v28;
          v39 = (v38 & 0x10) != 0 ? v41 : -v41;
LABEL_66:
          v28 = v40;
          while ( 1 )
          {
            v36 += v39;
            points->x = v36;
            ++points;
            *v35++ = v38 & 0xED;
            if ( points >= v37 )
              break;
            v38 = *v35;
            if ( (*v35 & 2) != 0 )
              goto LABEL_62;
LABEL_59:
            if ( (v38 & 0x10) == 0 )
            {
              v40 = v28 + 2;
              if ( v28 + 2 > limit )
                return 20;
              v39 = (*v28 << 8) | v28[1];
              goto LABEL_66;
            }
            v39 = 0;
          }
          v42 = gloader->current.outline.points;
          v43 = gloader->current.outline.tags;
          v44 = 0;
          v45 = &v42[v17];
          v46 = *v43;
          if ( (*v43 & 4) == 0 )
            goto LABEL_72;
LABEL_75:
          v48 = v28 + 1;
          if ( v28 + 1 > limit )
            return 20;
          v49 = *v28;
          if ( (v46 & 0x20) != 0 )
            v47 = v49;
          else
            v47 = -v49;
LABEL_79:
          v28 = v48;
          while ( 1 )
          {
            v44 += v47;
            v42->y = v44;
            ++v42;
            *v43++ = v46 & 1;
            if ( v42 >= v45 )
              break;
            v46 = *v43;
            if ( (*v43 & 4) != 0 )
              goto LABEL_75;
LABEL_72:
            if ( (v46 & 0x20) == 0 )
            {
              v48 = v28 + 2;
              if ( v28 + 2 > limit )
                return 20;
              v47 = (*v28 << 8) | v28[1];
              goto LABEL_79;
            }
            v47 = 0;
          }
        }
        gloader->current.outline.n_points = v17;
        gloader->current.outline.n_contours = n_contours;
        load->cursor = v28;
        return 0;
      }
      return 20;
    }
  }
  return result;
}
// ABC9D4: conditional instruction was optimized away because w27.4>=1
