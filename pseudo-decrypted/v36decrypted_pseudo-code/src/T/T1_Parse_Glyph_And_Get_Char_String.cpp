//
// Group: T1_Parse_Glyph_And_Get_Char_String
// Total functions: 1
//

//----- (0000000000AC29C8) ----------------------------------------------------
FT_Error __fastcall _T1_Parse_Glyph_And_Get_Char_String(T1_Decoder decoder, FT_UInt glyph_index, FT_Data *char_string)
{
  FT_Face face; // x8
  FT_ListRec sizes_list; // q1
  FT_Incremental_InterfaceRec *incremental_interface; // x23
  FT_Error result; // w0
  FT_Byte *pointer; // x1
  __int64 length; // x2
  _QWORD v12[2]; // [xsp+8h] [xbp-58h] BYREF
  int64x2_t v13; // [xsp+18h] [xbp-48h]
  __int64 v14; // [xsp+28h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = decoder->builder.face;
  sizes_list = face[2].sizes_list;
  incremental_interface = face->internal->incremental_interface;
  *&decoder->font_matrix.xx = *&face[2].memory;
  *&decoder->font_matrix.yx = sizes_list;
  decoder->font_offset = face[2].autohint;
  if ( incremental_interface )
  {
    result = incremental_interface->funcs->get_glyph_data(incremental_interface->object, glyph_index, char_string);
    if ( result )
      return result;
    pointer = char_string->pointer;
    length = char_string->length;
  }
  else
  {
    pointer = *(&face[2].size->face + glyph_index);
    char_string->pointer = pointer;
    length = *(&face[2].charmap->face + glyph_index);
    char_string->length = length;
  }
  result = decoder->funcs.parse_charstrings(decoder, pointer, length);
  if ( incremental_interface && !result )
  {
    if ( incremental_interface->funcs->get_glyph_metrics )
    {
      v12[0] = __FT_RoundFix(decoder->builder.left_bearing.x) >> 16;
      v12[1] = 0;
      v13.n128_u64[0] = __FT_RoundFix(decoder->builder.advance.x) >> 16;
      v13.n128_u64[1] = __FT_RoundFix(decoder->builder.advance.y) >> 16;
      result = incremental_interface->funcs->get_glyph_metrics(incremental_interface->object, glyph_index, 0, v12);
      decoder->builder.left_bearing.x = v12[0] << 16;
      decoder->builder.advance = vshlq_n_s64(v13, 0x10u);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
