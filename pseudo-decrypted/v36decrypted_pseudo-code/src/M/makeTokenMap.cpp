//
// Group: makeTokenMap
// Total functions: 1
//

//----- (00000000008C01C8) ----------------------------------------------------
__int64 __fastcall makeTokenMap(__int64 result, __int64 a2, unsigned __int16 a3, __int64 a4, int *a5)
{
  __int64 v6; // x22
  unsigned __int16 v7; // w25
  unsigned __int64 v10; // x23
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x8
  __int64 v16; // x9
  int v17; // w11
  char v18; // w12
  char v20; // [xsp+0h] [xbp-180h]
  _BYTE v21[4]; // [xsp+8h] [xbp-178h] BYREF
  _BYTE v22[4]; // [xsp+Ch] [xbp-174h] BYREF
  _OWORD v23[16]; // [xsp+10h] [xbp-170h] BYREF
  __int64 v24; // [xsp+118h] [xbp-68h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 <= 0 )
  {
    v6 = result;
    if ( *(result + 1) == *(result + 3) )
    {
      *a4 = xmmword_B9A350;
      *(a4 + 16) = xmmword_B9A360;
      qmemcpy((a4 + 32), " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
      *(a4 + 160) = xmmword_B9A3F0;
      *(a4 + 176) = xmmword_B9A400;
      *(a4 + 112) = xmmword_B9A3C0;
      *(a4 + 128) = xmmword_B9A3D0;
      *(a4 + 144) = xmmword_B9A3E0;
      *(a4 + 192) = xmmword_B9A410;
      *(a4 + 208) = xmmword_B9A420;
      *(a4 + 224) = xmmword_B9A430;
      *(a4 + 240) = xmmword_B9A440;
    }
    else
    {
      *(a4 + 224) = 0u;
      *(a4 + 240) = 0u;
      *(a4 + 192) = 0u;
      *(a4 + 208) = 0u;
      *(a4 + 160) = 0u;
      *(a4 + 176) = 0u;
      *(a4 + 128) = 0u;
      *(a4 + 144) = 0u;
      *(a4 + 96) = 0u;
      *(a4 + 112) = 0u;
      *(a4 + 64) = 0u;
      *(a4 + 80) = 0u;
      *(a4 + 32) = 0u;
      *(a4 + 48) = 0u;
      *a4 = 0u;
      *(a4 + 16) = 0u;
      memset(&v23[8], 0, 128);
      if ( a3 >= 0x100u )
        v7 = 256;
      else
        v7 = a3;
      memset(v23, 0, 128);
      if ( v7 >= 2u )
      {
        v10 = 1;
        do
        {
          if ( *(a2 + 2 * v10) == -1 )
          {
            v22[0] = v10;
            result = (*(v6 + 72))(v6, v22, 1, v21, a5);
            if ( *a5 >= 1 )
              return _udata_printError_58(
                       v6,
                       "unames/makeTokenMap() finds variant character 0x%02x used (input charset family %d)\n",
                       v10,
                       *(v6 + 1),
                       v11,
                       v12,
                       v13,
                       v14,
                       v20);
            v15 = v21[0];
            *(a4 + v22[0]) = v21[0];
            *(v23 + v15) = 1;
          }
          ++v10;
        }
        while ( v10 < v7 );
        if ( v7 >= 2u )
        {
          v16 = 1;
          v17 = 1;
          if ( !*(a4 + 1) )
            goto LABEL_17;
          while ( ++v16 < v7 )
          {
            if ( !*(a4 + v16) )
            {
              do
LABEL_17:
                v18 = v17;
              while ( *(v23 + v17++) );
              *(a4 + v16) = v18;
            }
          }
        }
      }
    }
  }
  return result;
}
// 8C03FC: variable 'v11' is possibly undefined
// 8C03FC: variable 'v12' is possibly undefined
// 8C03FC: variable 'v13' is possibly undefined
// 8C03FC: variable 'v14' is possibly undefined
// 8C03FC: variable 'v20' is possibly undefined
// B9A350: using guessed type __int128 xmmword_B9A350;
// B9A360: using guessed type __int128 xmmword_B9A360;
// B9A3C0: using guessed type __int128 xmmword_B9A3C0;
// B9A3D0: using guessed type __int128 xmmword_B9A3D0;
// B9A3E0: using guessed type __int128 xmmword_B9A3E0;
// B9A3F0: using guessed type __int128 xmmword_B9A3F0;
// B9A400: using guessed type __int128 xmmword_B9A400;
// B9A410: using guessed type __int128 xmmword_B9A410;
// B9A420: using guessed type __int128 xmmword_B9A420;
// B9A430: using guessed type __int128 xmmword_B9A430;
// B9A440: using guessed type __int128 xmmword_B9A440;
