//
// Group: FT_Stream_Seek
// Total functions: 2
//

//----- (000000000017F620) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_Seek(FT_Stream stream, FT_ULong pos)
{
  return _FT_Stream_Seek(stream, pos);
}

//----- (0000000000A897A4) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_Seek(FT_Stream stream, FT_ULong pos)
{
  FT_Stream_IoFunc read; // x8

  read = stream->read;
  if ( read )
  {
    if ( read(stream, pos, 0, 0) )
      return 85;
  }
  else if ( stream->size < pos )
  {
    return 85;
  }
  stream->pos = pos;
  return 0;
}
