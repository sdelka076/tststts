//
// Group: calculatePaintColors58H
// Total functions: 1
//

//----- (000000000076F290) ----------------------------------------------------
__int64 __fastcall calculatePaintColors58H(__int64 result, char a2, unsigned __int8 *a3, _BYTE *a4)
{
  int v4; // w8
  int v5; // w10
  int v6; // w10
  int v7; // w10
  unsigned int v8; // w10
  unsigned int v9; // w10
  unsigned int v10; // w10
  int v11; // w10
  int v12; // w10
  int v13; // w10
  unsigned int v14; // w10
  unsigned int v15; // w10
  unsigned int v16; // w8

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
  if ( a2 )
  {
    __printf("Invalid pattern. Terminating");
    __exit(1);
  }
  v8 = *a3 + v4;
  if ( v8 >= 0xFF )
    LOBYTE(v8) = -1;
  *a4 = v8;
  v9 = a3[1] + v4;
  if ( v9 >= 0xFF )
    LOBYTE(v9) = -1;
  a4[1] = v9;
  v10 = a3[2] + v4;
  if ( v10 >= 0xFF )
    LOBYTE(v10) = -1;
  a4[2] = v10;
  v11 = *a3 - v4;
  if ( v11 >= 255 )
    v11 = 255;
  a4[3] = v11 & ~(v11 >> 31);
  v12 = a3[1] - v4;
  if ( v12 >= 255 )
    v12 = 255;
  a4[4] = v12 & ~(v12 >> 31);
  v13 = a3[2] - v4;
  if ( v13 >= 255 )
    v13 = 255;
  a4[5] = v13 & ~(v13 >> 31);
  v14 = a3[3] + v4;
  if ( v14 >= 0xFF )
    LOBYTE(v14) = -1;
  a4[6] = v14;
  v15 = a3[4] + v4;
  if ( v15 >= 0xFF )
    LOBYTE(v15) = -1;
  a4[7] = v15;
  v16 = a3[5] + v4;
  if ( v16 >= 0xFF )
    LOBYTE(v16) = -1;
  a4[8] = v16;
  return result;
}
// DCAFB0: using guessed type unsigned __int8 table58H[8];
