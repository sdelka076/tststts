//
// Group: tt_sbit_decoder_load_compound
// Total functions: 1
//

//----- (0000000000AADC40) ----------------------------------------------------
FT_Error __fastcall _tt_sbit_decoder_load_compound(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  FT_Byte *v6; // x23
  unsigned __int64 v7; // x24
  FT_Error result; // w0
  TT_SBit_Metrics metrics; // x8
  FT_Short horiBearingX; // w28
  FT_Short horiBearingY; // w27
  FT_UShort horiAdvance_low; // w25
  FT_Short vertBearingX; // w26
  FT_Short vertBearingY; // w12
  FT_UShort vertAdvance_low; // w13
  FT_UInt v19; // w22
  FT_Bitmap *bitmap; // x9
  FT_Short v21; // [xsp+8h] [xbp-58h]
  FT_UShort v22; // [xsp+Ch] [xbp-54h]

  v6 = p + 2;
  if ( p + 2 > limit )
    return 3;
  v7 = p[1] | (*p << 8);
  if ( &v6[4 * v7] > limit )
    return 3;
  metrics = decoder->metrics;
  horiBearingX = metrics->horiBearingX;
  horiBearingY = metrics->horiBearingY;
  horiAdvance_low = LOBYTE(metrics->horiAdvance);
  vertBearingX = metrics->vertBearingX;
  vertBearingY = metrics->vertBearingY;
  vertAdvance_low = LOBYTE(metrics->vertAdvance);
  if ( v7 )
  {
    v19 = recurse_count + 1;
    v21 = metrics->vertBearingY;
    v22 = LOBYTE(metrics->vertAdvance);
    do
    {
      result = _tt_sbit_decoder_load_image(decoder, v6[1] | (*v6 << 8), v6[2] + x_pos, v6[3] + y_pos, v19, 0);
      if ( result )
        break;
      LODWORD(v7) = v7 - 1;
      v6 += 4;
    }
    while ( v7 );
    metrics = decoder->metrics;
    LOBYTE(vertBearingY) = v21;
    vertAdvance_low = v22;
  }
  else
  {
    result = 0;
  }
  metrics->horiAdvance = horiAdvance_low;
  metrics->horiBearingX = horiBearingX;
  metrics->horiBearingY = horiBearingY;
  metrics->vertBearingX = vertBearingX;
  metrics->vertBearingY = vertBearingY;
  metrics->vertAdvance = vertAdvance_low;
  bitmap = decoder->bitmap;
  metrics->width = LOBYTE(bitmap->width);
  metrics->height = LOBYTE(bitmap->rows);
  return result;
}
