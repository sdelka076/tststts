//
// Group: FT_Stream_Close
// Total functions: 2
//

//----- (000000000017FBF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Stream_Close(FT_Stream stream)
{
  _FT_Stream_Close(stream);
}

//----- (0000000000A839C0) ----------------------------------------------------
void __fastcall _FT_Stream_Close(FT_Stream stream)
{
  void (*close)(void); // x1

  if ( stream )
  {
    close = stream->close;
    if ( close )
      close();
  }
}
