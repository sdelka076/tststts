//
// Group: check_type1_format
// Total functions: 1
//

//----- (0000000000AC0E68) ----------------------------------------------------
FT_Error __fastcall _check_type1_format(FT_Stream stream, const char *header_string, size_t header_length)
{
  int v6; // w22
  FT_UShort v7; // w0
  FT_UShort v9; // w23
  FT_Error v10; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __FT_Stream_Seek(stream, 0);
  if ( !v6 )
  {
    v7 = __FT_Stream_ReadUShort(stream, &v10);
    v6 = v10;
    if ( !v10 )
    {
      v9 = v7;
      if ( (v7 + 0x7FFF) >= 2u )
        goto LABEL_7;
      __FT_Stream_ReadULongLE(stream, &v10);
      v6 = v10;
      if ( v10 )
        return v6;
      if ( v9 != 32769 )
      {
LABEL_7:
        v6 = __FT_Stream_Seek(stream, 0);
        if ( v6 )
          return v6;
      }
      v6 = __FT_Stream_EnterFrame(stream, header_length);
      if ( !v6 )
      {
        v6 = 2 * (__memcmp(stream->cursor, header_string, header_length) != 0);
        __FT_Stream_ExitFrame(stream);
      }
    }
  }
  return v6;
}
