//
// Group: rg_etc1etc1_block
// Total functions: 15
//

//----- (0000000000199310) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::pack_color4(unsigned int a1, unsigned int a2, unsigned int a3, char a4, int a5)
{
  int v5; // w9
  int v6; // w10
  int v7; // w8

  if ( (a4 & 1) != 0 )
  {
    a1 = (15 * a1 + a5) / 0xFF;
    a2 = (15 * a2 + a5) / 0xFF;
    a3 = (15 * a3 + a5) / 0xFF;
  }
  if ( a1 >= 0xF )
    v5 = 15;
  else
    v5 = a1;
  if ( a2 >= 0xF )
    v6 = 15;
  else
    v6 = a2;
  if ( a3 >= 0xF )
    v7 = 15;
  else
    v7 = a3;
  return v7 | (16 * v6) | (v5 << 8);
}

//----- (000000000026156C) ----------------------------------------------------
int *__fastcall rg_etc1::etc1_block::unpack_color4(int *result, int *a2, int *a3, unsigned __int16 a4, char a5)
{
  int v5; // w8
  int v6; // w9
  int v7; // w10

  v5 = a4 & 0xF;
  v6 = a4 >> 4;
  v7 = HIBYTE(a4) & 0xF;
  if ( (a5 & 1) != 0 )
  {
    v5 = a4 & 0xF | (16 * (a4 & 0xF));
    v6 = (a4 >> 4) | (16 * (a4 >> 4));
    v7 = HIBYTE(a4) & 0xF | (16 * (HIBYTE(a4) & 0xF));
  }
  *result = v7;
  *a2 = v6;
  *a3 = v5;
  return result;
}

//----- (000000000028C238) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::pack_delta3(int a1, int a2, int a3)
{
  int v3; // w8
  int v4; // w9
  int v5; // w10

  v3 = a3 + 8;
  v4 = 8 * a2;
  if ( a3 >= 0 )
    v3 = a3;
  v5 = a1 << 6;
  if ( a2 < 0 )
    v4 += 64;
  if ( a1 < 0 )
    v5 += 512;
  return v4 | v5 | v3;
}

//----- (000000000029DB08) ----------------------------------------------------
int *__fastcall rg_etc1::etc1_block::unpack_delta3(int *result, int *a2, int *a3, unsigned __int16 a4)
{
  *result = (a4 >> 6) & 7;
  *a2 = (a4 >> 3) & 7;
  *a3 = a4 & 7;
  if ( *result >= 4 )
    *result -= 8;
  if ( *a2 >= 4 )
    *a2 -= 8;
  if ( *a3 >= 4 )
    *a3 -= 8;
  return result;
}

//----- (0000000000464E38) ----------------------------------------------------
unsigned int *__fastcall rg_etc1::etc1_block::unpack_color5(
        unsigned int *result,
        unsigned int *a2,
        unsigned int *a3,
        unsigned __int16 a4,
        char a5)
{
  unsigned int v5; // w8
  unsigned int v6; // w9
  unsigned int v7; // w10

  v5 = a4 & 0x1F;
  v6 = (a4 >> 5) & 0x1F;
  v7 = (a4 >> 10) & 0x1F;
  if ( (a5 & 1) != 0 )
  {
    v5 = ((a4 & 0x1F) >> 2) & 0xFFFFFF07 | (8 * (a4 & 0x1F));
    v6 = (((a4 >> 5) & 0x1Fu) >> 2) & 0xFFFFFF07 | (8 * ((a4 >> 5) & 0x1F));
    v7 = (((a4 >> 10) & 0x1Fu) >> 2) & 0xFFFFFF07 | (8 * ((a4 >> 10) & 0x1F));
  }
  *result = v7;
  *a2 = v6;
  *a3 = v5;
  return result;
}

//----- (00000000004722B8) ----------------------------------------------------
__int64 __usercall rg_etc1::etc1_block::unpack_color5@<X0>(
        __int64 result@<X0>,
        char a2@<W1>,
        unsigned int a3@<W2>,
        _BYTE *a4@<X8>)
{
  int v4; // w9
  unsigned int v5; // w10
  unsigned int v6; // w11
  char v7; // w10

  LOBYTE(v4) = result & 0x1F;
  v5 = (result >> 5) & 0x1F;
  v6 = (result >> 10) & 0x1F;
  if ( (a2 & 1) != 0 )
  {
    v4 = ((result & 0x1F) >> 2) & 0xFFFFFF07 | (8 * (result & 0x1F));
    v5 = (((result >> 5) & 0x1Fu) >> 2) & 0xFFFFFF07 | (8 * ((result >> 5) & 0x1F));
    v6 = (((result >> 10) & 0x1Fu) >> 2) & 0xFFFFFF07 | (8 * ((result >> 10) & 0x1F));
  }
  a4[1] = v5;
  if ( a3 >= 0xFF )
    v7 = -1;
  else
    v7 = a3;
  *a4 = v6;
  a4[2] = v4;
  a4[3] = v7;
  return result;
}

//----- (00000000004FF36C) ----------------------------------------------------
_BYTE *__fastcall rg_etc1::etc1_block::get_diff_subblock_colors(_BYTE *result, unsigned __int16 a2, int a3)
{
  int v3; // w14
  int v4; // w11
  int v5; // w12
  int v6; // w15
  int v7; // w8
  int v8; // w13
  int v9; // w14
  int v10; // w13
  int v11; // w15
  int v12; // w14
  int v13; // w13
  int v14; // w13
  int v15; // w15
  int v16; // w14
  int v17; // w13
  int v18; // w13
  int v19; // w10
  int v20; // w9
  int v21; // w8

  v3 = rg_etc1::g_etc1_inten_tables[4 * a3];
  v4 = (a2 >> 7) & 0xF8 | (a2 >> 12) & 7;
  v5 = (a2 >> 2) & 0xF8 | (a2 >> 7) & 7;
  v6 = v3 + v4;
  v7 = (a2 >> 2) & 7 | (8 * (a2 & 0x1F));
  v8 = v3 + v5;
  if ( (v3 + v4) >= 0x100 )
    LOBYTE(v6) = ~(v6 >> 31);
  v9 = v3 + v7;
  *result = v6;
  if ( v8 >= 0x100 )
    LOBYTE(v8) = ~(v8 >> 31);
  result[1] = v8;
  if ( v9 >= 0x100 )
    LOBYTE(v9) = ~(v9 >> 31);
  result[2] = v9;
  result[3] = -1;
  v10 = rg_etc1::g_etc1_inten_tables[4 * a3 + 1];
  v11 = v10 + v4;
  v12 = v10 + v5;
  if ( (v10 + v4) >= 0x100 )
    LOBYTE(v11) = ~(v11 >> 31);
  v13 = v10 + v7;
  result[4] = v11;
  if ( v12 >= 0x100 )
    LOBYTE(v12) = ~(v12 >> 31);
  result[5] = v12;
  if ( v13 >= 0x100 )
    LOBYTE(v13) = ~(v13 >> 31);
  result[6] = v13;
  result[7] = -1;
  v14 = rg_etc1::g_etc1_inten_tables[4 * a3 + 2];
  v15 = v14 + v4;
  v16 = v14 + v5;
  if ( (v14 + v4) >= 0x100 )
    LOBYTE(v15) = ~(v15 >> 31);
  v17 = v14 + v7;
  result[8] = v15;
  if ( v16 >= 0x100 )
    LOBYTE(v16) = ~(v16 >> 31);
  result[9] = v16;
  if ( v17 >= 0x100 )
    LOBYTE(v17) = ~(v17 >> 31);
  result[10] = v17;
  result[11] = -1;
  v18 = rg_etc1::g_etc1_inten_tables[4 * a3 + 3];
  v19 = v18 + v4;
  v20 = v18 + v5;
  if ( (v18 + v4) >= 0x100 )
    LOBYTE(v19) = ~(v19 >> 31);
  v21 = v18 + v7;
  result[12] = v19;
  if ( v20 >= 0x100 )
    LOBYTE(v20) = ~(v20 >> 31);
  result[13] = v20;
  if ( v21 >= 0x100 )
    LOBYTE(v21) = ~(v21 >> 31);
  result[14] = v21;
  result[15] = -1;
  return result;
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (000000000053B048) ----------------------------------------------------
_BYTE *__fastcall rg_etc1::etc1_block::get_abs_subblock_colors(_BYTE *result, unsigned __int16 a2, int a3)
{
  int v3; // w14
  int v4; // w12
  int v5; // w10
  int v6; // w15
  int v7; // w8
  int v8; // w13
  int v9; // w14
  int v10; // w13
  int v11; // w15
  int v12; // w14
  int v13; // w13
  int v14; // w13
  int v15; // w15
  int v16; // w14
  int v17; // w13
  int v18; // w13
  int v19; // w11
  int v20; // w9
  int v21; // w8

  v3 = rg_etc1::g_etc1_inten_tables[4 * a3];
  v4 = (a2 >> 4) & 0xF0 | HIBYTE(a2) & 0xF;
  v5 = a2 & 0xF0 | (a2 >> 4);
  v6 = v3 + v4;
  v7 = a2 & 0xF | (16 * (a2 & 0xF));
  v8 = v3 + v5;
  if ( (v3 + v4) >= 0x100 )
    LOBYTE(v6) = ~(v6 >> 31);
  v9 = v3 + v7;
  *result = v6;
  if ( v8 >= 0x100 )
    LOBYTE(v8) = ~(v8 >> 31);
  result[1] = v8;
  if ( v9 >= 0x100 )
    LOBYTE(v9) = ~(v9 >> 31);
  result[2] = v9;
  result[3] = -1;
  v10 = rg_etc1::g_etc1_inten_tables[4 * a3 + 1];
  v11 = v10 + v4;
  v12 = v10 + v5;
  if ( (v10 + v4) >= 0x100 )
    LOBYTE(v11) = ~(v11 >> 31);
  v13 = v10 + v7;
  result[4] = v11;
  if ( v12 >= 0x100 )
    LOBYTE(v12) = ~(v12 >> 31);
  result[5] = v12;
  if ( v13 >= 0x100 )
    LOBYTE(v13) = ~(v13 >> 31);
  result[6] = v13;
  result[7] = -1;
  v14 = rg_etc1::g_etc1_inten_tables[4 * a3 + 2];
  v15 = v14 + v4;
  v16 = v14 + v5;
  if ( (v14 + v4) >= 0x100 )
    LOBYTE(v15) = ~(v15 >> 31);
  v17 = v14 + v7;
  result[8] = v15;
  if ( v16 >= 0x100 )
    LOBYTE(v16) = ~(v16 >> 31);
  result[9] = v16;
  if ( v17 >= 0x100 )
    LOBYTE(v17) = ~(v17 >> 31);
  result[10] = v17;
  result[11] = -1;
  v18 = rg_etc1::g_etc1_inten_tables[4 * a3 + 3];
  v19 = v18 + v4;
  v20 = v18 + v5;
  if ( (v18 + v4) >= 0x100 )
    LOBYTE(v19) = ~(v19 >> 31);
  v21 = v18 + v7;
  result[12] = v19;
  if ( v20 >= 0x100 )
    LOBYTE(v20) = ~(v20 >> 31);
  result[13] = v20;
  if ( v21 >= 0x100 )
    LOBYTE(v21) = ~(v21 >> 31);
  result[14] = v21;
  result[15] = -1;
  return result;
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (000000000053CC94) ----------------------------------------------------
__int64 __usercall rg_etc1::etc1_block::unpack_color4@<X0>(
        __int64 result@<X0>,
        char a2@<W1>,
        unsigned int a3@<W2>,
        _BYTE *a4@<X8>)
{
  char v4; // w9
  char v5; // w10
  int v6; // w11
  char v7; // w10

  v4 = result & 0xF;
  v5 = result >> 4;
  v6 = BYTE1(result) & 0xF;
  if ( (a2 & 1) != 0 )
  {
    v4 = result & 0xF | (16 * (result & 0xF));
    v5 = (result >> 4) | (16 * (result >> 4));
    LOBYTE(v6) = BYTE1(result) & 0xF | (16 * (BYTE1(result) & 0xF));
  }
  a4[1] = v5;
  if ( a3 >= 0xFF )
    v7 = -1;
  else
    v7 = a3;
  *a4 = v6;
  a4[2] = v4;
  a4[3] = v7;
  return result;
}

//----- (0000000000559E28) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::pack_color5(unsigned __int8 *a1, char a2, int a3)
{
  unsigned int v3; // w10
  unsigned int v4; // w9
  unsigned int v5; // w8

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  if ( (a2 & 1) != 0 )
  {
    v3 = (31 * v3 + a3) / 0xFF;
    v4 = (31 * v4 + a3) / 0xFF;
    v5 = (31 * v5 + a3) / 0xFF;
  }
  if ( v3 >= 0x1F )
    v3 = 31;
  if ( v4 >= 0x1F )
    v4 = 31;
  if ( v5 >= 0x1F )
    v5 = 31;
  return v5 | (32 * v4) | (v3 << 10);
}

//----- (00000000006364BC) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::unpack_color5(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6)
{
  unsigned int v6; // w14
  unsigned int v7; // w9
  unsigned int v8; // w8
  int v9; // w13
  int v10; // w10
  int v11; // w9
  int v12; // w11
  unsigned int v13; // w8

  v6 = (a5 >> 6) & 7;
  if ( v6 > 3 )
    v6 = (a5 >> 6) | 0xFFFFFFF8;
  v7 = (a5 >> 3) & 7;
  v8 = a5 | 0xFFFFFFF8;
  if ( v7 > 3 )
    v7 = (a5 >> 3) | 0xFFFFFFF8;
  v9 = a4 & 0x1F;
  if ( (a5 & 7u) <= 3 )
    v8 = a5 & 7;
  v10 = v7 + ((a4 >> 5) & 0x1F);
  v11 = v8 + v9;
  v12 = v6 + ((a4 >> 10) & 0x1F);
  if ( (v10 | (v8 + v9) | v12) < 0x20 )
  {
    v13 = 1;
    if ( (a6 & 1) == 0 )
      goto LABEL_18;
LABEL_17:
    v11 = (8 * v11) | (v11 >> 2);
    v10 = (8 * v10) | (v10 >> 2);
    v12 = (8 * v12) | (v12 >> 2);
    goto LABEL_18;
  }
  if ( v12 >= 31 )
    v12 = 31;
  if ( v10 >= 31 )
    v10 = 31;
  if ( v11 >= 31 )
    v11 = 31;
  v13 = 0;
  v12 &= ~(v12 >> 31);
  v10 &= ~(v10 >> 31);
  v11 &= ~(v11 >> 31);
  if ( (a6 & 1) != 0 )
    goto LABEL_17;
LABEL_18:
  *a1 = v12;
  *a2 = v10;
  *a3 = v11;
  return v13;
}

//----- (00000000006C57B8) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::pack_color4(unsigned __int8 *a1, char a2, int a3)
{
  unsigned int v3; // w10
  unsigned int v4; // w9
  unsigned int v5; // w8

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  if ( (a2 & 1) != 0 )
  {
    v3 = (15 * v3 + a3) / 0xFF;
    v4 = (15 * v4 + a3) / 0xFF;
    v5 = (15 * v5 + a3) / 0xFF;
  }
  if ( v3 >= 0xF )
    v3 = 15;
  if ( v4 >= 0xF )
    v4 = 15;
  if ( v5 >= 0xF )
    v5 = 15;
  return v5 | (16 * v4) | (v3 << 8);
}

//----- (000000000072E140) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::pack_color5(unsigned int a1, unsigned int a2, unsigned int a3, char a4, int a5)
{
  int v5; // w9
  int v6; // w10
  int v7; // w8

  if ( (a4 & 1) != 0 )
  {
    a1 = (31 * a1 + a5) / 0xFF;
    a2 = (31 * a2 + a5) / 0xFF;
    a3 = (31 * a3 + a5) / 0xFF;
  }
  if ( a1 >= 0x1F )
    v5 = 31;
  else
    v5 = a1;
  if ( a2 >= 0x1F )
    v6 = 31;
  else
    v6 = a2;
  if ( a3 >= 0x1F )
    v7 = 31;
  else
    v7 = a3;
  return v7 | (32 * v6) | (v5 << 10);
}

//----- (00000000008615E4) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::unpack_color5(
        _BYTE *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned int a5)
{
  unsigned int v5; // w14
  unsigned int v6; // w9
  unsigned int v7; // w8
  int v8; // w13
  int v9; // w10
  int v10; // w9
  int v11; // w11
  unsigned int v12; // w8
  char v13; // w10

  v5 = (a3 >> 6) & 7;
  if ( v5 > 3 )
    v5 = (a3 >> 6) | 0xFFFFFFF8;
  v6 = (a3 >> 3) & 7;
  v7 = a3 | 0xFFFFFFF8;
  if ( v6 > 3 )
    v6 = (a3 >> 3) | 0xFFFFFFF8;
  v8 = a2 & 0x1F;
  if ( (a3 & 7u) <= 3 )
    v7 = a3 & 7;
  v9 = v6 + ((a2 >> 5) & 0x1F);
  v10 = v7 + v8;
  v11 = v5 + ((a2 >> 10) & 0x1F);
  if ( (v9 | (v7 + v8) | v11) < 0x20 )
  {
    v12 = 1;
    if ( (a4 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( v11 >= 31 )
    v11 = 31;
  if ( v9 >= 31 )
    v9 = 31;
  if ( v10 >= 31 )
    v10 = 31;
  v12 = 0;
  v11 &= ~(v11 >> 31);
  v9 &= ~(v9 >> 31);
  v10 &= ~(v10 >> 31);
  if ( (a4 & 1) != 0 )
  {
LABEL_17:
    v10 = (8 * v10) | (v10 >> 2);
    v9 = (8 * v9) | (v9 >> 2);
    v11 = (8 * v11) | (v11 >> 2);
  }
LABEL_18:
  a1[1] = v9;
  if ( a5 >= 0xFF )
    v13 = -1;
  else
    v13 = a5;
  *a1 = v11;
  a1[2] = v10;
  a1[3] = v13;
  return v12;
}

//----- (000000000094BFD4) ----------------------------------------------------
__int64 __fastcall rg_etc1::etc1_block::get_diff_subblock_colors(
        _BYTE *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4)
{
  unsigned int v4; // w15
  unsigned int v5; // w11
  unsigned int v6; // w8
  int v7; // w14
  int v8; // w12
  int v9; // w10
  int v10; // w13
  unsigned int v11; // w8
  int v12; // w15
  unsigned __int8 v13; // w11
  int v14; // w12
  int v15; // w16
  int v16; // w10
  int v17; // w14
  int v18; // w15
  int v19; // w14
  int v20; // w16
  int v21; // w15
  int v22; // w14
  int v23; // w14
  int v24; // w16
  int v25; // w15
  int v26; // w14
  int v27; // w9
  int v28; // w12
  int v29; // w11
  int v30; // w9

  v4 = (a3 >> 6) & 7;
  v5 = (a3 >> 3) | 0xFFFFFFF8;
  if ( v4 > 3 )
    v4 = (a3 >> 6) | 0xFFFFFFF8;
  v6 = a3 | 0xFFFFFFF8;
  if ( ((a3 >> 3) & 7u) <= 3 )
    v5 = (a3 >> 3) & 7;
  v7 = a2 & 0x1F;
  if ( (a3 & 7u) <= 3 )
    v6 = a3 & 7;
  v8 = v5 + ((a2 >> 5) & 0x1F);
  v9 = v6 + v7;
  v10 = v4 + ((a2 >> 10) & 0x1F);
  if ( (v8 | (v6 + v7) | v10) < 0x20 )
  {
    v11 = 1;
  }
  else
  {
    if ( v10 >= 31 )
      v10 = 31;
    if ( v8 >= 31 )
      v8 = 31;
    if ( v9 >= 31 )
      v9 = 31;
    v11 = 0;
    v10 &= ~(v10 >> 31);
    v8 &= ~(v8 >> 31);
    v9 &= ~(v9 >> 31);
  }
  v12 = rg_etc1::g_etc1_inten_tables[4 * a4];
  v13 = (8 * v8) | (v8 >> 2);
  v14 = ((8 * v10) | (v10 >> 2));
  v15 = v14 + v12;
  v16 = ((8 * v9) | (v9 >> 2));
  v17 = v13 + v12;
  if ( (v14 + v12) >= 0x100 )
    LOBYTE(v15) = ~(v15 >> 31);
  v18 = v12 + v16;
  *a1 = v15;
  if ( v17 >= 0x100 )
    LOBYTE(v17) = ~(v17 >> 31);
  a1[1] = v17;
  if ( v18 >= 0x100 )
    LOBYTE(v18) = ~(v18 >> 31);
  a1[2] = v18;
  a1[3] = -1;
  v19 = rg_etc1::g_etc1_inten_tables[4 * a4 + 1];
  v20 = v19 + v14;
  v21 = v19 + v13;
  if ( (v19 + v14) >= 0x100 )
    LOBYTE(v20) = ~(v20 >> 31);
  v22 = v19 + v16;
  a1[4] = v20;
  if ( v21 >= 0x100 )
    LOBYTE(v21) = ~(v21 >> 31);
  a1[5] = v21;
  if ( v22 >= 0x100 )
    LOBYTE(v22) = ~(v22 >> 31);
  a1[6] = v22;
  a1[7] = -1;
  v23 = rg_etc1::g_etc1_inten_tables[4 * a4 + 2];
  v24 = v23 + v14;
  v25 = v23 + v13;
  if ( (v23 + v14) >= 0x100 )
    LOBYTE(v24) = ~(v24 >> 31);
  v26 = v23 + v16;
  a1[8] = v24;
  if ( v25 >= 0x100 )
    LOBYTE(v25) = ~(v25 >> 31);
  a1[9] = v25;
  if ( v26 >= 0x100 )
    LOBYTE(v26) = ~(v26 >> 31);
  a1[10] = v26;
  a1[11] = -1;
  v27 = rg_etc1::g_etc1_inten_tables[4 * a4 + 3];
  v28 = v27 + v14;
  v29 = v27 + v13;
  if ( v28 >= 0x100 )
    LOBYTE(v28) = ~(v28 >> 31);
  v30 = v27 + v16;
  a1[12] = v28;
  if ( v29 >= 0x100 )
    LOBYTE(v29) = ~(v29 >> 31);
  a1[13] = v29;
  if ( v30 >= 0x100 )
    LOBYTE(v30) = ~(v30 >> 31);
  a1[14] = v30;
  a1[15] = -1;
  return v11;
}
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];
