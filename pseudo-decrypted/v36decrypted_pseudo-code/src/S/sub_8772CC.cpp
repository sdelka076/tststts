//
// Group: sub_8772CC
// Total functions: 1
//

//----- (00000000008772CC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_8772CC(unsigned __int8 *a1)
{
  __int64 v1; // x16
  __int64 v2; // x29
  unsigned int v3; // w8
  int v4; // w10
  __int64 v5; // x10
  __int64 v6; // x10
  __int64 v7; // x15
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  int v12; // w8
  __int64 result; // x0
  int v14; // w10

  v3 = (a1 ^ keystart) - 2 * (keystart & ~a1);
  *(v2 - 80) = v3;
  if ( v3 * v3 )
  {
    v14 = *(v2 - 80);
    *(v2 - 68) = v14;
    *(v2 - 72) = v14;
    *(v2 - 76) = 2 * v14;
  }
  else
  {
    *(v2 - 76) = 0;
  }
  v11 = *(v2 - 76);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = *(v2 - 76);
  if ( v3 < 0x20 )
  {
    if ( ((a1 * (a1 - 1)) & 1) != 0 )
    {
      v8 = 3;
      if ( *(v2 - 36) )
        v8 = 1;
      *(v2 - 96) = v8;
      v9 = ~v8;
      v10 = (&loc_877650 & v9) - v11;
      if ( (&loc_877650 & v9) == 0 )
        v10 -= v11;
      __asm { BR              X9 }
    }
    v4 = (((*(&server_public_key + (v3 >> 1)) << (13 - ((v3 >> 1) & 7)))
         | (*(&server_public_key + (v3 >> 1)) >> ((((v3 >> 1) & 7) - 13) & 0xF)))
        - *(&xmmword_11F33A0 + (v3 >> 1)));
    *(v2 - 132) = v4;
    *(v2 - 136) = v4;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = -v4;
    v5 = 3;
    if ( *(v2 - 40) )
      v5 = 1;
    *(v2 - 120) = v5;
    v6 = ~v5;
    v7 = (&loc_8773A8 & v6) - v1;
    if ( (&loc_8773A8 & v6) == 0 )
      v7 -= v1;
    __asm { BR              X15 }
  }
  *(v2 - 192) = *a1 | (a1[1] << 8) | (a1[2] << 16) & 0xFFFFFFFF00FFFFFFLL | (a1[3] << 24);
  *(v2 - 184) = a1 + 5;
  *(v2 - 196) = a1[4];
  *(v2 - 200) = 1;
  v12 = *(v2 - 200);
  *(v2 - 140) = v12;
  if ( ((a1 * (a1 - 1)) & 1) != v12 + 1 < 3 )
  {
    *(v2 - 64) = 0;
    __asm { BR              X8 }
  }
  result = *(v2 - 176);
  *(v2 - 168) = result;
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 87791C: positive sp value 210 has been found
// 8772CC: could not find valid save-restore pair for x28
// 8772F4: variable 'v2' is possibly undefined
// 87738C: variable 'v1' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F2D90: using guessed type __int64 keystart;
// 11F3380: using guessed type __int128 server_public_key;
// 11F33A0: using guessed type __int128 xmmword_11F33A0;
