//
// Group: crypto_hashblocks_whiteboxed
// Total functions: 1
//

//----- (000000000074B0C8) ----------------------------------------------------
__int64 __fastcall crypto_hashblocks_whiteboxed(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x11
  __int64 i; // x12
  __int64 v7; // x13
  __int64 v8; // x4
  __int64 v9; // x16
  __int64 v10; // x3
  unsigned __int64 v11; // x14
  __int128 v12; // kr10_16
  unsigned __int128 v13; // kr20_16
  __int64 v14; // x20
  __int64 v15; // x14
  __int64 v16; // x20
  __int64 v17; // x19
  __int64 v18; // x7
  __int64 j; // x19
  char v20; // w20
  char v21; // w21
  __int64 v22; // x22
  __int64 k; // x15
  _BYTE v25[32]; // [xsp+0h] [xbp-190h]
  __int128 v26; // [xsp+20h] [xbp-170h]
  __int128 v27; // [xsp+30h] [xbp-160h]
  _BYTE v28[24]; // [xsp+80h] [xbp-110h]
  unsigned __int64 v29; // [xsp+98h] [xbp-F8h]
  _BYTE v30[24]; // [xsp+A0h] [xbp-F0h]
  unsigned __int64 v31; // [xsp+B8h] [xbp-D8h]
  __int128 v32; // [xsp+C0h] [xbp-D0h]
  __int64 v33; // [xsp+D0h] [xbp-C0h]
  __int64 v34; // [xsp+D8h] [xbp-B8h]
  __int128 v35; // [xsp+E0h] [xbp-B0h]
  __int64 v36; // [xsp+F0h] [xbp-A0h]
  __int64 v37; // [xsp+F8h] [xbp-98h]
  unsigned __int64 v38; // [xsp+108h] [xbp-88h]
  unsigned __int64 v39; // [xsp+110h] [xbp-80h]
  unsigned __int64 v40; // [xsp+118h] [xbp-78h]
  unsigned __int64 v41; // [xsp+120h] [xbp-70h]
  unsigned __int64 v42; // [xsp+128h] [xbp-68h]
  unsigned __int64 v43; // [xsp+130h] [xbp-60h]
  unsigned __int64 v44; // [xsp+138h] [xbp-58h]
  unsigned __int64 v45; // [xsp+140h] [xbp-50h]
  __int64 v46; // [xsp+148h] [xbp-48h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *v28 = *(a1 + 7)
       | ((*(a1 + 6)
         | ((*(a1 + 5)
           | ((*(a1 + 4) | ((*(a1 + 3) | ((*(a1 + 2) | (_byteswap_ushort(*a1) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v38 = *v28;
  *&v28[8] = *(a1 + 15)
           | ((*(a1 + 14)
             | ((*(a1 + 13)
               | ((*(a1 + 12)
                 | ((*(a1 + 11) | ((*(a1 + 10) | (_byteswap_ushort(*(a1 + 8)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v39 = *&v28[8];
  *&v28[16] = *(a1 + 23)
            | ((*(a1 + 22)
              | ((*(a1 + 21)
                | ((*(a1 + 20)
                  | ((*(a1 + 19) | ((*(a1 + 18) | (_byteswap_ushort(*(a1 + 16)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v40 = *&v28[16];
  v29 = *(a1 + 31)
      | ((*(a1 + 30)
        | ((*(a1 + 29)
          | ((*(a1 + 28) | ((*(a1 + 27) | ((*(a1 + 26) | (_byteswap_ushort(*(a1 + 24)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v41 = v29;
  *v30 = *(a1 + 39)
       | ((*(a1 + 38)
         | ((*(a1 + 37)
           | ((*(a1 + 36) | ((*(a1 + 35) | ((*(a1 + 34) | (_byteswap_ushort(*(a1 + 32)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v42 = *v30;
  v3 = *(a1 + 47)
     | ((*(a1 + 46)
       | ((*(a1 + 45)
         | ((*(a1 + 44) | ((*(a1 + 43) | ((*(a1 + 42) | (_byteswap_ushort(*(a1 + 40)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v43 = v3;
  v4 = *(a1 + 55)
     | ((*(a1 + 54)
       | ((*(a1 + 53)
         | ((*(a1 + 52) | ((*(a1 + 51) | ((*(a1 + 50) | (_byteswap_ushort(*(a1 + 48)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  *&v30[8] = v3;
  *&v30[16] = v4;
  v31 = *(a1 + 63)
      | ((*(a1 + 62)
        | ((*(a1 + 61)
          | ((*(a1 + 60) | ((*(a1 + 59) | ((*(a1 + 58) | (_byteswap_ushort(*(a1 + 56)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
  v5 = v31;
  v44 = v4;
  v45 = v31;
  if ( a3 >= 0x80 )
  {
    for ( i = 0; i != 128; i += 8 )
    {
      v7 = a2 + 3;
      *&v25[i] = *(v7 + i + 4)
               | ((*(v7 + i + 3)
                 | ((*(v7 + i + 2)
                   | ((*(v7 + i + 1)
                     | ((*(v7 + i) | ((*(a2 + 3 + i - 1) | (_byteswap_ushort(*(a2 + i)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
    }
    v26 = xmmword_B99520;
    v27 = xmmword_B99530;
    while ( 1 )
    {
      v8 = *v28;
      v9 = *v30;
      v10 = 0;
      v11 = v5;
      v12 = *&v28[8];
      v13 = __PAIR128__(v4, v3);
      do
      {
        v14 = *&v25[8 * (v10 & 0xF)];
        v15 = ZL1K[v10]
            + v11
            + (__ROR8__(v9, 14) ^ __ROR8__(v9, 18) ^ __ROR8__(v9, 41))
            + (*(&v13 + 1) & ~v9 | v13 & v9);
        v32 = *v28;
        v33 = *&v28[16];
        v16 = v15 + v14;
        v17 = (*(&v12 + 1) ^ v12) & v8 ^ *(&v12 + 1) & v12;
        v35 = *v30;
        v36 = *&v30[16];
        v18 = *&v28[16];
        v12 = *v28;
        v13 = *v30;
        v8 = (__ROR8__(v8, 28) ^ __ROR8__(v8, 34) ^ __ROR8__(v8, 39)) + v16 + v17;
        v11 = *&v30[16];
        v9 = v29 + v16;
        v29 = *&v28[16];
        *&v30[8] = *v30;
        v34 = v9;
        *v30 = v9;
        *v28 = v8;
        *&v28[8] = v12;
        if ( (v10 & 0xF) == 0xF )
        {
          for ( j = 0;
                j != 16;
                *&v25[v22] += *&v25[8 * (v20 & 0xF)]
                            + (__ROR8__(*&v25[8 * (j & 0xF)], 8)
                             ^ (*&v25[8 * (j & 0xF)] >> 7)
                             ^ __ROR8__(*&v25[8 * (j & 0xF)], 1))
                            + (__ROR8__(*&v25[8 * (v21 & 0xF)], 61)
                             ^ (*&v25[8 * (v21 & 0xF)] >> 6)
                             ^ __ROR8__(*&v25[8 * (v21 & 0xF)], 19)) )
          {
            v20 = j + 9;
            v21 = j + 14;
            v22 = 8 * j++;
          }
        }
        ++v10;
      }
      while ( v10 != 80 );
      v37 = v8;
      v3 += v13;
      v4 += *(&v13 + 1);
      a3 -= 128LL;
      v5 += v11;
      *&v30[16] = v4;
      v43 = v3;
      v44 = v4;
      v45 = v5;
      *v28 = v8 + v38;
      *&v28[8] = v12 + v39;
      v38 += v8;
      v39 += v12;
      *&v28[16] = *(&v12 + 1) + v40;
      v29 = v18 + v41;
      v40 += *(&v12 + 1);
      v41 += v18;
      *v30 = v9 + v42;
      *&v30[8] = v3;
      v42 += v9;
      v31 = v5;
      if ( a3 < 0x80 )
        break;
      for ( k = 0; k != 128; k += 8 )
        *&v25[k] = *(a2 + k + 135)
                 | ((*(a2 + k + 134)
                   | ((*(a2 + k + 133)
                     | ((*(a2 + k + 132)
                       | ((*(a2 + k + 131)
                         | ((*(a2 + k + 130) | (_byteswap_ushort(*(a2 + k + 128)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
      a2 += 128;
    }
  }
  *a1 = bswap64(v38);
  *(a1 + 8) = bswap64(v39);
  *(a1 + 16) = bswap64(v40);
  *(a1 + 24) = bswap64(v41);
  *(a1 + 32) = bswap64(v42);
  *(a1 + 40) = bswap64(v43);
  *(a1 + 48) = bswap64(v44);
  *(a1 + 56) = bswap64(v45);
  return a3;
}
// B99520: using guessed type __int128 xmmword_B99520;
// B99530: using guessed type __int128 xmmword_B99530;
// B9EC88: using guessed type _QWORD ZL1K[80];
