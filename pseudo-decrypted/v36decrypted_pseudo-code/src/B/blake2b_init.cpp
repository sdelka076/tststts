//
// Group: blake2b_init
// Total functions: 1
//

//----- (00000000007BD058) ----------------------------------------------------
__int64 __fastcall _blake2b_init(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v3; // [xsp+8h] [xbp-58h] BYREF
  __int16 v4; // [xsp+9h] [xbp-57h]
  char v5; // [xsp+Bh] [xbp-55h]
  int v6; // [xsp+Ch] [xbp-54h]
  char v7; // [xsp+10h] [xbp-50h]
  _BYTE v8[7]; // [xsp+11h] [xbp-4Fh] BYREF
  __int128 v9; // [xsp+18h] [xbp-48h]
  __int128 v10; // [xsp+28h] [xbp-38h]
  __int128 v11; // [xsp+38h] [xbp-28h]
  __int64 v12; // [xsp+48h] [xbp-18h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 - 1) > 0x3Fu )
    return 0xFFFFFFFFLL;
  v3 = a2;
  v6 = 0;
  v7 = 0;
  memset(v8, 0, sizeof(v8));
  v4 = 256;
  v5 = 1;
  v9 = 0u;
  v11 = 0u;
  v10 = 0u;
  _blake2b_init_param(a1, &v3);
  return 0;
}
