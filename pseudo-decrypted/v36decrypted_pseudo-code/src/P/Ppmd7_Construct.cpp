//
// Group: Ppmd7_Construct
// Total functions: 1
//

//----- (000000000091E4C0) ----------------------------------------------------
__n128 __fastcall _Ppmd7_Construct(__int64 a1)
{
  unsigned __int64 v1; // x8
  unsigned int v2; // w11
  __int64 v3; // x11
  unsigned int v4; // w13
  unsigned int v5; // w10
  unsigned int v6; // w12
  unsigned int v7; // w11
  int8x16_t v8; // q0
  int v9; // w15
  __int64 v10; // x16
  __int128 v11; // q0
  __int64 v12; // x8
  int v13; // w11
  int v14; // w10
  __n128 result; // q0

  v1 = 0;
  v2 = 0;
  *(a1 + 64) = 0;
  do
  {
    if ( v1 <= 0xB )
      v4 = (v1 >> 2) + 1;
    else
      v4 = 4;
    if ( v4 < 0x20 || v4 - 1 > ~v2 )
    {
      v5 = v2;
      v6 = v4;
LABEL_9:
      v7 = v5;
      do
      {
        v5 = v7 + 1;
        --v6;
        *(a1 + v7++ + 146) = v1;
      }
      while ( v6 );
      goto LABEL_2;
    }
    v5 = v2 + (v4 & 0x7FFFFFE0);
    v6 = v4 - (v4 & 0x7FFFFFE0);
    v8 = vdupq_n_s8(v1);
    v9 = v4 & 0x7FFFFFE0;
    do
    {
      v10 = a1 + v2;
      v9 -= 32;
      v2 += 32;
      *(v10 + 146) = v8;
      *(v10 + 162) = v8;
    }
    while ( v9 );
    if ( v4 != (v4 & 0x7FFFFFE0) )
      goto LABEL_9;
LABEL_2:
    v3 = a1 + v1++;
    *(v3 + 108) = v5;
    v2 = v5;
  }
  while ( v1 != 38 );
  *(a1 + 684) = 512;
  *&v11 = 0x606060606060606LL;
  *(&v11 + 1) = 0x606060606060606LL;
  *(a1 + 686) = 0x404040404040404LL;
  *(a1 + 694) = 4;
  *(a1 + 919) = v11;
  *(a1 + 932) = 0x606060606060606LL;
  *(a1 + 695) = v11;
  *(a1 + 711) = v11;
  *(a1 + 727) = v11;
  *(a1 + 743) = v11;
  *(a1 + 759) = v11;
  *(a1 + 775) = v11;
  *(a1 + 791) = v11;
  *(a1 + 807) = v11;
  *(a1 + 823) = v11;
  *(a1 + 839) = v11;
  *(a1 + 855) = v11;
  *(a1 + 871) = v11;
  v12 = 0;
  *(a1 + 887) = v11;
  *(a1 + 903) = v11;
  *(a1 + 428) = 256;
  v13 = 1;
  v14 = 3;
  *(a1 + 430) = 2;
  do
  {
    *(a1 + 431 + v12) = v14;
    --v13;
    ++v12;
    if ( !v13 )
      v13 = v14++ - 1;
  }
  while ( v12 != 253 );
  *(a1 + 972) = 0u;
  *(a1 + 988) = 0u;
  *(a1 + 940) = 0u;
  *(a1 + 956) = 0u;
  result.n128_u64[0] = 0x808080808080808LL;
  result.n128_u64[1] = 0x808080808080808LL;
  *(a1 + 1004) = result;
  *(a1 + 1020) = result;
  *(a1 + 1036) = result;
  *(a1 + 1052) = result;
  *(a1 + 1068) = result;
  *(a1 + 1084) = result;
  *(a1 + 1100) = result;
  *(a1 + 1116) = result;
  *(a1 + 1132) = result;
  *(a1 + 1148) = result;
  *(a1 + 1164) = result;
  *(a1 + 1180) = result;
  return result;
}
