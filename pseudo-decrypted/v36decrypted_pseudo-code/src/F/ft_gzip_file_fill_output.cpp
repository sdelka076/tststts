//
// Group: ft_gzip_file_fill_output
// Total functions: 1
//

//----- (0000000000AD9DDC) ----------------------------------------------------
FT_Error __fastcall _ft_gzip_file_fill_output(FT_GZipFile zip)
{
  z_stream *p_zstream; // x20
  FT_Byte *input; // x21
  FT_Stream source; // x22
  FT_Stream_IoFunc read; // x8
  __int64 v6; // x23
  unsigned __int64 pos; // x8
  int v8; // w0
  Bytef *next_out; // x8
  FT_Byte *cursor; // x9

  p_zstream = &zip->zstream;
  input = zip->input;
  zip->zstream.avail_out = 4096;
  zip->cursor = zip->buffer;
  zip->zstream.next_out = zip->buffer;
  while ( 1 )
  {
    if ( !zip->zstream.avail_in )
    {
      source = zip->source;
      read = zip->source->read;
      if ( read )
      {
        v6 = read(zip->source, source->pos, input, 4096u);
        if ( !v6 )
          goto LABEL_19;
      }
      else
      {
        pos = source->pos;
        if ( source->size - pos >= 0x1000 )
          v6 = 4096;
        else
          v6 = source->size - pos;
        if ( !v6 )
          goto LABEL_19;
        __memcpy(input, &source->base[pos], v6);
      }
      source->pos += v6;
      zip->zstream.next_in = input;
      zip->zstream.avail_in = v6;
    }
    v8 = _inflate(p_zstream, 0);
    if ( v8 )
      break;
    if ( !zip->zstream.avail_out )
      return 0;
  }
  if ( v8 != 1 )
  {
LABEL_19:
    zip->limit = zip->cursor;
    return 85;
  }
  next_out = zip->zstream.next_out;
  cursor = zip->cursor;
  zip->limit = next_out;
  if ( next_out == cursor )
    return 85;
  else
    return 0;
}
