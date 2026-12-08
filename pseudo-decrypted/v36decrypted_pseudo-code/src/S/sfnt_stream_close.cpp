//
// Group: sfnt_stream_close
// Total functions: 1
//

//----- (0000000000AACD58) ----------------------------------------------------
void __fastcall _sfnt_stream_close(FT_Stream stream)
{
  __ft_mem_free(stream->memory, stream->base);
  stream->close = 0;
  stream->base = 0;
  stream->size = 0;
}
