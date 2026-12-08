//
// Group: tt_sbit_decoder_load_image
// Total functions: 1
//

//----- (0000000000AACFFC) ----------------------------------------------------
FT_Error __fastcall _tt_sbit_decoder_load_image(
        TT_SBitDecoder decoder,
        FT_UInt glyph_index,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count,
        FT_Bool metrics_only)
{
  FT_Error result; // w0
  FT_ULong strike_index_count; // x10
  FT_ULong strike_index_array; // x14
  FT_Byte *eblc_limit; // x12
  FT_Byte *eblc_base; // x13
  FT_Byte *v16; // x8
  unsigned __int8 *i; // x9
  FT_UInt v18; // w15
  unsigned __int64 v19; // x17
  unsigned __int8 *v20; // x9
  FT_Byte *v21; // x16
  int v22; // w2
  unsigned __int8 v23; // w28
  int v24; // w27
  __int64 v25; // x11
  unsigned __int8 v26; // w10
  unsigned __int8 v27; // w8
  __int64 v28; // x9
  _BYTE *v29; // x15
  TT_SBit_Metrics v30; // x0
  __int64 v31; // x14
  unsigned __int8 v32; // w2
  unsigned __int8 v33; // w17
  __int64 v34; // x13
  FT_UShort v35; // w3
  unsigned __int8 *v36; // x16
  unsigned __int8 v37; // w4
  __int64 v38; // x5
  unsigned __int64 v39; // x0
  unsigned __int8 *v40; // x15
  unsigned __int64 v41; // x16
  __int64 v42; // x3
  unsigned __int64 v43; // x13
  unsigned __int8 *v44; // x13
  unsigned __int64 v45; // x12
  unsigned __int64 v46; // x13
  unsigned __int8 *v47; // x13
  TT_SBit_Metrics metrics; // x14
  FT_UShort v49; // w3
  __int64 v50; // x17
  unsigned __int8 v51; // w2
  unsigned __int8 v52; // w0
  __int64 v53; // x16
  __int64 v54; // x15
  unsigned __int64 v55; // x16
  bool v56; // zf
  signed __int64 v57; // x26
  unsigned __int8 *v58; // x13
  __int64 v59; // x15
  unsigned __int64 v60; // x12
  FT_Byte *v61; // x13
  unsigned __int64 v62; // x8
  FT_StreamRec_ *stream; // x24
  FT_Byte *v64; // x8
  unsigned int v65; // w9
  TT_SBit_Metrics v66; // x10
  FT_Byte *v67; // x27
  FT_UShort v68; // w11
  FT_Error v69; // w25
  FT_UShort v70; // w12
  FT_Byte *v71; // x26
  FT_Error (__fastcall *v72)(TT_SBitDecoder, FT_Byte *, FT_Byte *, FT_Int, FT_Int, FT_UInt); // x28
  TT_SBit_Metrics v73; // x8
  int width; // w9
  unsigned int v75; // w10
  unsigned int v76; // w8
  TT_SBit_Metrics v77; // x9
  FT_Bitmap *bitmap; // x10
  __int64 height; // x8
  __int64 v80; // x9
  __int16 v81; // w11
  char v82; // w11
  FT_Byte *pbytes[2]; // [xsp+10h] [xbp-60h] BYREF

  pbytes[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( recurse_count > 0x64 )
    return 8;
  strike_index_count = decoder->strike_index_count;
  if ( !strike_index_count )
    return 6;
  strike_index_array = decoder->strike_index_array;
  eblc_base = decoder->eblc_base;
  eblc_limit = decoder->eblc_limit;
  v16 = &eblc_base[strike_index_array];
  for ( i = &eblc_base[strike_index_array + 3]; ; i += 8 )
  {
    v18 = *(i - 2) | (*(i - 3) << 8);
    if ( v18 <= glyph_index && (*i | (*(i - 1) << 8)) >= glyph_index )
      break;
    if ( !--strike_index_count )
      return 6;
  }
  v19 = (i[1] << 24) | (i[2] << 16) | (i[3] << 8) | i[4];
  if ( v19 > eblc_limit - v16 )
    return 8;
  v20 = &v16[v19];
  v21 = &v16[v19 + 8];
  if ( v21 > eblc_limit )
    return 6;
  result = 6;
  v22 = (v20[1] | (*v20 << 8)) - 1;
  v23 = v20[2];
  v24 = v20[3];
  v25 = v20[4];
  v26 = v20[5];
  v27 = v20[6];
  v28 = v20[7];
  switch ( v22 )
  {
    case 0:
      v44 = &v21[4 * (glyph_index - v18)];
      if ( v44 + 8 > eblc_limit )
        return 6;
      v45 = (*v44 << 24) | (v44[1] << 16) | (v44[2] << 8) | v44[3];
      v46 = (v44[4] << 24) | (v44[5] << 16) | (v44[6] << 8) | v44[7];
      if ( v45 == v46 )
        return 6;
      goto LABEL_42;
    case 1:
      if ( v21 + 12 > eblc_limit )
        return 6;
      if ( v21 + 9 > eblc_limit )
        return 6;
      v47 = v21 + 4;
      metrics = decoder->metrics;
      v49 = v21[4];
      v50 = *v21;
      v51 = v21[1];
      v52 = v21[2];
      v53 = v21[3];
      metrics->height = v49;
      metrics->width = v47[1];
      metrics->horiBearingX = v47[2];
      metrics->horiBearingY = v47[3];
      metrics->horiAdvance = v47[4];
      if ( v47 + 8 > eblc_limit )
        return 6;
      metrics->vertBearingX = v47[5];
      v54 = glyph_index - v18;
      v55 = (v50 << 24) | (v51 << 16) | (v52 << 8) | v53;
      metrics->vertBearingY = v47[6];
      v45 = v55 * v54;
      metrics->vertAdvance = v47[7];
      decoder->metrics_loaded = 1;
      v46 = v55 * v54 + v55;
      v57 = v55;
      v56 = v46 == v55 * v54;
      if ( v46 < v55 * v54 )
        return 6;
      goto LABEL_43;
    case 2:
      v58 = &v21[2 * (glyph_index - v18)];
      if ( v58 + 4 > eblc_limit )
        return 6;
      v45 = v58[1] | (*v58 << 8);
      v46 = v58[3] | (v58[2] << 8);
      if ( v45 == v46 )
        return 6;
      goto LABEL_42;
    case 3:
      if ( v21 + 4 > eblc_limit || v21 + 8 > eblc_limit )
        return 6;
      v59 = (eblc_limit - (v21 + 4)) >> 2;
      v60 = (*v21 << 24) | (v21[1] << 16) | (v21[2] << 8) | v21[3];
      result = 6;
      if ( v60 > v59 - 1 || !v60 )
        return result;
      v61 = &eblc_base[strike_index_array + 19 + v19];
      result = 6;
      while ( (*(v61 - 6) | (*(v61 - 7) << 8)) != glyph_index )
      {
        --v60;
        v61 += 4;
        if ( !v60 )
          return result;
      }
      v45 = *(v61 - 4) | (*(v61 - 5) << 8);
      v46 = *v61 | (*(v61 - 1) << 8);
      v57 = v46 - v45;
      v56 = v46 == v45;
      if ( v46 >= v45 )
        goto LABEL_43;
      return 6;
    case 4:
    case 18:
      if ( v21 + 16 > eblc_limit )
        return 6;
      if ( v21 + 9 > eblc_limit )
        return 6;
      v29 = v21 + 4;
      v30 = decoder->metrics;
      v31 = *v21;
      v32 = v21[1];
      v33 = v21[2];
      v34 = v21[3];
      v30->height = v21[4];
      v30->width = v21[5];
      v30->horiBearingX = v21[6];
      v30->horiBearingY = v21[7];
      v35 = v21[8];
      v36 = v21 + 12;
      v30->horiAdvance = v35;
      if ( v36 > eblc_limit )
        return 6;
      v30->vertBearingX = v29[5];
      v30->vertBearingY = v29[6];
      v30->vertAdvance = v29[7];
      decoder->metrics_loaded = 1;
      v37 = v29[10];
      v38 = v29[11];
      v39 = (v29[8] << 24) | (v29[9] << 16);
      v40 = v36 + 4;
      v41 = v39 & 0xFFFFFFFFFFFF00FFLL | (v37 << 8) | v38;
      result = 6;
      if ( v41 > (eblc_limit - v40) >> 1 || !v41 )
        return result;
      v42 = 0;
      v43 = (v31 << 24) | (v32 << 16) | (v33 << 8) | v34;
      result = 6;
      break;
    default:
      return result;
  }
  while ( (v40[1] | (*v40 << 8)) != glyph_index )
  {
    v42 -= v43;
    --v41;
    v40 += 2;
    if ( !v41 )
      return result;
  }
  v45 = -v42;
  v46 = v43 - v42;
LABEL_42:
  v57 = v46 - v45;
  v56 = v46 == v45;
  if ( v46 < v45 )
    return 6;
LABEL_43:
  if ( v56 )
    return 6;
  v62 = (v25 << 24) | (v26 << 16) | (v27 << 8) | v28;
  if ( v46 + v62 > decoder->ebdt_size )
    return 6;
  stream = decoder->stream;
  result = __FT_Stream_Seek(stream, v45 + v62 + decoder->ebdt_start);
  if ( !result )
  {
    result = __FT_Stream_ExtractFrame(stream, v57, pbytes);
    if ( !result )
    {
      v64 = pbytes[0];
      v65 = v24 & 0xFFFF00FF | (v23 << 8);
      if ( v65 <= 0x12 )
      {
        if ( ((1 << v24) & 0x20106) != 0 )
        {
          if ( v57 >= 5 )
          {
            v66 = decoder->metrics;
            v68 = 0;
            v67 = pbytes[0] + 5;
            v66->height = *pbytes[0];
            v66->width = v64[1];
            v66->horiBearingX = v64[2];
            v66->horiBearingY = v64[3];
            v70 = v64[4];
            *&v66->vertBearingX = 0;
            v66->horiAdvance = v70;
            goto LABEL_58;
          }
LABEL_56:
          v69 = 6;
LABEL_87:
          __FT_Stream_ReleaseFrame(stream, pbytes);
          return v69;
        }
        if ( ((1 << v24) & 0x402C0) != 0 )
        {
          if ( v57 >= 5 )
          {
            v66 = decoder->metrics;
            v66->height = *pbytes[0];
            v66->width = v64[1];
            v66->horiBearingX = v64[2];
            v66->horiBearingY = v64[3];
            v66->horiAdvance = v64[4];
            if ( v57 >= 8 )
            {
              v67 = v64 + 8;
              v66->vertBearingX = v64[5];
              v66->vertBearingY = v64[6];
              v68 = v64[7];
LABEL_58:
              v66->vertAdvance = v68;
              decoder->metrics_loaded = 1;
              goto LABEL_60;
            }
          }
          goto LABEL_56;
        }
      }
      v67 = pbytes[0];
LABEL_60:
      v69 = 8;
      v71 = &v64[v57];
      v72 = _tt_sbit_decoder_load_byte_aligned;
      switch ( v65 )
      {
        case 1u:
        case 6u:
          goto LABEL_71;
        case 2u:
        case 7u:
          v73 = decoder->metrics;
          width = v73->width;
          LODWORD(v73) = v73->height;
          v75 = v73 * width + 7;
          v76 = ((width + 7) >> 3) * v73;
          if ( v76 <= v75 >> 3 || v76 != v71 - v67 )
            goto LABEL_67;
          v72 = _tt_sbit_decoder_load_byte_aligned;
          if ( !decoder->bitmap_allocated )
            goto LABEL_74;
          goto LABEL_72;
        case 5u:
LABEL_67:
          v72 = _tt_sbit_decoder_load_bit_aligned;
          if ( !decoder->bitmap_allocated )
            goto LABEL_74;
          goto LABEL_72;
        case 8u:
          if ( ++v67 <= v71 )
            goto LABEL_70;
          goto LABEL_73;
        case 9u:
LABEL_70:
          v72 = _tt_sbit_decoder_load_compound;
LABEL_71:
          if ( decoder->bitmap_allocated )
            goto LABEL_72;
          goto LABEL_74;
        case 0x11u:
        case 0x12u:
        case 0x13u:
          v72 = _tt_sbit_decoder_load_png;
          if ( decoder->bitmap_allocated )
          {
LABEL_72:
            if ( metrics_only )
            {
LABEL_73:
              v69 = 0;
              goto LABEL_87;
            }
          }
          else
          {
LABEL_74:
            if ( !decoder->metrics_loaded )
              goto LABEL_56;
            bitmap = decoder->bitmap;
            v77 = decoder->metrics;
            v69 = 3;
            height = v77->height;
            v80 = v77->width;
            bitmap->rows = height;
            bitmap->width = v80;
            switch ( decoder->bit_depth )
            {
              case 1u:
                bitmap->pixel_mode = 1;
                v80 = (v80 + 7) >> 3;
                v81 = 2;
                goto LABEL_82;
              case 2u:
                bitmap->pixel_mode = 3;
                v80 = (v80 + 3) >> 2;
                v81 = 4;
                goto LABEL_82;
              case 4u:
                bitmap->pixel_mode = 4;
                v80 = (v80 + 1) >> 1;
                v81 = 16;
                goto LABEL_82;
              case 8u:
                v82 = 2;
                goto LABEL_81;
              case 0x20u:
                v82 = 7;
                v80 = (4 * v80);
LABEL_81:
                bitmap->pixel_mode = v82;
                v81 = 256;
LABEL_82:
                bitmap->pitch = v80;
                bitmap->num_grays = v81;
                if ( metrics_only || !(v80 * height) )
                  goto LABEL_72;
                v69 = __ft_glyphslot_alloc_bitmap(decoder->face->root.glyph, v80 * height);
                if ( v69 )
                  goto LABEL_87;
                decoder->bitmap_allocated = 1;
                break;
              default:
                goto LABEL_87;
            }
          }
          v69 = v72(decoder, v67, v71, x_pos, y_pos, recurse_count);
          break;
        default:
          goto LABEL_87;
      }
      goto LABEL_87;
    }
  }
  return result;
}
