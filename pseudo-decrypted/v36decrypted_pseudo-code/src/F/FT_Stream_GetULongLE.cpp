//
// Group: FT_Stream_GetULongLE
// Total functions: 2
//

//----- (0000000000181AB0) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Stream_GetULongLE(FT_Stream stream)
{
  return _FT_Stream_GetULongLE(stream);
}

//----- (0000000000A8A7C0) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_GetULongLE(FT_Stream stream)
{
  unsigned __int8 *cursor; // x9
  __int64 v2; // x8
  unsigned __int8 v3; // w10
  unsigned __int8 v4; // w11
  unsigned int v5; // t1
  FT_ULong v6; // x8

  cursor = stream->cursor;
  if ( cursor + 3 >= stream->limit )
  {
    v6 = 0;
  }
  else
  {
    v2 = cursor[3];
    v3 = cursor[2];
    v4 = cursor[1];
    v5 = *cursor;
    cursor += 4;
    v6 = (v2 << 24) | (v3 << 16) | (v4 << 8) | v5;
  }
  stream->cursor = cursor;
  return v6;
}
