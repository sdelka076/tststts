//
// Group: FT_Stream_GetUShort
// Total functions: 2
//

//----- (000000000017F4E0) ----------------------------------------------------
// attributes: thunk
FT_UShort __fastcall __FT_Stream_GetUShort(FT_Stream stream)
{
  return _FT_Stream_GetUShort(stream);
}

//----- (0000000000A8A6E0) ----------------------------------------------------
FT_UShort __fastcall _FT_Stream_GetUShort(FT_Stream stream)
{
  unsigned __int8 *cursor; // x9
  unsigned int v2; // t1
  unsigned int v3; // w8

  cursor = stream->cursor;
  if ( cursor + 1 >= stream->limit )
  {
    LOWORD(v3) = 0;
  }
  else
  {
    v2 = *cursor;
    cursor += 2;
    v3 = bswap32(v2) >> 16;
  }
  stream->cursor = cursor;
  return v3;
}
