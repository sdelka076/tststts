//
// Group: Col2
// Total functions: 1
//

//----- (00000000009A552C) ----------------------------------------------------
_BYTE *__fastcall Col<2>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w10
  int v3; // w8
  int v4; // w9
  int v5; // w15
  int v6; // w14
  int v7; // w13
  int v8; // w11
  int v9; // w12
  unsigned int v10; // w13
  int v11; // w11
  int v12; // w12
  int v13; // w14
  unsigned int v14; // w12
  int v15; // w10
  int v16; // w13
  int v17; // w11
  int v18; // w12
  unsigned int v19; // w9
  int v20; // w10
  int v21; // w8

  v2 = a2[8];
  v3 = *a2 << 13;
  v4 = v3 + 33685504;
  v5 = v3 + 33685504 + 11363 * v2;
  v6 = v5 >> 18;
  if ( (v5 >> 18) >= 0x100 )
    LOBYTE(v6) = ~(v5 >> 31);
  v7 = v3 - 11363 * v2 + 33685504;
  v8 = v7 >> 18;
  v9 = 9633 * v2;
  *result = v6;
  if ( (v7 >> 18) >= 0x100 )
    LOBYTE(v8) = ~(v7 >> 31);
  v10 = (v4 + v9) >> 18;
  result[56] = v8;
  if ( v10 >= 0x100 )
    LOBYTE(v10) = ~((v4 + v9) >> 31);
  v11 = 6437 * v2;
  v12 = v3 - v9 + 33685504;
  v13 = v12 >> 18;
  result[8] = v10;
  if ( (v12 >> 18) >= 0x100 )
    LOBYTE(v13) = ~(v12 >> 31);
  v14 = (v4 + v11) >> 18;
  result[48] = v13;
  if ( v14 >= 0x100 )
    LOBYTE(v14) = ~((v4 + v11) >> 31);
  v15 = 2260 * v2;
  v16 = v3 - v11 + 33685504;
  v17 = v16 >> 18;
  result[16] = v14;
  if ( (v16 >> 18) >= 0x100 )
    LOBYTE(v17) = ~(v16 >> 31);
  v18 = v4 + v15;
  v19 = (v4 + v15) >> 18;
  result[40] = v17;
  if ( v19 >= 0x100 )
    LOBYTE(v19) = ~(v18 >> 31);
  v20 = v3 - v15 + 33685504;
  v21 = v20 >> 18;
  result[24] = v19;
  if ( (v20 >> 18) >= 0x100 )
    LOBYTE(v21) = ~(v20 >> 31);
  result[32] = v21;
  return result;
}
