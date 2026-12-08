//
// Group: tt_face_load_strike_metrics
// Total functions: 1
//

//----- (0000000000AAC63C) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_strike_metrics(TT_Face face, FT_ULong strike_index, FT_Size_Metrics *metrics)
{
  FT_UInt *sbit_strike_map; // x8
  TT_SbitTableType sbit_table_type; // w8
  FT_Byte *v7; // x8
  FT_Long v8; // x0
  __int64 v9; // x9
  __int64 v10; // x14
  FT_Pos v11; // x9
  FT_Pos v12; // x10
  __int64 v13; // x15
  __int64 v14; // x11
  __int64 v15; // x12
  FT_Error result; // w0
  FT_Byte *v17; // x8
  unsigned __int64 v18; // x8
  FT_StreamRec_ *stream; // x21
  FT_UShort UShort; // w22
  FT_Long Units_Per_EM; // x21
  FT_Long v22; // x22
  FT_Byte *v23; // x8
  FT_Pos v24; // x11

  sbit_strike_map = face->sbit_strike_map;
  if ( sbit_strike_map )
  {
    if ( face->root.num_fixed_sizes > strike_index )
    {
      strike_index = sbit_strike_map[strike_index];
      goto LABEL_5;
    }
    return 6;
  }
  if ( face->sbit_num_strikes <= strike_index )
    return 6;
LABEL_5:
  sbit_table_type = face->sbit_table_type;
  if ( (sbit_table_type - 1) >= 2 )
  {
    if ( sbit_table_type == TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
    {
      v17 = &face->sbit_table[4 * strike_index];
      v18 = (v17[8] << 24) | (v17[9] << 16) | (v17[10] << 8) | v17[11];
      if ( face->ebdt_size >= (v18 + 4) )
      {
        stream = face->root.stream;
        result = __FT_Stream_Seek(stream, face->ebdt_start + v18);
        if ( !result )
        {
          result = __FT_Stream_EnterFrame(stream, 4u);
          if ( !result )
          {
            UShort = __FT_Stream_GetUShort(stream);
            __FT_Stream_GetUShort(stream);
            __FT_Stream_ExitFrame(stream);
            Units_Per_EM = face->header.Units_Per_EM;
            metrics->x_ppem = UShort;
            metrics->y_ppem = UShort;
            v22 = UShort << 6;
            metrics->ascender = __FT_MulDiv(face->horizontal.Ascender, v22, Units_Per_EM);
            metrics->descender = __FT_MulDiv(face->horizontal.Descender, v22, Units_Per_EM);
            metrics->height = __FT_MulDiv(
                                face->horizontal.Ascender - face->horizontal.Descender + face->horizontal.Line_Gap,
                                v22,
                                Units_Per_EM);
            metrics->max_advance = __FT_MulDiv(face->horizontal.advance_Width_Max, v22, Units_Per_EM);
            return 0;
          }
        }
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 2;
    }
  }
  else
  {
    v7 = &face->sbit_table[48 * strike_index];
    v8 = v7[52];
    metrics->x_ppem = v8;
    v9 = v7[53];
    metrics->y_ppem = v9;
    v10 = v7[24];
    v11 = v9 << 6;
    v12 = v10 << 6;
    metrics->ascender = v10 << 6;
    v13 = v7[25];
    v14 = v13 << 6;
    metrics->descender = v13 << 6;
    v15 = v7[33];
    if ( v13 < 1 )
    {
      if ( !(v13 | v10) )
      {
        if ( v7[33] | v7[32] )
        {
          v14 = v15 << 6;
          v12 = v7[32] << 6;
          metrics->ascender = v12;
          metrics->descender = v15 << 6;
        }
        else
        {
          v14 = 0;
          v12 = v11;
          metrics->ascender = v11;
          metrics->descender = 0;
        }
      }
    }
    else if ( (v15 & 0x80000000) != 0 )
    {
      v14 = -64 * v13;
      metrics->descender = -64 * v13;
    }
    v23 = v7 + 8;
    v24 = v12 - v14;
    metrics->height = v24;
    if ( !v24 )
    {
      metrics->descender = v12 - v11;
      metrics->height = v11;
    }
    metrics->max_advance = (v23[18] + v23[22] + v23[23]) << 6;
    metrics->x_scale = __FT_MulDiv(v8, 0x400000, face->header.Units_Per_EM);
    metrics->y_scale = __FT_MulDiv(metrics->y_ppem, 0x400000, face->header.Units_Per_EM);
    return 0;
  }
  return result;
}
