//
// Group: FT_Stream_OpenLZW
// Total functions: 2
//

//----- (000000000017E350) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_OpenLZW(FT_Stream stream, FT_Stream source)
{
  return _FT_Stream_OpenLZW(stream, source);
}

//----- (0000000000ADA830) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_OpenLZW(FT_Stream stream, FT_Stream source)
{
  FT_MemoryRec_ *memory; // x22
  FT_Error v5; // w21
  _QWORD *v6; // x0
  FT_Memory v8; // x9
  FT_StreamDesc v9; // x23
  FT_Error v10; // w0
  FT_Memory v11; // x9
  FT_Error v12; // [xsp+0h] [xbp-40h] BYREF
  FT_Byte buffer; // [xsp+4h] [xbp-3Ch] BYREF
  unsigned __int8 v14; // [xsp+5h] [xbp-3Bh]
  __int64 v15; // [xsp+8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !stream || !source )
  {
    v5 = 40;
LABEL_10:
    v12 = v5;
    return v5;
  }
  memory = source->memory;
  v5 = __FT_Stream_Seek(source, 0);
  if ( v5 )
    goto LABEL_10;
  v5 = __FT_Stream_Read(source, &buffer, 2u);
  if ( v5 )
    goto LABEL_10;
  if ( buffer != 31 || v14 != 157 )
  {
    v5 = 3;
    goto LABEL_10;
  }
  v12 = 0;
  *&stream->pathname.value = 0u;
  *&stream->close = 0u;
  *&stream->cursor = 0u;
  *&stream->base = 0u;
  *&stream->pos = 0u;
  stream->memory = memory;
  v6 = __ft_mem_alloc(memory, 4360, &v12);
  v5 = v12;
  if ( !v12 )
  {
    *v6 = source;
    v6[1] = stream;
    v8 = stream->memory;
    v9.value = v6;
    v6[544] = v6 + 542;
    v6[543] = v6 + 542;
    v6[2] = v8;
    v6[542] = 0;
    v10 = __FT_Stream_Seek(source, 0);
    if ( v10 || (v10 = __FT_Stream_Read(source, &buffer, 2u)) != 0 || (v10 = 3, buffer != 31) || v14 != 157 )
    {
      v12 = v10;
      __ft_mem_free(memory, v9.pointer);
      return v12;
    }
    *(v9.value + 216) = 0u;
    *(v9.value + 200) = 0u;
    *(v9.value + 184) = 0u;
    *(v9.value + 168) = 0u;
    *(v9.value + 152) = 0u;
    *(v9.value + 136) = 0u;
    *(v9.value + 120) = 0u;
    *(v9.value + 104) = 0u;
    *(v9.value + 88) = 0u;
    *(v9.value + 72) = 0u;
    *(v9.value + 56) = 0u;
    *(v9.value + 40) = 0u;
    *(v9.value + 24) = 0u;
    *(v9.value + 224) = source;
    *(v9.value + 232) = 0;
    v11 = source->memory;
    *(v9.value + 136) = v9.value + 160;
    *(v9.value + 152) = 64;
    *(v9.value + 84) = 9;
    *(v9.value + 112) = 0;
    *(v9.value + 120) = 0;
    *(v9.value + 128) = 0;
    *(v9.value + 64) = 0;
    *(v9.value + 144) = 0;
    *(v9.value + 48) = 0;
    *(v9.value + 56) = 0;
    *(v9.value + 24) = 0;
    *(v9.value + 232) = v11;
    v12 = 0;
    stream->descriptor = v9;
  }
  stream->base = 0;
  *&stream->size = xmmword_BC6E10;
  stream->read = _ft_lzw_stream_io;
  stream->close = _ft_lzw_stream_close;
  return v5;
}
// BC6E10: using guessed type __int128 xmmword_BC6E10;
