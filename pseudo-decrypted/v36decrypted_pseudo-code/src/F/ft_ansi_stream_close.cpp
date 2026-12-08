//
// Group: ft_ansi_stream_close
// Total functions: 1
//

//----- (0000000000A8E9CC) ----------------------------------------------------
void __fastcall _ft_ansi_stream_close(FT_Stream stream)
{
  __fclose(stream->descriptor.value);
  stream->descriptor.value = 0;
  stream->base = 0;
  stream->size = 0;
}
