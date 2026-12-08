//
// Group: FT_Stream_ExitFrame
// Total functions: 2
//

//----- (0000000000181800) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Stream_ExitFrame(FT_Stream stream)
{
  _FT_Stream_ExitFrame(stream);
}

//----- (0000000000A8A67C) ----------------------------------------------------
void __fastcall _FT_Stream_ExitFrame(FT_Stream stream)
{
  if ( stream->read )
  {
    if ( stream->base )
      (stream->memory->free)();
    stream->base = 0;
  }
  stream->cursor = 0;
  stream->limit = 0;
}
