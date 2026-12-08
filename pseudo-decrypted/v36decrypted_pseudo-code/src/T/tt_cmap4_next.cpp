//
// Group: tt_cmap4_next
// Total functions: 1
//

//----- (0000000000AA8E14) ----------------------------------------------------
void __fastcall _tt_cmap4_next(TT_CMap4 cmap)
{
  FT_UInt32 cur_charcode; // w8
  FT_Face face; // x9
  unsigned int cur_end; // w13
  unsigned int cur_start; // w15
  FT_Byte *cur_values; // x17
  FT_Int cur_delta; // w14
  FT_UInt32 v7; // w8
  unsigned __int8 *v8; // x11
  unsigned __int8 *v9; // x15
  FT_UInt v10; // w1
  int v11; // w16
  int v12; // w4
  int v13; // w3
  FT_UInt num_ranges; // w17
  FT_UInt v15; // w13
  __int64 v16; // x1
  unsigned __int64 v17; // x16
  FT_Byte *v18; // x4
  int v19; // w5
  FT_Byte *v20; // x14
  FT_Byte v21; // w15
  int v22; // w13
  FT_Byte *v23; // x14
  FT_Byte v24; // w6
  int v25; // w15
  unsigned __int8 *v26; // x14
  unsigned __int8 *v27; // x6
  unsigned __int64 v28; // x7

  cur_charcode = cmap->cur_charcode;
  if ( cur_charcode > 0xFFFE )
  {
LABEL_39:
    v10 = 0;
    v7 = -1;
    goto LABEL_40;
  }
  face = cmap->cmap.cmap.charmap.face;
  cur_start = cmap->cur_start;
  cur_end = cmap->cur_end;
  cur_values = cmap->cur_values;
  cur_delta = cmap->cur_delta;
  if ( cur_charcode + 1 >= cur_start )
    v7 = cur_charcode + 1;
  else
    v7 = cmap->cur_start;
  v8 = cmap->cmap.cmap.charmap.face[3].available_sizes + *&cmap->cmap.cmap.charmap.face[3].num_fixed_sizes;
  if ( v7 > cur_end )
  {
Next_Segment:
    do
    {
      num_ranges = cmap->num_ranges;
      v15 = cmap->cur_range + 1;
      if ( num_ranges <= v15 )
        goto LABEL_39;
      v16 = 2 * num_ranges;
      v17 = v15;
      v18 = cmap->cmap.data + 14;
      v19 = 2 * v15;
      while ( 1 )
      {
        v20 = &v18[v19 & 0xFFFFFFFE];
        v21 = *v20;
        v22 = v20[1];
        v23 = &v20[(v16 + 2)];
        cur_end = v22 & 0xFFFF00FF | (v21 << 8);
        cmap->cur_end = cur_end;
        v24 = *v23;
        v25 = v23[1];
        v26 = &v23[v16];
        cur_start = v25 & 0xFFFF00FF | (v24 << 8);
        cmap->cur_start = cur_start;
        v27 = &v26[v16];
        cur_delta = (*v26 << 8) | v26[1];
        cmap->cur_delta = cur_delta;
        v28 = v27[1] | (*v27 << 8);
        if ( cur_end == 0xFFFF && v17 >= num_ranges - 1 && cur_start == 0xFFFF )
        {
          if ( !v28 )
            goto LABEL_33;
          if ( &v27[v28 + 2] > v8 )
            break;
        }
        if ( v28 != 0xFFFF )
        {
          if ( v28 )
          {
            cur_values = &v27[v28];
            goto LABEL_35;
          }
LABEL_33:
          cur_values = 0;
          goto LABEL_35;
        }
        ++v17;
        v19 += 2;
        if ( num_ranges == v17 )
          goto LABEL_39;
      }
      cur_delta = 1;
      cur_values = 0;
      cmap->cur_delta = 1;
LABEL_35:
      cmap->cur_values = cur_values;
      cmap->cur_range = v17;
      if ( v7 < cur_start )
        v7 = cur_start;
    }
    while ( v7 > cur_end );
  }
  if ( !cur_values )
  {
    v11 = cur_delta + cur_end;
    while ( 1 )
    {
      v13 = v7 + cur_delta;
      v10 = (v7 + cur_delta);
      if ( v10 < LODWORD(face->num_glyphs) )
      {
        v12 = v7;
        if ( v7 + cur_delta )
          goto LABEL_40;
      }
      else if ( v11 < 0 || (v12 = -cur_delta, (v13 & 0x80000000) == 0) )
      {
        if ( v11 < 0x10000 )
          goto Next_Segment;
        v12 = 0x10000 - cur_delta;
        if ( v13 >= 0x10000 )
          goto Next_Segment;
      }
      v7 = v12 + 1;
      if ( v12 + 1 > cur_end )
        goto Next_Segment;
    }
  }
  v9 = &cur_values[2 * (v7 - cur_start)];
  if ( v9 > v8 )
    goto Next_Segment;
  while ( 1 )
  {
    if ( v9[1] | (*v9 << 8) )
    {
      v10 = (_byteswap_ushort(*v9) + cur_delta);
      if ( _byteswap_ushort(*v9) + cur_delta )
        break;
    }
    ++v7;
    v9 += 2;
    if ( v7 > cur_end )
      goto Next_Segment;
  }
LABEL_40:
  cmap->cur_charcode = v7;
  cmap->cur_gindex = v10;
}
