//
// Group: tt_face_load_sbit_image
// Total functions: 1
//

//----- (0000000000AAB554) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_sbit_image(
        TT_Face face,
        FT_ULong strike_index,
        FT_UInt glyph_index,
        FT_UInt load_flags,
        FT_Stream stream,
        FT_Bitmap *map,
        TT_SBit_MetricsRec *metrics)
{
  TT_SbitTableType sbit_table_type; // w8
  FT_UInt v11; // w22
  FT_StreamRec_ *v13; // x24
  __int64 v14; // x21
  FT_Error SBit_Png; // w25
  FT_GlyphSlot glyph; // x8
  FT_ULong sbit_table_size; // x8
  FT_Byte *v18; // x10
  FT_ULong v19; // x9
  bool v20; // cf
  FT_ULong v21; // x8
  FT_LibraryRec_ *library; // x21
  __int64 v23; // x8
  FT_Byte *v25; // x8
  unsigned __int64 v26; // x23
  int v27; // w21
  FT_ULong ebdt_size; // x8
  FT_Error v29; // w0
  unsigned int ULong; // w25
  unsigned int v31; // w27
  unsigned int v32; // w28
  FT_UInt v33; // w26
  FT_Short UShort; // w27
  FT_UShort v35; // w28
  int v36; // w0
  FT_UShort height; // w8
  FT_Bool metrics_only[4]; // [xsp+14h] [xbp-DCh]
  FT_Bitmap *v41; // [xsp+20h] [xbp-D0h]
  FT_UInt v42; // [xsp+2Ch] [xbp-C4h]
  FT_UShort aadvance; // [xsp+3Ch] [xbp-B4h] BYREF
  TT_SBitDecoderRec_ decoder; // [xsp+40h] [xbp-B0h] BYREF
  __int64 v45; // [xsp+98h] [xbp-58h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  sbit_table_type = face->sbit_table_type;
  v11 = glyph_index;
  if ( (sbit_table_type - 1) >= 2 )
  {
    if ( sbit_table_type != TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
      return 2;
    v23 = face->sbit_strike_map[strike_index];
    *&metrics->height = 0;
    if ( LODWORD(face->root.num_glyphs) < glyph_index )
      return 6;
    v41 = map;
    *metrics_only = (load_flags >> 22) & 1;
    v25 = &face->sbit_table[4 * v23];
    v26 = (v25[8] << 24) | (v25[9] << 16) | (v25[10] << 8) | v25[11];
    v27 = 5;
    v42 = load_flags;
    while ( 1 )
    {
      ebdt_size = face->ebdt_size;
      if ( ebdt_size <= v26 || ebdt_size - v26 < 4 * v11 + 12 )
        return 3;
      v29 = __FT_Stream_Seek(stream, v26 + 4 + 4 * v11 + face->ebdt_start);
      if ( v29 )
        return v29;
      v29 = __FT_Stream_EnterFrame(stream, 8u);
      if ( v29 )
        return v29;
      ULong = __FT_Stream_GetULong(stream);
      v31 = __FT_Stream_GetULong(stream);
      __FT_Stream_ExitFrame(stream);
      v32 = v31 - ULong;
      if ( v31 == ULong )
        return 6;
      if ( v31 < ULong )
        return 3;
      v33 = v32 - 8;
      if ( v32 < 8 || face->ebdt_size - v26 < v31 )
        return 3;
      v29 = __FT_Stream_Seek(stream, v26 + ULong + face->ebdt_start);
      if ( v29 )
        return v29;
      v29 = __FT_Stream_EnterFrame(stream, v32);
      if ( v29 )
        return v29;
      UShort = __FT_Stream_GetUShort(stream);
      v35 = __FT_Stream_GetUShort(stream);
      v36 = __FT_Stream_GetULong(stream);
      if ( v36 != 1685418085 )
        break;
      if ( !--v27 )
      {
        SBit_Png = 3;
        goto LABEL_41;
      }
      v11 = __FT_Stream_GetUShort(stream);
      __FT_Stream_ExitFrame(stream);
      SBit_Png = 6;
      if ( v11 > LODWORD(face->root.num_glyphs) )
        return SBit_Png;
    }
    SBit_Png = 2;
    if ( v36 > 1919378027 )
    {
      if ( v36 == 1919378028 || v36 == 1953064550 )
        goto LABEL_41;
    }
    else
    {
      if ( v36 == 1785751328 )
      {
LABEL_41:
        __FT_Stream_ExitFrame(stream);
        return SBit_Png;
      }
      if ( v36 == 1886283552 )
      {
        SBit_Png = _Load_SBit_Png(
                     face->root.glyph,
                     0,
                     0,
                     32,
                     metrics,
                     stream->memory,
                     stream->cursor,
                     v33,
                     1u,
                     metrics_only[0]);
        __FT_Stream_ExitFrame(stream);
        if ( SBit_Png )
          return SBit_Png;
        _tt_face_get_metrics(face, 0, v11, &decoder, &aadvance);
        height = metrics->height;
        metrics->horiBearingX = UShort;
        metrics->horiBearingY = height - v35;
        metrics->horiAdvance = face->root.size->metrics.x_ppem * aadvance / face->header.Units_Per_EM;
LABEL_9:
        if ( (v42 & 0x500000) != 0 || v41->pixel_mode != 7 )
          return 0;
        library = face->root.glyph->library;
        __FT_Bitmap_Init(&decoder);
        SBit_Png = __FT_Bitmap_Convert(library, v41, &decoder, 1);
        if ( SBit_Png )
        {
          __FT_Bitmap_Done(library, &decoder);
        }
        else
        {
          v41->pixel_mode = BYTE2(decoder.metrics);
          v41->pitch = decoder.stream;
          v41->num_grays = decoder.metrics;
          __ft_glyphslot_set_bitmap(face->root.glyph, decoder.bitmap);
          face->root.glyph->internal->flags |= 1u;
        }
        return SBit_Png;
      }
    }
    SBit_Png = 7;
    goto LABEL_41;
  }
  if ( !face->ebdt_size )
    return 142;
  v13 = face->root.stream;
  v14 = face->sbit_strike_map[strike_index];
  SBit_Png = __FT_Stream_Seek(v13, face->ebdt_start);
  if ( !SBit_Png )
  {
    decoder.face = face;
    decoder.stream = v13;
    glyph = face->root.glyph;
    *&decoder.metrics_loaded = 0;
    decoder.bitmap = &glyph->bitmap;
    decoder.metrics = metrics;
    *&decoder.ebdt_start = *&face->ebdt_start;
    sbit_table_size = face->sbit_table_size;
    decoder.eblc_base = face->sbit_table;
    decoder.eblc_limit = &decoder.eblc_base[sbit_table_size];
    if ( ((16 * ((3 * v14) & 0x3FFFFFFFFLL)) | 8uLL) + 47 > sbit_table_size )
      return 3;
    v18 = &decoder.eblc_base[48 * v14];
    BYTE3(decoder.strike_index_array) = v18[8];
    BYTE2(decoder.strike_index_array) = v18[9];
    BYTE1(decoder.strike_index_array) = v18[10];
    LOBYTE(decoder.strike_index_array) = v18[11];
    v19 = (v18[16] << 24) | (v18[17] << 16) | (v18[18] << 8) | v18[19];
    decoder.strike_index_count = v19;
    v20 = sbit_table_size >= decoder.strike_index_array;
    v21 = sbit_table_size - decoder.strike_index_array;
    decoder.bit_depth = v18[54];
    if ( !v20 || v19 > v21 >> 3 )
      return 3;
    v41 = map;
    v42 = load_flags;
    SBit_Png = _tt_sbit_decoder_load_image(&decoder, v11, 0, 0, 0, (load_flags & 0x400000) != 0);
    if ( !SBit_Png )
      goto LABEL_9;
  }
  return SBit_Png;
}
