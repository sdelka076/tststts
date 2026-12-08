//
// Group: ft_lzw_stream_close
// Total functions: 1
//

//----- (0000000000ADABF4) ----------------------------------------------------
void __fastcall _ft_lzw_stream_close(FT_Stream stream)
{
  char *value; // x20
  FT_MemoryRec_ *memory; // x21
  char *v3; // x1
  FT_MemoryRec_ *v4; // x22

  value = stream->descriptor.value;
  if ( value )
  {
    memory = stream->memory;
    *(value + 3) = 0;
    v3 = *(value + 17);
    v4 = *(value + 29);
    *(value + 8) = 0;
    *(value + 36) = 0;
    *(value + 6) = 0;
    value[56] = 0;
    *(value + 21) = 9;
    if ( v3 != value + 160 )
    {
      __ft_mem_free(v4, v3);
      *(value + 17) = 0;
    }
    __ft_mem_free(v4, *(value + 14));
    *(value + 14) = 0;
    *(value + 15) = 0;
    *(value + 29) = 0;
    *(value + 200) = 0u;
    *(value + 216) = 0u;
    *(value + 168) = 0u;
    *(value + 184) = 0u;
    *(value + 136) = 0u;
    *(value + 152) = 0u;
    *(value + 104) = 0u;
    *(value + 120) = 0u;
    *(value + 72) = 0u;
    *(value + 88) = 0u;
    *(value + 40) = 0u;
    *(value + 56) = 0u;
    *(value + 24) = 0u;
    *value = 0;
    *(value + 1) = 0;
    *(value + 2) = 0;
    __ft_mem_free(memory, value);
    stream->descriptor.value = 0;
  }
}
