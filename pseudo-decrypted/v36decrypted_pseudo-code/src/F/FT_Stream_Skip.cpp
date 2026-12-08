//
// Group: FT_Stream_Skip
// Total functions: 2
//

//----- (000000000017F650) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_Skip(FT_Stream stream, FT_Long distance)
{
  return _FT_Stream_Skip(stream, distance);
}

//----- (0000000000A89890) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_Skip(FT_Stream stream, FT_Long distance)
{
  unsigned __int64 pos; // x9
  FT_Stream_IoFunc read; // x8
  unsigned __int64 v5; // x20

  if ( distance < 0 )
    return 85;
  pos = stream->pos;
  read = stream->read;
  v5 = pos + distance;
  if ( read )
  {
    if ( read(stream, pos + distance, 0, 0) )
      return 85;
  }
  else if ( stream->size < v5 )
  {
    return 85;
  }
  stream->pos = v5;
  return 0;
}
