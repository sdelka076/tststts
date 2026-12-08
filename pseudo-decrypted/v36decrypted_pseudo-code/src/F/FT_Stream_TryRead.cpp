//
// Group: FT_Stream_TryRead
// Total functions: 2
//

//----- (000000000017E170) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Stream_TryRead(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  return _FT_Stream_TryRead(stream, buffer, count);
}

//----- (0000000000A8A410) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_TryRead(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  unsigned __int64 pos; // x8
  unsigned __int64 size; // x9
  FT_ULong v5; // x10
  FT_Stream_IoFunc read; // x9
  FT_ULong v8; // x20

  size = stream->size;
  pos = stream->pos;
  v5 = size - pos;
  if ( size <= pos )
    return 0;
  read = stream->read;
  if ( read )
  {
    v8 = read(stream, stream->pos, buffer, count);
  }
  else
  {
    if ( v5 <= count )
      v8 = v5;
    else
      v8 = count;
    __memcpy(buffer, &stream->base[pos], v8);
  }
  stream->pos += v8;
  return v8;
}
