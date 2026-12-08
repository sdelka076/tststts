//
// Group: FT_Stream_OpenGzip
// Total functions: 2
//

//----- (0000000000180570) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_OpenGzip(FT_Stream stream, FT_Stream source)
{
  return _FT_Stream_OpenGzip(stream, source);
}

//----- (0000000000AD7808) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_OpenGzip(FT_Stream stream, FT_Stream source)
{
  FT_MemoryRec_ *memory; // x20
  _QWORD *v5; // x0
  FT_StreamDesc v6; // x21
  FT_ULong pos; // x25
  unsigned __int64 *p_size; // x8
  FT_Memory v10; // x9
  FT_Error v11; // w0
  FT_Memory v12; // x8
  const char *v13; // x2
  __int64 v14; // x3
  FT_ULong v15; // x0
  FT_ULong v16; // x23
  unsigned __int64 v17; // x24
  FT_Byte *v18; // x0
  unsigned __int8 *v19; // x22
  FT_Error v20; // [xsp+0h] [xbp-50h] BYREF
  FT_Error v21; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v22; // [xsp+8h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !stream || !source )
    return 40;
  memory = source->memory;
  v20 = _ft_gzip_check_header(source);
  if ( !v20 )
  {
    *&stream->pathname.value = 0u;
    *&stream->close = 0u;
    *&stream->cursor = 0u;
    *&stream->base = 0u;
    *&stream->pos = 0u;
    stream->memory = memory;
    v5 = __ft_mem_qalloc(memory, 8360, &v20);
    v6.value = v5;
    if ( v20 )
      goto LABEL_5;
    *v5 = source;
    v5[1] = stream;
    v10 = stream->memory;
    v5[1044] = v5 + 1042;
    v5[1043] = v5 + 1042;
    v5[2] = v10;
    v5[1042] = 0;
    v11 = _ft_gzip_check_header(source);
    if ( !v11 )
    {
      *(v6.value + 136) = __FT_Stream_Pos(source);
      *(v6.value + 88) = _ft_gzip_alloc;
      *(v6.value + 96) = _ft_gzip_free;
      v12 = source->memory;
      *(v6.value + 32) = 0;
      *(v6.value + 104) = v12;
      *(v6.value + 24) = v6.value + 4240;
      if ( !_inflateInit2_((v6.value + 24), 0xFFFFFFF1, v13, v14) && *(v6.value + 24) )
      {
        v20 = 0;
        stream->descriptor = v6;
LABEL_5:
        pos = source->pos;
        if ( __FT_Stream_Seek(source, source->size - 4) )
        {
          p_size = &stream->size;
LABEL_7:
          *p_size = 0x7FFFFFFF;
LABEL_28:
          stream->pos = 0;
          stream->base = 0;
          stream->read = _ft_gzip_stream_io;
          stream->close = _ft_gzip_stream_close;
          return v20;
        }
        v15 = __FT_Stream_ReadULongLE(source, &v21);
        v16 = v15;
        if ( v21 )
          v17 = 0;
        else
          v17 = v15;
        __FT_Stream_Seek(source, pos);
        if ( v17 - 1 > 0x9FFE )
        {
          p_size = &stream->size;
          if ( !v17 )
            goto LABEL_7;
        }
        else
        {
          v18 = __ft_mem_alloc(memory, v17, &v20);
          if ( !v20 )
          {
            v19 = v18;
            if ( _ft_gzip_file_io(v6.value, 0, v18, v17) == v17 )
            {
              _inflateEnd((v6.value + 24));
              *(v6.value + 48) = 0;
              *(v6.value + 56) = 0;
              *(v6.value + 32) = 0;
              *(v6.value + 96) = 0;
              *(v6.value + 104) = 0;
              *v6.value = 0u;
              *(v6.value + 16) = 0u;
              *(v6.value + 88) = 0;
              __ft_mem_free(memory, v6.pointer);
              stream->base = v19;
              stream->size = v17;
              stream->pos = 0;
              stream->descriptor.value = 0;
              stream->read = 0;
              stream->close = _ft_gzip_stream_close;
              return v20;
            }
            _ft_gzip_file_io(v6.value, 0, 0, 0);
            __ft_mem_free(memory, v19);
          }
          v20 = 0;
          p_size = &stream->size;
        }
        *p_size = v16;
        goto LABEL_28;
      }
      v11 = 3;
    }
    v20 = v11;
    __ft_mem_free(memory, v6.pointer);
  }
  return v20;
}
// AD7950: variable 'v13' is possibly undefined
// AD7950: variable 'v14' is possibly undefined
