//
// Group: fnt_font_load
// Total functions: 1
//

//----- (0000000000AD16C4) ----------------------------------------------------
FT_Error __fastcall _fnt_font_load(FNT_Font font, FT_Stream stream)
{
  FT_WinFNT_HeaderRec *p_header; // x21
  FT_Error result; // w0
  int version; // w8
  FT_ULong v7; // x10

  p_header = &font->header;
  result = __FT_Stream_Seek(stream, font->offset);
  if ( !result )
  {
    result = __FT_Stream_ReadFields(stream, winfnt_header_fields, p_header);
    if ( !result )
    {
      version = p_header->version;
      if ( (version | 0x100) != 0x300 )
        return 2;
      v7 = 118;
      if ( version == 768 )
        v7 = 148;
      if ( font->header.file_size < v7 )
        return 2;
      if ( version == 512 )
      {
        font->header.flags = 0;
        *&font->header.A_space = 0;
      }
      if ( (font->header.file_type & 1) != 0 )
      {
        return 2;
      }
      else
      {
        result = __FT_Stream_Seek(stream, font->offset);
        if ( !result )
          return __FT_Stream_ExtractFrame(stream, font->header.file_size, &font->fnt_frame);
      }
    }
  }
  return result;
}
