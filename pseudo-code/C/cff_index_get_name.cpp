//
// Group: cff_index_get_name
// Total functions: 1
//

//----- (0000000000A9DB34) ----------------------------------------------------
FT_String *__fastcall _cff_index_get_name(CFF_Font font, FT_UInt element)
{
  FT_Stream stream; // x8
  CFF_IndexRec *p_name_index; // x20
  FT_MemoryRec_ *memory; // x21
  FT_String *v6; // x21
  size_t v8; // x22
  FT_String *v9; // x0
  FT_ULong v10; // [xsp+0h] [xbp-50h] BYREF
  FT_Error p_error; // [xsp+Ch] [xbp-44h] BYREF
  FT_Byte *pbytes[2]; // [xsp+10h] [xbp-40h] BYREF

  pbytes[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_name_index = &font->name_index;
  stream = font->name_index.stream;
  if ( !stream )
    return 0;
  memory = stream->memory;
  p_error = _cff_index_access_element(&font->name_index, element, pbytes, &v10);
  if ( p_error )
    return 0;
  v8 = v10;
  v9 = __ft_mem_alloc(memory, v10 + 1, &p_error);
  v6 = v9;
  if ( p_error )
  {
    if ( font->name_index.bytes )
      return v6;
LABEL_11:
    __FT_Stream_ReleaseFrame(p_name_index->stream, pbytes);
    return v6;
  }
  if ( v8 )
    __memcpy(v9, pbytes[0], v8);
  v6[v8] = 0;
  if ( !font->name_index.bytes )
    goto LABEL_11;
  return v6;
}
