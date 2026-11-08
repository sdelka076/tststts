//
// Group: blake2b_final
// Total functions: 1
//

//----- (0000000000763480) ----------------------------------------------------
__int64 __fastcall _blake2b_final(__int128 *a1, void *a2, unsigned __int8 a3)
{
  unsigned __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  size_t v10; // x2
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  int v14; // w11
  __int64 v15; // x9
  __int128 v16; // [xsp+0h] [xbp-80h] BYREF
  __int128 v17; // [xsp+10h] [xbp-70h]
  __int128 v18; // [xsp+20h] [xbp-60h]
  __int128 v19; // [xsp+30h] [xbp-50h]
  __int64 v20; // [xsp+48h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v18 = 0u;
  v19 = 0u;
  v16 = 0u;
  v17 = 0u;
  if ( a3 > 0x40u )
    return 0xFFFFFFFFLL;
  if ( *(a1 + 44) >= 0x81u )
  {
    v7 = *(a1 + 8);
    v8 = *(a1 + 9);
    *(a1 + 8) = v7 + 128;
    if ( v7 < 0xFFFFFFFFFFFFFF80LL )
      v9 = v8;
    else
      v9 = v8 + 1;
    *(a1 + 9) = v9;
    blake2b_compress();
    v10 = *(a1 + 44) - 128LL;
    *(a1 + 44) = v10;
    __memcpy(a1 + 6, a1 + 14, v10);
  }
  v11 = *(a1 + 44);
  v12 = *(a1 + 8);
  v13 = *(a1 + 9);
  v14 = *(a1 + 360);
  *(a1 + 8) = v12 + v11;
  if ( __CFADD__(v12, v11) )
    v15 = v13 + 1;
  else
    v15 = v13;
  *(a1 + 9) = v15;
  if ( v14 )
    *(a1 + 11) = -1;
  *(a1 + 10) = -1;
  __memset(a1 + v11 + 96, 0, 256 - v11);
  blake2b_compress();
  v16 = *a1;
  v17 = a1[1];
  v18 = a1[2];
  v19 = a1[3];
  __memcpy(a2, &v16, a3);
  keystart = 0;
  return 0;
}
// 11F2D90: using guessed type __int64 keystart;
