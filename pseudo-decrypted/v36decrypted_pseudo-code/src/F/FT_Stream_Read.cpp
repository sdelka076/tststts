//
// Group: FT_Stream_Read
// Total functions: 2
//

//----- (000000000017E7B0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_Read(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  return _FT_Stream_Read(stream, buffer, count);
}

//----- (0000000000A89800) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_Read(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  unsigned __int64 size; // x8
  unsigned __int64 pos; // x21
  FT_ULong v5; // x9
  FT_Stream_IoFunc read; // x8
  FT_ULong v9; // x22
  FT_Error result; // w0

  size = stream->size;
  pos = stream->pos;
  v5 = size - pos;
  if ( size <= pos )
    return 85;
  read = stream->read;
  if ( read )
  {
    v9 = read(stream, stream->pos, buffer, count);
  }
  else
  {
    if ( v5 <= count )
      v9 = v5;
    else
      v9 = count;
    __memcpy(buffer, &stream->base[pos], v9);
  }
  if ( v9 >= count )
    result = 0;
  else
    result = 85;
  stream->pos = v9 + pos;
  return result;
}
