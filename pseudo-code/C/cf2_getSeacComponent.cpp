//
// Group: cf2_getSeacComponent
// Total functions: 1
//

//----- (0000000000A9BD34) ----------------------------------------------------
FT_Error __fastcall _cf2_getSeacComponent(CFF_Decoder *decoder, FT_Fast code, CF2_Buffer buf)
{
  TT_Face face; // x9
  FT_Incremental_InterfaceRec *incremental_interface; // x10
  FT_Error result; // w0
  FT_Byte *v7; // x8
  FT_ULong v8; // x9
  CFF_Font cff; // x10
  FT_UShort *sids; // x8
  FT_UInt num_glyphs; // w10
  int v13; // w11
  FT_UInt v14; // w1
  FT_ULong pbyte_len; // [xsp+8h] [xbp-38h] BYREF
  FT_Byte *pbytes; // [xsp+10h] [xbp-30h] BYREF
  FT_Byte *v17; // [xsp+18h] [xbp-28h] BYREF
  int v18; // [xsp+20h] [xbp-20h]
  __int64 v19; // [xsp+28h] [xbp-18h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *&buf->error = 0u;
  *&buf->end = 0u;
  face = decoder->builder.face;
  incremental_interface = face->root.internal->incremental_interface;
  if ( incremental_interface )
  {
    result = incremental_interface->funcs->get_glyph_data(incremental_interface->object, code, &v17);
    pbyte_len = v18;
    pbytes = v17;
    if ( result )
      return result;
    goto LABEL_3;
  }
  result = 18;
  if ( code <= 0xFF )
  {
    cff = decoder->cff;
    sids = cff->charset.sids;
    if ( sids )
    {
      num_glyphs = cff->num_glyphs;
      if ( !num_glyphs )
        return 18;
      v13 = cff_standard_encoding[code];
      v14 = 0;
      while ( sids[v14] != v13 )
      {
        if ( num_glyphs == ++v14 )
          return 18;
      }
      if ( (v14 & 0x80000000) != 0 )
      {
        return 18;
      }
      else
      {
        result = _cff_index_access_element((face->extra.data + 1336), v14, &pbytes, &pbyte_len);
        if ( !result )
        {
LABEL_3:
          v8 = pbyte_len;
          v7 = pbytes;
          buf->start = pbytes;
          buf->ptr = v7;
          buf->end = &v7[v8];
        }
      }
    }
  }
  return result;
}
