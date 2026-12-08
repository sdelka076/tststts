//
// Group: FT_Stream_ReleaseFrame
// Total functions: 2
//

//----- (0000000000180B10) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Stream_ReleaseFrame(FT_Stream stream, FT_Byte **pbytes)
{
  _FT_Stream_ReleaseFrame(stream, pbytes);
}

//----- (0000000000A8A5E8) ----------------------------------------------------
void __fastcall _FT_Stream_ReleaseFrame(FT_Stream stream, FT_Byte **pbytes)
{
  if ( stream && stream->read )
  {
    if ( *pbytes )
      (stream->memory->free)();
    *pbytes = 0;
  }
  *pbytes = 0;
}
