//
// Group: ft_gzip_stream_close
// Total functions: 1
//

//----- (0000000000AD7E2C) ----------------------------------------------------
void __fastcall _ft_gzip_stream_close(FT_Stream stream)
{
  char *value; // x21
  FT_MemoryRec_ *memory; // x20

  value = stream->descriptor.value;
  memory = stream->memory;
  if ( value )
  {
    _inflateEnd((value + 24));
    *(value + 6) = 0;
    *(value + 14) = 0;
    *(value + 8) = 0;
    *(value + 12) = 0;
    *(value + 13) = 0;
    *value = 0u;
    *(value + 1) = 0u;
    *(value + 11) = 0;
    __ft_mem_free(memory, value);
    stream->descriptor.value = 0;
  }
  if ( !stream->read )
  {
    __ft_mem_free(memory, stream->base);
    stream->base = 0;
  }
}
