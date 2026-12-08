//
// Group: FT_Stream_ExtractFrame
// Total functions: 2
//

//----- (0000000000180250) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_ExtractFrame(FT_Stream stream, FT_ULong count, FT_Byte **pbytes)
{
  return _FT_Stream_ExtractFrame(stream, count, pbytes);
}

//----- (0000000000A8A490) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_ExtractFrame(FT_Stream stream, FT_ULong count, FT_Byte **pbytes)
{
  FT_Error result; // w0

  result = __FT_Stream_EnterFrame(stream, count);
  if ( !result )
  {
    *pbytes = stream->cursor;
    stream->cursor = 0;
    stream->limit = 0;
  }
  return result;
}
