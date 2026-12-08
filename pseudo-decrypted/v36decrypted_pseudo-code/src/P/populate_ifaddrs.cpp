//
// Group: populate_ifaddrs
// Total functions: 1
//

//----- (000000000047AE1C) ----------------------------------------------------
__int64 __fastcall populate_ifaddrs(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  int v9; // w23
  int v10; // w24
  int v11; // w8
  _WORD *v12; // x23
  _WORD *v13; // x0
  __int64 v14; // x3
  __int64 v15; // x0
  int v16; // w8
  unsigned int v17; // w21
  __int64 v18; // x0
  _BYTE *v19; // x20
  __int64 v20; // x0
  __int128 v21; // [xsp+0h] [xbp-60h] BYREF
  __int128 v22; // [xsp+10h] [xbp-50h]
  __int64 v23; // [xsp+20h] [xbp-40h]

  if ( set_ifname(a1, *(a2 + 1)) )
    return 0xFFFFFFFFLL;
  result = __socket(2, 2, 0);
  if ( result != -1 )
  {
    v23 = 0;
    v21 = 0u;
    v22 = 0u;
    v9 = result;
    __strncpy(&v21, *(a1 + 8), 0xFu);
    v10 = __ioctl(v9, 0x8913u, &v21);
    __close(v9);
    if ( v10 != -1 )
    {
      *(a1 + 16) = v22;
      v11 = *a2;
      if ( v11 == 10 )
      {
        v15 = ___Znwm(0x1Cu);
        *v15 = 10;
        v12 = v15;
        v14 = 20;
        *(v15 + 24) = *(a2 + 1);
        v13 = (v15 + 8);
      }
      else
      {
        if ( v11 != 2 )
          return 0xFFFFFFFFLL;
        v12 = ___Znwm(0x10u);
        *v12 = 2;
        v13 = v12 + 2;
        v14 = 12;
      }
      ____memcpy_chk(v13, a3, a4, v14);
      *(a1 + 24) = v12;
      v16 = *a2;
      v17 = a2[1];
      if ( v16 == 10 )
      {
        v20 = ___Znwm(0x1Cu);
        *v20 = 10;
        *(v20 + 8) = 0;
        v19 = (v20 + 8);
        *(v20 + 16) = 0;
        *(a1 + 32) = v20;
        if ( v17 < 0 )
        {
          v17 = 128;
          goto LABEL_18;
        }
LABEL_15:
        if ( v17 < 8 )
          goto LABEL_19;
        goto LABEL_18;
      }
      if ( v16 == 2 )
      {
        v18 = ___Znwm(0x10u);
        *v18 = 2;
        *(v18 + 4) = 0;
        v19 = (v18 + 4);
        *(a1 + 32) = v18;
        if ( v17 >= 0x20 )
        {
          v17 = 32;
LABEL_18:
          __memset(v19, 255, (v17 >> 3) - 1 + 1LL);
          v19 += v17 >> 3;
LABEL_19:
          *v19 = -1 << (8 - (v17 & 7));
          return 0;
        }
        goto LABEL_15;
      }
    }
    return 0xFFFFFFFFLL;
  }
  return result;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
