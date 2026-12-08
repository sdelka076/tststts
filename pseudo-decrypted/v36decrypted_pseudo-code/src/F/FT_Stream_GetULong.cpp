//
// Group: FT_Stream_GetULong
// Total functions: 2
//

//----- (0000000000182370) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Stream_GetULong(FT_Stream stream)
{
  return _FT_Stream_GetULong(stream);
}

//----- (0000000000A8A778) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_GetULong(FT_Stream stream)
{
  unsigned __int8 *cursor; // x9
  __int64 v2; // x12
  unsigned __int64 v3; // x8
  FT_ULong v4; // x8

  cursor = stream->cursor;
  if ( cursor + 3 >= stream->limit )
  {
    v4 = 0;
  }
  else
  {
    v2 = cursor[3];
    v3 = (*cursor << 24) | (cursor[1] << 16) | (cursor[2] << 8);
    cursor += 4;
    v4 = v3 | v2;
  }
  stream->cursor = cursor;
  return v4;
}
