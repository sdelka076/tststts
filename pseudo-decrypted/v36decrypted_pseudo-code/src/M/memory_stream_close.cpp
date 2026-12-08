//
// Group: memory_stream_close
// Total functions: 1
//

//----- (0000000000A8C500) ----------------------------------------------------
void __fastcall _memory_stream_close(FT_Stream stream)
{
  if ( stream->base )
    (stream->memory->free)();
  stream->close = 0;
  stream->base = 0;
  stream->size = 0;
}
