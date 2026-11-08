//
// Group: crc32_z
// Total functions: 1
//

//----- (00000000001930A8) ----------------------------------------------------
__int64 __fastcall _crc32_z(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // w13
  __int64 v4; // x11
  __int64 i; // x12
  int *v6; // x9
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x11
  int v10; // t1
  unsigned int v11; // w13
  unsigned int v12; // w13
  unsigned int v13; // w13
  unsigned int v14; // w13
  unsigned int v15; // w13
  unsigned int v16; // w13
  int v17; // w0
  int v18; // w4
  unsigned int v19; // w13
  unsigned int v20; // w13
  int *v21; // x14
  int v22; // t1

  if ( !a2 )
    return 0;
  v3 = ~a1;
  if ( !a3 )
    return ~v3;
  v4 = 0;
  for ( i = a3 - 32; ; --i )
  {
    v6 = (a2 + v4);
    if ( ((a2 + v4) & 3) == 0 )
      break;
    ++v4;
    v3 = crc_table[v3 ^ *v6] ^ (v3 >> 8);
    if ( a3 == v4 )
      return ~v3;
  }
  v8 = a3 - v4;
  if ( (a3 - v4) < 0x20 )
  {
    v9 = v8 - 4;
    if ( v8 < 4 )
      goto LABEL_10;
LABEL_15:
    v21 = v6;
    do
    {
      v22 = *v21++;
      v8 -= 4LL;
      v3 = crc_table[((v22 ^ v3) >> 8) + 512]
         ^ crc_table[(v22 ^ v3) + 768]
         ^ crc_table[((v22 ^ v3) >> 16) + 256]
         ^ crc_table[(v22 ^ v3) >> 24];
    }
    while ( v8 > 3 );
    v6 += (v9 >> 2) + 1;
    v8 = v9 & 3;
    if ( (v9 & 3) == 0 )
      return ~v3;
    goto LABEL_11;
  }
  do
  {
    v11 = *v6 ^ v3;
    v8 -= 32LL;
    v12 = crc_table[BYTE1(v11) + 512]
        ^ crc_table[v11 + 768]
        ^ crc_table[BYTE2(v11) + 256]
        ^ crc_table[HIBYTE(v11)]
        ^ v6[1];
    v13 = crc_table[BYTE1(v12) + 512]
        ^ crc_table[v12 + 768]
        ^ crc_table[BYTE2(v12) + 256]
        ^ crc_table[HIBYTE(v12)]
        ^ v6[2];
    v14 = crc_table[BYTE1(v13) + 512]
        ^ crc_table[v13 + 768]
        ^ crc_table[BYTE2(v13) + 256]
        ^ crc_table[HIBYTE(v13)]
        ^ v6[3];
    v15 = crc_table[BYTE1(v14) + 512]
        ^ crc_table[v14 + 768]
        ^ crc_table[BYTE2(v14) + 256]
        ^ crc_table[HIBYTE(v14)]
        ^ v6[4];
    v16 = crc_table[BYTE1(v15) + 512]
        ^ crc_table[v15 + 768]
        ^ crc_table[BYTE2(v15) + 256]
        ^ crc_table[HIBYTE(v15)]
        ^ v6[5];
    v17 = v6[6];
    v18 = v6[7];
    v6 += 8;
    v19 = crc_table[BYTE1(v16) + 512]
        ^ crc_table[v16 + 768]
        ^ crc_table[BYTE2(v16) + 256]
        ^ crc_table[HIBYTE(v16)]
        ^ v17;
    v20 = crc_table[BYTE1(v19) + 512]
        ^ crc_table[v19 + 768]
        ^ crc_table[BYTE2(v19) + 256]
        ^ crc_table[HIBYTE(v19)]
        ^ v18;
    v3 = crc_table[BYTE1(v20) + 512] ^ crc_table[v20 + 768] ^ crc_table[BYTE2(v20) + 256] ^ crc_table[HIBYTE(v20)];
  }
  while ( v8 > 0x1F );
  v6 = (a2 + (i & 0xFFFFFFFFFFFFFFE0LL) + v4 + 32);
  v8 = a3 - (i & 0xFFFFFFFFFFFFFFE0LL) - v4 - 32;
  v9 = a3 - (i & 0xFFFFFFFFFFFFFFE0LL) - v4 - 36;
  if ( v8 >= 4 )
    goto LABEL_15;
LABEL_10:
  while ( v8 )
  {
LABEL_11:
    v10 = *v6;
    v6 = (v6 + 1);
    --v8;
    v3 = crc_table[v3 ^ v10] ^ (v3 >> 8);
  }
  return ~v3;
}
// 1018214: using guessed type _DWORD crc_table[2048];
