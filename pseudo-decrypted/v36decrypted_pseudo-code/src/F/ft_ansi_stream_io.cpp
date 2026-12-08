//
// Group: ft_ansi_stream_io
// Total functions: 1
//

//----- (0000000000A8E958) ----------------------------------------------------
unsigned __int64 __fastcall _ft_ansi_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  FILE *value; // x21

  if ( !count && stream->size < offset )
    return 1;
  value = stream->descriptor.value;
  if ( stream->pos != offset )
    __fseek(stream->descriptor.value, offset, 0);
  return __fread(buffer, 1u, count, value);
}
