//
// Group: FT_Stream_Free
// Total functions: 2
//

//----- (0000000000180170) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Stream_Free(FT_Stream stream, FT_Int external)
{
  _FT_Stream_Free(stream, external);
}

//----- (0000000000A83964) ----------------------------------------------------
void __fastcall _FT_Stream_Free(FT_Stream stream, FT_Int external)
{
  FT_Stream_CloseFunc close; // x8
  FT_Memory memory; // x21

  if ( stream )
  {
    close = stream->close;
    memory = stream->memory;
    if ( close )
      close(stream);
    if ( !external )
      memory->free(memory, stream);
  }
}
