//
// Group: FT_Stream_GetChar
// Total functions: 2
//

//----- (0000000000182690) ----------------------------------------------------
// attributes: thunk
FT_Char __fastcall __FT_Stream_GetChar(FT_Stream stream)
{
  return _FT_Stream_GetChar(stream);
}

//----- (0000000000A8A6BC) ----------------------------------------------------
FT_Char __fastcall _FT_Stream_GetChar(FT_Stream stream)
{
  unsigned __int8 *cursor; // x8

  cursor = stream->cursor;
  if ( cursor >= stream->limit )
    return 0;
  stream->cursor = cursor + 1;
  return *cursor;
}
