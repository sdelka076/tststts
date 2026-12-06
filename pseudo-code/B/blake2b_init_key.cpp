//
// Group: blake2b_init_key
// Total functions: 1
//

//----- (00000000003F7058) ----------------------------------------------------
__int64 __fastcall _blake2b_init_key(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 result; // x0
  _OWORD v8[8]; // [xsp+0h] [xbp-F0h] BYREF
  unsigned __int8 v9[2]; // [xsp+88h] [xbp-68h] BYREF
  __int16 v10; // [xsp+8Ah] [xbp-66h]
  int v11; // [xsp+8Ch] [xbp-64h]
  char v12; // [xsp+90h] [xbp-60h]
  _BYTE v13[7]; // [xsp+91h] [xbp-5Fh] BYREF
  __int128 v14; // [xsp+98h] [xbp-58h]
  __int128 v15; // [xsp+A8h] [xbp-48h]
  __int128 v16; // [xsp+B8h] [xbp-38h]
  __int64 v17; // [xsp+C8h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 - 1) > 0x3Fu )
    return 0xFFFFFFFFLL;
  result = 0xFFFFFFFFLL;
  if ( a3 )
  {
    if ( (a4 - 1) <= 0x3Fu )
    {
      v9[0] = a2;
      v9[1] = a4;
      v11 = 0;
      v12 = 0;
      v10 = 257;
      memset(v13, 0, sizeof(v13));
      v14 = 0u;
      v15 = 0u;
      v16 = 0u;
      _blake2b_init_param(a1, v9);
      memset(v8, 0, sizeof(v8));
      ____memcpy_chk(v8, a3, a4, 128);
      _blake2b_update();
      return 0;
    }
  }
  return result;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
