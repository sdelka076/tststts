//
// Group: tt_sbit_decoder_load_png
// Total functions: 1
//

//----- (0000000000AADD68) ----------------------------------------------------
FT_Error __fastcall _tt_sbit_decoder_load_png(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  if ( limit - p >= 4 && limit - (p + 4) >= ((*p << 24) | (p[1] << 16) | (p[2] << 8) | p[3]) )
    return _Load_SBit_Png(
             decoder->face->root.glyph,
             x_pos,
             y_pos,
             decoder->bit_depth,
             decoder->metrics,
             decoder->stream->memory,
             p + 4,
             _byteswap_ulong(*p),
             0,
             0);
  else
    return 3;
}
