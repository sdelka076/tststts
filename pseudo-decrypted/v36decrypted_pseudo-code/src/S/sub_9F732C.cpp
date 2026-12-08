//
// Group: sub_9F732C
// Total functions: 1
//

//----- (00000000009F732C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_9F732C(unsigned int *a1, int *a2, int *a3)
{
  __int64 v3; // x16
  __int64 v4; // x10
  unsigned int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x14
  __int64 v10; // x14
  __int64 v11; // x15
  int v12; // t1
  int v13; // [xsp-284h] [xbp-284h]
  int v14; // [xsp-24h] [xbp-24h]

  v4 = a2 == a3;
  v5 = -1841342702;
  if ( ((a3 * (a3 - 1)) & 1) == v4 )
  {
    v12 = *a2++;
    v5 = (-1369812055 * (v12 ^ 0x43B0D7E5)) ^ ((-1369812055 * (v12 ^ 0x43B0D7E5u)) >> 16);
    v4 = 0x10000;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  }
  *a1 = v5;
  if ( a2 == a3 )
  {
    v6 = 3;
    if ( v13 )
      v6 = 1;
    v7 = ~v6;
    v8 = (&loc_9F7390 & v7) - v4;
    if ( (&loc_9F7390 & v7) == 0 )
      v8 -= v4;
    __asm { BR              X9 }
  }
  a1[1] = (-2071460803 * (*a2 ^ 0xAE5A53A9)) ^ ((-2071460803 * (*a2 ^ 0xAE5A53A9)) >> 16);
  if ( a2 + 1 == a3 )
  {
    a1[2] = -1991442991;
    v9 = 3;
    if ( v14 )
      v9 = 1;
    v10 = ~v9;
    v11 = (&loc_9F76B4 & v10) - v3;
    if ( (&loc_9F76B4 & v10) == 0 )
      v11 -= v3;
    __asm { BR              X15 }
  }
  a1[2] = (1519409121 * (a2[1] ^ 0x8488043D)) ^ ((1519409121 * (a2[1] ^ 0x8488043D)) >> 16);
  _sub_9F7BB0();
}
// 9F73D8: positive sp value 290 has been found
// 9F75C0: control flows out of bounds to 9F75C4
// 9F74F8: conditional instruction was optimized away because %0x28.4==1
// 9F7578: conditional instruction was optimized away because %0x22C.4==2
// 9F7580: conditional instruction was optimized away because w8.4==1
// 9F7360: variable 'v13' is possibly undefined
// 9F7684: variable 'v14' is possibly undefined
// 9F7698: variable 'v3' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
