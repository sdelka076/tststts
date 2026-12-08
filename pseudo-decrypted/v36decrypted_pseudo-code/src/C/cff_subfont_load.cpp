//
// Group: cff_subfont_load
// Total functions: 1
//

//----- (0000000000A9E138) ----------------------------------------------------
FT_Error __fastcall _cff_subfont_load(
        CFF_SubFont subfont,
        CFF_Index idx,
        FT_UInt font_index,
        FT_Stream stream,
        FT_ULong base_offset,
        FT_UInt code,
        CFF_Font font)
{
  FT_LibraryRec_ *library; // x9
  _BOOL4 v8; // w21
  FT_MemoryRec_ *memory; // x26
  FT_Long v10; // x27
  FT_Byte **v17; // x0
  FT_Error private_dict; // w26
  __int128 v19; // q0
  FT_UInt v20; // w8
  FT_ULong data_size; // x8
  FT_StreamRec_ *v22; // x0
  FT_ULong local_subrs_offset; // x8
  FT_ULong v25; // [xsp+0h] [xbp-B0h] BYREF
  FT_Byte *pbytes; // [xsp+8h] [xbp-A8h] BYREF
  CFF_ParserRec_ parser; // [xsp+10h] [xbp-A0h] BYREF
  __int64 v28; // [xsp+58h] [xbp-58h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  pbytes = 0;
  library = font->library;
  v8 = code == 12288 || code == 0x4000;
  memory = font->library->memory;
  if ( v8 )
    v10 = 193;
  else
    v10 = 96;
  *&parser.top = 0u;
  *(&parser.num_axes + 1) = 0;
  parser.object_code = code;
  parser.object = subfont;
  memset(&parser.start, 0, 32);
  parser.library = library;
  *&parser.num_designs = 0;
  v17 = __ft_mem_realloc(memory, 8, 0, v10, 0, &v25);
  parser.stack = v17;
  if ( v25 )
  {
    __ft_mem_free(memory, v17);
    private_dict = v25;
    parser.stack = 0;
    if ( v25 )
      goto Exit;
  }
  else
  {
    parser.stackSize = v10;
    parser.top = v17;
  }
  *&subfont->font_dict.cid_fd_array_offset = 0u;
  *&subfont->font_dict.cid_font_name = 0u;
  *&subfont->font_dict.cid_font_revision = 0u;
  *&subfont->font_dict.cid_count = 0u;
  *&subfont->font_dict.embedded_postscript = 0u;
  *&subfont->font_dict.cid_supplement = 0u;
  *&subfont->font_dict.charstrings_offset = 0u;
  *&subfont->font_dict.private_size = 0u;
  *&subfont->font_dict.font_bbox.yMax = 0u;
  *&subfont->font_dict.charset_offset = 0u;
  *&subfont->font_dict.unique_id = 0u;
  *&subfont->font_dict.font_bbox.yMin = 0u;
  *&subfont->font_dict.has_font_matrix = 0u;
  subfont->font_dict.font_offset = 0u;
  *&subfont->font_dict.font_matrix.xx = 0u;
  *&subfont->font_dict.font_matrix.yx = 0u;
  *&subfont->font_dict.italic_angle = 0u;
  *&subfont->font_dict.underline_thickness = 0u;
  *&subfont->font_dict.version = 0u;
  *&subfont->font_dict.family_name = 0u;
  *&v19 = 0xFFFF0000FFFFLL;
  *(&v19 + 1) = 0xFFFF0000FFFFLL;
  *&subfont->font_dict.version = v19;
  *&subfont->font_dict.embedded_postscript = 0xFFFF0000FFFFLL;
  subfont->font_dict.charstring_type = 2;
  subfont->font_dict.font_matrix.xx = 0x10000;
  subfont->font_dict.font_matrix.yy = 0x10000;
  subfont->font_dict.cid_count = 8720;
  *&subfont->font_dict.family_name = 0xFFFF0000FFFFLL;
  subfont->font_dict.cid_ordering = 0xFFFF;
  subfont->font_dict.cid_font_name = 0xFFFF;
  if ( v8 )
    v20 = 193;
  else
    v20 = 48;
  *&subfont->font_dict.maxstack = 0;
  *&subfont->font_dict.underline_position = xmmword_BB3A30;
  subfont->font_dict.maxstack = v20;
  if ( idx->count )
  {
    private_dict = _cff_index_access_element(idx, font_index, &pbytes, &v25);
    if ( private_dict )
      goto LABEL_15;
    data_size = v25;
  }
  else
  {
    private_dict = __FT_Stream_Seek(stream, idx->data_offset);
    if ( private_dict )
      goto Exit;
    private_dict = __FT_Stream_ExtractFrame(stream, idx->data_size, &pbytes);
    if ( private_dict )
      goto Exit;
    data_size = idx->data_size;
    v25 = data_size;
  }
  private_dict = _cff_parser_run(&parser, pbytes, &pbytes[data_size]);
LABEL_15:
  v22 = stream;
  if ( idx->count )
  {
    if ( idx->bytes )
      goto LABEL_19;
    v22 = idx->stream;
  }
  __FT_Stream_ReleaseFrame(v22, &pbytes);
LABEL_19:
  if ( !private_dict )
  {
    if ( subfont->font_dict.cid_registry != 0xFFFF )
      goto LABEL_29;
    private_dict = _cff_load_private_dict(font, subfont, 0, 0);
    if ( private_dict )
      goto Exit;
    local_subrs_offset = subfont->private_dict.local_subrs_offset;
    if ( !local_subrs_offset )
    {
LABEL_29:
      private_dict = 0;
      goto Exit;
    }
    private_dict = __FT_Stream_Seek(stream, local_subrs_offset + base_offset + subfont->font_dict.private_offset);
    if ( !private_dict )
    {
      private_dict = _cff_index_init(&subfont->local_subrs_index, stream, 1u, v8);
      if ( !private_dict )
        private_dict = _cff_index_get_pointers(&subfont->local_subrs_index, &subfont->local_subrs, 0, 0);
    }
  }
Exit:
  __ft_mem_free(parser.library->memory, parser.stack);
  return private_dict;
}
// BB3A30: using guessed type __int128 xmmword_BB3A30;
