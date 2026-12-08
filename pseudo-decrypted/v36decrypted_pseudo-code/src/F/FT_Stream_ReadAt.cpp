//
// Group: FT_Stream_ReadAt
// Total functions: 2
//

//----- (000000000017FE80) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_ReadAt(FT_Stream stream, FT_ULong pos, FT_Byte *buffer, FT_ULong count)
{
  return _FT_Stream_ReadAt(stream, pos, buffer, count);
}

//----- (0000000000A8A380) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_ReadAt(FT_Stream stream, FT_ULong pos, FT_Byte *buffer, FT_ULong count)
{
  FT_ULong size; // x8
  bool v5; // cc
  FT_ULong v6; // x8
  FT_Stream_IoFunc read; // x9
  FT_ULong v11; // x22
  FT_Error result; // w0

  size = stream->size;
  v5 = size > pos;
  v6 = size - pos;
  if ( !v5 )
    return 85;
  read = stream->read;
  if ( read )
  {
    v11 = read(stream, pos, buffer, count);
  }
  else
  {
    if ( v6 <= count )
      v11 = v6;
    else
      v11 = count;
    __memcpy(buffer, &stream->base[pos], v11);
  }
  if ( v11 >= count )
    result = 0;
  else
    result = 85;
  stream->pos = v11 + pos;
  return result;
}
