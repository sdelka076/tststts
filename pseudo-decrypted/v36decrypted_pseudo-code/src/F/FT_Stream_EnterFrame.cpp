//
// Group: FT_Stream_EnterFrame
// Total functions: 2
//

//----- (0000000000180080) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_EnterFrame(FT_Stream stream, FT_ULong count)
{
  return _FT_Stream_EnterFrame(stream, count);
}

//----- (0000000000A8A4C4) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_EnterFrame(FT_Stream stream, FT_ULong count)
{
  FT_Stream_IoFunc read; // x8
  FT_Error result; // w0
  unsigned __int64 v6; // x8
  unsigned __int64 size; // x9
  bool v8; // cc
  FT_ULong v9; // x9
  unsigned __int8 *v10; // x9
  unsigned __int8 *v11; // x8
  FT_Memory memory; // x21
  __int64 v13; // x0
  unsigned __int8 *v14; // x2
  unsigned __int64 pos; // x1
  FT_ULong v16; // x0
  unsigned __int8 *base; // x1
  FT_ULong v18; // x22
  unsigned __int64 v19; // x8

  read = stream->read;
  if ( read )
  {
    if ( stream->size < count )
      return 85;
    memory = stream->memory;
    if ( count < 1 )
    {
      if ( count )
      {
        stream->base = 0;
        return 6;
      }
      v14 = 0;
    }
    else
    {
      v13 = memory->alloc(stream->memory, count);
      if ( !v13 )
      {
        stream->base = 0;
        return 64;
      }
      read = stream->read;
      v14 = v13;
    }
    pos = stream->pos;
    stream->base = v14;
    v16 = (read)(stream, pos);
    base = stream->base;
    v18 = v16;
    if ( v16 >= count )
    {
      result = 0;
    }
    else
    {
      if ( base )
        (memory->free)(memory);
      base = 0;
      result = 85;
      stream->base = 0;
    }
    v19 = stream->pos;
    stream->cursor = base;
    stream->limit = &base[count];
    stream->pos = v19 + v18;
  }
  else
  {
    size = stream->size;
    v6 = stream->pos;
    result = 85;
    v8 = size > v6;
    v9 = size - v6;
    if ( v8 && v9 >= count )
    {
      v10 = stream->base;
      stream->pos = v6 + count;
      v11 = &v10[v6];
      stream->cursor = v11;
      stream->limit = &v11[count];
      return 0;
    }
  }
  return result;
}
