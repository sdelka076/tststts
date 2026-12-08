//
// Group: FT_Stream_ReadChar
// Total functions: 2
//

//----- (000000000017FF10) ----------------------------------------------------
// attributes: thunk
FT_Char __fastcall __FT_Stream_ReadChar(FT_Stream stream, FT_Error *error)
{
  return _FT_Stream_ReadChar(stream, error);
}

//----- (0000000000A8A804) ----------------------------------------------------
FT_Char __fastcall _FT_Stream_ReadChar(FT_Stream stream, FT_Error *error)
{
  FT_Stream_IoFunc read; // x8
  unsigned __int64 pos; // x1
  FT_Char result; // w0
  unsigned __int8 v7[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = 0;
  *error = 0;
  read = stream->read;
  pos = stream->pos;
  if ( read )
  {
    if ( read(stream, pos, v7, 1u) == 1 )
    {
      pos = stream->pos;
      result = v7[0];
LABEL_6:
      stream->pos = pos + 1;
      return result;
    }
  }
  else if ( pos < stream->size )
  {
    result = stream->base[pos];
    v7[0] = stream->base[pos];
    goto LABEL_6;
  }
  *error = 85;
  return 0;
}
