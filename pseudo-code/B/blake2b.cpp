//
// Group: blake2b
// Total functions: 1
//

//----- (00000000006A0954) ----------------------------------------------------
__int64 __fastcall _blake2b(void *a1, __int64 a2, __int64 a3, unsigned __int8 a4, __int64 a5, unsigned __int8 a6)
{
  __int64 result; // x0
  __int128 v9[23]; // [xsp+0h] [xbp-1F0h] BYREF
  unsigned __int8 v10; // [xsp+178h] [xbp-78h] BYREF
  __int16 v11; // [xsp+179h] [xbp-77h]
  char v12; // [xsp+17Bh] [xbp-75h]
  int v13; // [xsp+17Ch] [xbp-74h]
  char v14; // [xsp+180h] [xbp-70h]
  _BYTE v15[7]; // [xsp+181h] [xbp-6Fh] BYREF
  __int128 v16; // [xsp+188h] [xbp-68h]
  __int128 v17; // [xsp+198h] [xbp-58h]
  __int128 v18; // [xsp+1A8h] [xbp-48h]
  __int64 v19; // [xsp+1B8h] [xbp-38h]

  result = 0xFFFFFFFFLL;
  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 && (a2 != 0 || a5 == 0) )
  {
    if ( !a3 && a6 )
      return 0xFFFFFFFFLL;
    result = 0xFFFFFFFFLL;
    if ( (a4 - 1) <= 0x3Fu && a6 <= 0x40u )
    {
      if ( a6 )
      {
        if ( (_blake2b_init_key(v9, a4, a3, a6) & 0x80000000) != 0 )
          return 0xFFFFFFFFLL;
      }
      else
      {
        v10 = a4;
        v11 = 256;
        v12 = 1;
        v13 = 0;
        v14 = 0;
        memset(v15, 0, sizeof(v15));
        v16 = 0u;
        v17 = 0u;
        v18 = 0u;
        _blake2b_init_param(v9, &v10);
      }
      _blake2b_update();
      _blake2b_final(v9, a1, a4);
      return 0;
    }
  }
  return result;
}
