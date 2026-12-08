//
// Group: ft_gzip_check_header
// Total functions: 1
//

//----- (0000000000AD7A98) ----------------------------------------------------
FT_Error __fastcall _ft_gzip_check_header(FT_Stream stream)
{
  FT_Error v2; // w8
  FT_Error v4; // w0
  unsigned __int8 v5; // w9
  FT_Char v6; // w0
  int v7; // w9
  FT_Char v8; // w0
  int v9; // w9
  FT_UShort v10; // w0
  FT_Error v11; // [xsp+0h] [xbp-30h] BYREF
  FT_Byte buffer[3]; // [xsp+4h] [xbp-2Ch] BYREF
  unsigned __int8 v13; // [xsp+7h] [xbp-29h]
  __int64 v14; // [xsp+8h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = __FT_Stream_Seek(stream, 0);
  v11 = v2;
  if ( v2 )
    return v2;
  v2 = __FT_Stream_Read(stream, buffer, 4u);
  v11 = v2;
  if ( v2 )
    return v2;
  if ( buffer[0] != 31 || buffer[1] != 139 || buffer[2] != 8 || v13 >= 0x20u )
  {
    v2 = 3;
    v11 = 3;
    return v2;
  }
  v4 = __FT_Stream_Skip(stream, 6);
  v5 = v13;
  v11 = v4;
  if ( (v13 & 4) != 0 )
  {
    v10 = __FT_Stream_ReadUShortLE(stream, &v11);
    v2 = v11;
    if ( v11 )
      return v2;
    v2 = __FT_Stream_Skip(stream, v10);
    v11 = v2;
    if ( v2 )
      return v2;
    v5 = v13;
    if ( (v13 & 8) == 0 )
      goto LABEL_19;
  }
  else
  {
    v2 = v4;
    if ( (v13 & 8) == 0 )
      goto LABEL_19;
  }
  do
  {
    v6 = __FT_Stream_ReadChar(stream, &v11);
    v2 = v11;
    if ( v6 )
      v7 = 0;
    else
      v7 = 3;
    if ( v11 )
      v7 = 2;
  }
  while ( !v7 );
  if ( v7 != 3 )
    return v2;
  v5 = v13;
LABEL_19:
  if ( (v5 & 0x10) == 0 )
    goto LABEL_28;
  do
  {
    v8 = __FT_Stream_ReadChar(stream, &v11);
    v2 = v11;
    if ( v8 )
      v9 = 0;
    else
      v9 = 5;
    if ( v11 )
      v9 = 2;
  }
  while ( !v9 );
  if ( v9 == 5 )
  {
    v5 = v13;
LABEL_28:
    if ( (v5 & 2) != 0 )
    {
      v2 = __FT_Stream_Skip(stream, 2);
      v11 = v2;
    }
  }
  return v2;
}
