//
// Group: png_format_buffer
// Total functions: 1
//

//----- (0000000000B00F60) ----------------------------------------------------
void __fastcall _png_format_buffer(png_const_structrp png_ptr, png_charp buffer, png_const_charp error_message)
{
  unsigned __int64 chunk_name; // x8
  png_uint_32 chunk_name_high; // w10
  __int64 v5; // x10
  char v6; // w11
  char v7; // w12
  char v8; // w11
  char v9; // w13
  char v10; // w15
  char *v11; // x11
  __int64 v12; // x14
  __int64 v13; // x11
  char v14; // w13
  char v15; // w15
  char *v16; // x14
  __int64 v17; // x10
  __int64 v18; // x13
  char v19; // w8
  char *v20; // x14
  __int64 v21; // x11
  int v22; // w9
  __int64 v23; // x8
  char *v24; // x10
  int v25; // w11
  bool v26; // zf

  chunk_name = png_ptr->chunk_name;
  chunk_name_high = HIBYTE(png_ptr->chunk_name);
  if ( chunk_name_high - 65 > 0x39 || chunk_name_high - 91 <= 5 )
  {
    v6 = png_digit[chunk_name >> 28];
    v7 = png_digit[(chunk_name >> 24) & 0xF];
    *buffer = 91;
    buffer[3] = 93;
    buffer[1] = v6;
    buffer[2] = v7;
    v5 = 4;
  }
  else
  {
    *buffer = chunk_name_high;
    v5 = 1;
  }
  if ( BYTE2(chunk_name) - 65 > 0x39 || BYTE2(chunk_name) - 91 < 6 )
  {
    v9 = png_digit[(chunk_name >> 20) & 0xF];
    v10 = png_digit[(chunk_name >> 16) & 0xF];
    v11 = &buffer[v5];
    v12 = v5 | 2;
    v5 = (v5 + 3);
    *v11 = 91;
    v11[1] = v9;
    v8 = 93;
    buffer[v12] = v10;
  }
  else
  {
    v8 = BYTE2(chunk_name);
  }
  buffer[v5] = v8;
  v13 = v5 + 1;
  if ( BYTE1(chunk_name) - 65 > 0x39 || BYTE1(chunk_name) - 91 < 6 )
  {
    v14 = png_digit[chunk_name >> 12];
    v15 = png_digit[(chunk_name >> 8) & 0xF];
    v16 = &buffer[v5];
    buffer[v13] = 91;
    v13 = (v5 + 4);
    LOBYTE(v5) = 93;
    v16[2] = v14;
    v16[3] = v15;
  }
  else
  {
    LODWORD(v5) = chunk_name >> 8;
  }
  buffer[v13] = v5;
  v17 = v13 + 1;
  if ( chunk_name - 65 > 0x39 || chunk_name - 91 < 6 )
  {
    v18 = chunk_name >> 4;
    v19 = png_digit[chunk_name & 0xF];
    LOBYTE(v18) = png_digit[v18];
    v20 = &buffer[v13];
    buffer[v17] = 91;
    v17 = (v13 + 4);
    v20[3] = v19;
    LOBYTE(chunk_name) = 93;
    v20[2] = v18;
  }
  v21 = v17 + 1;
  buffer[v17] = chunk_name;
  if ( error_message )
  {
    v22 = v17 + 3;
    v23 = 0;
    buffer[v21] = 58;
    buffer[v17 + 2] = 32;
    v24 = &buffer[v17 + 3];
    while ( error_message[v23] )
    {
      v25 = v23 + 1;
      v26 = v23 == 194;
      v24[v23] = error_message[v23];
      ++v23;
      if ( v26 )
      {
        LODWORD(v21) = v22 + v25;
        goto LABEL_22;
      }
    }
    buffer[v22 + v23] = 0;
  }
  else
  {
LABEL_22:
    buffer[v21] = 0;
  }
}
