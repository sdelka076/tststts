//
// Group: FT_Stream_OpenMemory
// Total functions: 2
//

//----- (0000000000181500) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Stream_OpenMemory(FT_Stream stream, const FT_Byte *base, FT_ULong size)
{
  _FT_Stream_OpenMemory(stream, base, size);
}

//----- (0000000000A83950) ----------------------------------------------------
void __fastcall _FT_Stream_OpenMemory(FT_Stream stream, const FT_Byte *base, FT_ULong size)
{
  stream->base = base;
  stream->size = size;
  stream->pos = 0;
  stream->cursor = 0;
  stream->read = 0;
  stream->close = 0;
}
