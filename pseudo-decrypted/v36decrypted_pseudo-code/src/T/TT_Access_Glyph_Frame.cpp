//
// Group: TT_Access_Glyph_Frame
// Total functions: 1
//

//----- (0000000000ABC55C) ----------------------------------------------------
FT_Error __fastcall _TT_Access_Glyph_Frame(TT_Loader loader, FT_UInt glyph_index, FT_ULong offset, FT_UInt byte_count)
{
  FT_Stream stream; // x20
  FT_Error result; // w0

  stream = loader->stream;
  result = __FT_Stream_Seek(stream, offset);
  if ( !result )
  {
    result = __FT_Stream_EnterFrame(stream, byte_count);
    if ( !result )
      *&loader->cursor = *&stream->cursor;
  }
  return result;
}
