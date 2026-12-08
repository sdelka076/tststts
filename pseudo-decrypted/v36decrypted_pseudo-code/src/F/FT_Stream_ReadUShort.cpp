//
// Group: FT_Stream_ReadUShort
// Total functions: 2
//

//----- (000000000017F490) ----------------------------------------------------
// attributes: thunk
FT_UShort __fastcall __FT_Stream_ReadUShort(FT_Stream stream, FT_Error *error)
{
  return _FT_Stream_ReadUShort(stream, error);
}

//----- (0000000000A898F4) ----------------------------------------------------
FT_UShort __fastcall _FT_Stream_ReadUShort(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // x1
  FT_Stream_IoFunc read; // x8
  unsigned __int8 *v6; // x8
  unsigned int v7; // w0
  _BYTE v9[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *error = 0;
  pos = stream->pos;
  if ( pos + 1 < stream->size )
  {
    read = stream->read;
    if ( !read )
    {
      v6 = &stream->base[pos];
      if ( !v6 )
      {
        LOWORD(v7) = 0;
        goto LABEL_9;
      }
LABEL_7:
      v7 = bswap32(*v6) >> 16;
LABEL_9:
      stream->pos = pos + 2;
      return v7;
    }
    if ( read(stream, pos, v9, 2u) == 2 )
    {
      pos = stream->pos;
      v6 = v9;
      goto LABEL_7;
    }
  }
  *error = 85;
  LOWORD(v7) = 0;
  return v7;
}
