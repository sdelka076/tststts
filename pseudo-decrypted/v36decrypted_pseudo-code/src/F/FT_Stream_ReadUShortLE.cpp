//
// Group: FT_Stream_ReadUShortLE
// Total functions: 2
//

//----- (00000000001814D0) ----------------------------------------------------
// attributes: thunk
FT_UShort __fastcall __FT_Stream_ReadUShortLE(FT_Stream stream, FT_Error *error)
{
  return _FT_Stream_ReadUShortLE(stream, error);
}

//----- (0000000000A8A8BC) ----------------------------------------------------
FT_UShort __fastcall _FT_Stream_ReadUShortLE(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // x1
  FT_Stream_IoFunc read; // x8
  FT_UShort *v6; // x8
  FT_UShort result; // w0
  _BYTE v8[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *error = 0;
  pos = stream->pos;
  if ( pos + 1 >= stream->size )
    goto Fail;
  read = stream->read;
  if ( read )
  {
    if ( read(stream, pos, v8, 2u) == 2 )
    {
      pos = stream->pos;
      v6 = v8;
      goto LABEL_7;
    }
Fail:
    *error = 85;
    return 0;
  }
  v6 = &stream->base[pos];
  if ( !v6 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = *v6;
LABEL_9:
  stream->pos = pos + 2;
  return result;
}
