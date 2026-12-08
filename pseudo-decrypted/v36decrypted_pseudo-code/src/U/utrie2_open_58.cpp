//
// Group: utrie2_open_58
// Total functions: 1
//

//----- (00000000002D5F2C) ----------------------------------------------------
_OWORD *__fastcall _utrie2_open_58(unsigned int a1, unsigned int a2, int *a3)
{
  _OWORD *v3; // x20
  char *v7; // x22
  _OWORD *v8; // x0
  void *v9; // x24
  int32x4_t v10; // q1
  int32x4_t v11; // q1
  __int128 v12; // q0
  __int64 v13; // x8
  __int128 v14; // q0
  char *v15; // x9
  __int128 v16; // q0
  __int64 v17; // x8
  int32x4_t v18; // q0
  int32x4_t *v19; // x9
  unsigned int i; // w22
  __int64 v21; // x0
  _QWORD *v22; // x26
  int DataBlock; // w0

  if ( *a3 > 0 )
    return 0;
  v3 = _uprv_malloc_58(0x50u);
  v7 = _uprv_malloc_58(0x453C0u);
  v8 = _uprv_malloc_58(0x10000u);
  v9 = v8;
  if ( v3 && v7 && v8 )
  {
    v10 = vdupq_n_s32(a2);
    v8[32] = v10;
    v8[33] = v10;
    v8[34] = v10;
    v8[35] = v10;
    v8[36] = v10;
    v8[37] = v10;
    v8[38] = v10;
    v8[39] = v10;
    v8[40] = v10;
    v8[41] = v10;
    v8[42] = v10;
    v8[43] = v10;
    v8[44] = v10;
    v8[45] = v10;
    v8[46] = v10;
    v8[47] = v10;
    v11 = vdupq_n_s32(a1);
    v3[2] = 0u;
    v3[3] = 0u;
    *(v3 + 11) = 1114112;
    *(v7 + 36042) = 1114112;
    *(v3 + 8) = 0;
    *(v3 + 9) = v7;
    *v8 = v11;
    v8[1] = v11;
    v8[2] = v11;
    v8[3] = v11;
    v8[4] = v11;
    v8[5] = v11;
    v8[6] = v11;
    v8[7] = v11;
    v8[8] = v11;
    v8[9] = v11;
    v8[10] = v11;
    v8[11] = v11;
    v8[12] = v11;
    v8[13] = v11;
    v8[14] = v11;
    v8[15] = v11;
    v8[16] = v11;
    v8[17] = v11;
    v8[18] = v11;
    v8[19] = v11;
    v8[20] = v11;
    v8[21] = v11;
    v8[22] = v11;
    v8[23] = v11;
    v8[24] = v11;
    v8[25] = v11;
    v8[26] = v11;
    v8[27] = v11;
    v8[28] = v11;
    v8[29] = v11;
    v8[30] = v11;
    v8[31] = v11;
    *(v7 + 18016) = v8;
    *(v7 + 36037) = 0x4000;
    *(v3 + 9) = a1;
    *(v3 + 10) = a2;
    *(v7 + 36034) = a1;
    *(v7 + 36035) = a2;
    *v3 = 0u;
    v3[1] = 0u;
    *(v7 + 36039) = 0;
    v7[144172] = 0;
    v8[48] = v11;
    v8[49] = v11;
    v8[50] = v11;
    v8[51] = v11;
    v8[52] = v11;
    v8[53] = v11;
    v8[54] = v11;
    v8[55] = v11;
    v8[56] = v11;
    v8[57] = v11;
    v8[58] = v11;
    v8[59] = v11;
    v8[60] = v11;
    v8[61] = v11;
    v8[62] = v11;
    v8[63] = v11;
    *(v7 + 36041) = 192;
    *(v7 + 36038) = 256;
    *(v7 + 136) = xmmword_B99E10;
    *&v12 = 0x100000001LL;
    *(&v12 + 1) = 0x100000001LL;
    v13 = -8288;
    *(v7 + 9011) = v12;
    *&v14 = 0xC0000000C0LL;
    *(&v14 + 1) = 0xC0000000C0LL;
    *(v7 + 18024) = 0;
    *(v7 + 18025) = &unk_881D;
    do
    {
      v15 = &v7[v13];
      v13 += 32;
      *(v15 + 655) = v14;
      *(v15 + 656) = v14;
    }
    while ( v13 );
    *(v7 + 1310) = 0xC0000000C0LL;
    *(v7 + 1311) = 0xC0000000C0LL;
    __memset(v7 + 10496, 255, 0x900u);
    *&v16 = 0xC0000000C0LL;
    *(&v16 + 1) = 0xC0000000C0LL;
    *(v7 + 800) = v16;
    *(v7 + 801) = v16;
    *(v7 + 802) = v16;
    *(v7 + 803) = v16;
    *(v7 + 804) = v16;
    *(v7 + 805) = v16;
    *(v7 + 806) = v16;
    *(v7 + 807) = v16;
    *(v7 + 808) = v16;
    *(v7 + 809) = v16;
    *(v7 + 810) = v16;
    *(v7 + 811) = v16;
    *(v7 + 812) = v16;
    *(v7 + 813) = v16;
    *(v7 + 814) = v16;
    *(v7 + 815) = v16;
    *(v7 + 36036) = 2720;
    *(v7 + 36040) = 2656;
    *v7 = xmmword_B99E20;
    *(v7 + 1) = xmmword_B99E30;
    *(v7 + 56) = xmmword_B99EE0;
    *(v7 + 72) = xmmword_B99EF0;
    *(v7 + 88) = xmmword_B99F00;
    v17 = 0;
    *(v7 + 15) = 0x7C000000780LL;
    v18 = vdupq_n_s32(0xA60u);
    *(v7 + 2) = xmmword_B99E40;
    *(v7 + 104) = xmmword_B99F10;
    *(v7 + 6) = 0x34000000300LL;
    do
    {
      v19 = &v7[v17];
      v17 += 32;
      v19[8] = v18;
      v19[9] = v18;
    }
    while ( v17 != 2048 );
    for ( i = 128; i < 0x800; i += 32 )
    {
      if ( *a3 <= 0 )
      {
        v21 = *(v3 + 9);
        if ( !v21 || (v22 = (v21 + 144128), *(v21 + 144172)) )
        {
          *a3 = 30;
        }
        else
        {
          DataBlock = getDataBlock(v21, i, 1);
          if ( DataBlock < 0 )
            *a3 = 7;
          else
            *(*v22 + 4LL * DataBlock) = a1;
        }
      }
    }
  }
  else
  {
    _uprv_free_58(v3);
    _uprv_free_58(v7);
    _uprv_free_58(v9);
    v3 = 0;
    *a3 = 7;
  }
  return v3;
}
// B99E10: using guessed type __int128 xmmword_B99E10;
// B99E20: using guessed type __int128 xmmword_B99E20;
// B99E30: using guessed type __int128 xmmword_B99E30;
// B99E40: using guessed type __int128 xmmword_B99E40;
// B99EE0: using guessed type __int128 xmmword_B99EE0;
// B99EF0: using guessed type __int128 xmmword_B99EF0;
// B99F00: using guessed type __int128 xmmword_B99F00;
// B99F10: using guessed type __int128 xmmword_B99F10;
