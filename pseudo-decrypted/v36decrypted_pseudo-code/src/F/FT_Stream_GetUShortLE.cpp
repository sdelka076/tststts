//
// Group: FT_Stream_GetUShortLE
// Total functions: 2
//

//----- (000000000017FE30) ----------------------------------------------------
// attributes: thunk
FT_UShort __fastcall __FT_Stream_GetUShortLE(FT_Stream stream)
{
  return _FT_Stream_GetUShortLE(stream);
}

//----- (0000000000A8A710) ----------------------------------------------------
FT_UShort __fastcall _FT_Stream_GetUShortLE(FT_Stream stream)
{
  unsigned __int8 *cursor; // x9
  FT_UShort v2; // w8
  FT_UShort v3; // t1

  cursor = stream->cursor;
  if ( cursor + 1 >= stream->limit )
  {
    v2 = 0;
  }
  else
  {
    v3 = *cursor;
    cursor += 2;
    v2 = v3;
  }
  stream->cursor = cursor;
  return v2;
}
