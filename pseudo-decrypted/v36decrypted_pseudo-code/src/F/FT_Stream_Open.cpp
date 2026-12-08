//
// Group: FT_Stream_Open
// Total functions: 2
//

//----- (0000000000180A30) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_Open(FT_Stream stream, const char *filepathname)
{
  return _FT_Stream_Open(stream, filepathname);
}

//----- (0000000000A8E8A0) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_Open(FT_Stream stream, const char *filepathname)
{
  FILE *v3; // x0
  FILE *v4; // x20
  unsigned __int64 v5; // x0

  if ( !stream )
    return 40;
  stream->pathname.value = filepathname;
  stream->base = 0;
  *&stream->pos = 0u;
  *&stream->read = 0u;
  v3 = __fopen(filepathname, "rb");
  if ( !v3 )
    return 1;
  v4 = v3;
  __fseek(v3, 0, 2);
  v5 = __ftell(v4);
  stream->size = v5;
  if ( v5 )
  {
    __fseek(v4, 0, 0);
    stream->descriptor.value = v4;
    stream->read = _ft_ansi_stream_io;
    stream->close = _ft_ansi_stream_close;
    return 0;
  }
  else
  {
    __fclose(v4);
    return 81;
  }
}
