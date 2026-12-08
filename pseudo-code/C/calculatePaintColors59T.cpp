//
// Group: calculatePaintColors59T
// Total functions: 1
//

//----- (00000000007B57B4) ----------------------------------------------------
__int64 __fastcall calculatePaintColors59T(__int64 result, char a2, _BYTE *a3, _BYTE *a4)
{
  int v4; // w8
  int v5; // w10
  int v6; // w10
  int v7; // w10
  unsigned int v8; // w10
  unsigned int v9; // w10
  unsigned int v10; // w8

  v4 = table58H[result];
  v5 = a3[3] - v4;
  if ( v5 >= 255 )
    v5 = 255;
  a4[9] = v5 & ~(v5 >> 31);
  v6 = a3[4] - v4;
  if ( v6 >= 255 )
    v6 = 255;
  a4[10] = v6 & ~(v6 >> 31);
  v7 = a3[5] - v4;
  if ( v7 >= 255 )
    v7 = 255;
  a4[11] = v7 & ~(v7 >> 31);
  if ( a2 != 1 )
  {
    __printf("Invalid pattern. Terminating");
    __exit(1);
  }
  *a4 = *a3;
  a4[1] = a3[1];
  a4[2] = a3[2];
  v8 = a3[3] + v4;
  if ( v8 >= 0xFF )
    LOBYTE(v8) = -1;
  a4[3] = v8;
  v9 = a3[4] + v4;
  if ( v9 >= 0xFF )
    LOBYTE(v9) = -1;
  a4[4] = v9;
  v10 = a3[5] + v4;
  if ( v10 >= 0xFF )
    LOBYTE(v10) = -1;
  a4[5] = v10;
  a4[6] = a3[3];
  a4[7] = a3[4];
  a4[8] = a3[5];
  return result;
}
// DCAFB0: using guessed type unsigned __int8 table58H[8];
