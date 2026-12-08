//
// Group: FT_Stream_New
// Total functions: 2
//

//----- (0000000000182020) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_New(FT_Library library, const FT_Open_Args *args, FT_Stream *astream)
{
  return _FT_Stream_New(library, args, astream);
}

//----- (0000000000A8383C) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_New(FT_Library library, const FT_Open_Args *args, FT_Stream *astream)
{
  FT_Memory memory; // x20
  FT_StreamRec_ *v6; // x0
  FT_UInt flags; // w8
  FT_Stream stream; // x21
  FT_Error v9; // w23
  __int128 v10; // q0

  *astream = 0;
  if ( !library )
    return 33;
  if ( !args )
    return 6;
  memory = library->memory;
  v6 = library->memory->alloc(library->memory, 80);
  if ( v6 )
  {
    *&v6->pathname.value = 0u;
    *&v6->close = 0u;
    *&v6->cursor = 0u;
    *&v6->base = 0u;
    *&v6->pos = 0u;
    v6->memory = memory;
    flags = args->flags;
    stream = v6;
    if ( (args->flags & 1) == 0 )
    {
      if ( (flags & 4) != 0 )
      {
        v9 = __FT_Stream_Open(v6, args->pathname);
        stream->pathname.value = args->pathname;
        if ( !v9 )
          goto LABEL_13;
      }
      else
      {
        if ( (flags & 2) != 0 && args->stream )
        {
          memory->free(memory, v6);
          stream = args->stream;
LABEL_13:
          v9 = 0;
          stream->memory = memory;
LABEL_18:
          *astream = stream;
          return v9;
        }
        v9 = 6;
      }
      memory->free(memory, stream);
      stream = 0;
      goto LABEL_18;
    }
    v10 = *&args->memory_base;
    v6->pos = 0;
    v6->cursor = 0;
    v6->read = 0;
    v6->close = 0;
    *&v6->base = v10;
    goto LABEL_13;
  }
  return 64;
}
