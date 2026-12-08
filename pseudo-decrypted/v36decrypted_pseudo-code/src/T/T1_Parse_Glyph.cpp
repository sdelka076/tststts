//
// Group: T1_Parse_Glyph
// Total functions: 1
//

//----- (0000000000AC2948) ----------------------------------------------------
FT_Error __fastcall _T1_Parse_Glyph(T1_Decoder decoder, FT_UInt glyph_index)
{
  FT_Error v3; // w19
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_Data char_string; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = _T1_Parse_Glyph_And_Get_Char_String(decoder, glyph_index, &char_string);
  if ( !v3 )
  {
    incremental_interface = decoder->builder.face->internal->incremental_interface;
    if ( incremental_interface )
      incremental_interface->funcs->free_glyph_data(incremental_interface->object, &char_string);
  }
  return v3;
}
