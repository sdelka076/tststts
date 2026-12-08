//
// Group: get16bits11signed
// Total functions: 1
//

//----- (0000000000504E68) ----------------------------------------------------
__int64 __fastcall get16bits11signed(int a1, int a2, int a3, int a4)
{
  int v4; // w8
  int v5; // w11
  int v6; // w9
  unsigned int v7; // w12
  int v8; // w11
  int v9; // w9
  int v10; // w9
  int v11; // w8
  bool v12; // nf
  unsigned int v13; // w8

  v4 = 8 * a1 - 1024;
  v5 = a4 + 3;
  if ( !a1 )
    v4 = -1016;
  if ( a4 >= 0 )
    v5 = a4;
  v6 = alphaBase[4 * a2 + 3LL - (a4 - (v5 & 0xFFFFFFFC))];
  v7 = a4 & 0xFFFFFFFC;
  v8 = 8 * a3;
  if ( !a3 )
    v8 = 1;
  if ( v7 == 4 )
    v9 = ~v6;
  else
    v9 = -v6;
  v10 = v9 * v8;
  if ( v7 != 4 )
    v10 = -v10;
  v11 = v10 + v4;
  if ( v11 <= -1023 )
    v11 = -1023;
  if ( v11 >= 1023 )
    v11 = 1023;
  v12 = v11 < 0;
  if ( v11 < 0 )
    v11 = -v11;
  v13 = 32 * v11 + (v11 >> 5);
  if ( v12 )
    return -v13;
  else
    return v13;
}
// 11E33E0: using guessed type _DWORD alphaBase[64];
