//
// Group: FT_Stream_ReadULongLE
// Total functions: 2
//

//----- (0000000000182040) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __FT_Stream_ReadULongLE(FT_Stream stream, FT_Error *error)
{
  return _FT_Stream_ReadULongLE(stream, error);
}

//----- (0000000000A8AA50) ----------------------------------------------------
FT_ULong __fastcall _FT_Stream_ReadULongLE(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // x1
  FT_Stream_IoFunc read; // x8
  unsigned __int8 *v6; // x8
  FT_ULong result; // x0
  _BYTE v8[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *error = 0;
  pos = stream->pos;
  if ( pos + 3 >= stream->size )
    goto Fail;
  read = stream->read;
  if ( read )
  {
    if ( read(stream, pos, v8, 4u) == 4 )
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
  result = (v6[3] << 24) | (v6[2] << 16) | (v6[1] << 8) | *v6;
LABEL_9:
  stream->pos = pos + 4;
  return result;
}
