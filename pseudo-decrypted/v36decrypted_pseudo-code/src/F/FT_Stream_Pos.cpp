//
// Group: FT_Stream_Pos
// Total functions: 2
//

//----- (00000000001812D0) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Stream_Pos(FT_Stream stream)
{
  return _FT_Stream_Pos(stream);
}

//----- (0000000000A8A378) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_Pos(FT_Stream stream)
{
  return stream->pos;
}
