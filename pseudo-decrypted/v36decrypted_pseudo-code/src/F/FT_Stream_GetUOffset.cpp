//
// Group: FT_Stream_GetUOffset
// Total functions: 1
//

//----- (0000000000A8A738) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_GetUOffset(FT_Stream stream)
{
  unsigned __int8 *cursor; // x9
  __int64 v2; // x8
  unsigned __int8 v3; // w10
  __int64 v4; // x11
  FT_ULong v5; // x8

  cursor = stream->cursor;
  if ( cursor + 2 >= stream->limit )
  {
    v5 = 0;
  }
  else
  {
    v2 = *cursor;
    v3 = cursor[1];
    v4 = cursor[2];
    cursor += 3;
    v5 = (v2 << 16) | (v3 << 8) | v4;
  }
  stream->cursor = cursor;
  return v5;
}
