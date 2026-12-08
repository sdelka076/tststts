//
// Group: ft_gzip_stream_io
// Total functions: 1
//

//----- (0000000000AD7EA8) ----------------------------------------------------
unsigned __int64 __fastcall _ft_gzip_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  return _ft_gzip_file_io(stream->descriptor.value, offset, buffer, count);
}
