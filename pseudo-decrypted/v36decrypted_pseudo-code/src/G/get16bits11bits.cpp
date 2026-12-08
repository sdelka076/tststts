//
// Group: get16bits11bits
// Total functions: 1
//

//----- (00000000007687C4) ----------------------------------------------------
__int64 __fastcall get16bits11bits(int a1, int a2, int a3, int a4)
{
  int v4; // w9
  int v5; // w9
  unsigned int v6; // w12
  int v7; // w10
  int v8; // w9
  int v9; // w9
  int v10; // w8

  v4 = a4 + 3;
  if ( a4 >= 0 )
    v4 = a4;
  v5 = alphaBase[4 * a2 + 3LL - (a4 - (v4 & 0xFFFFFFFC))];
  v6 = a4 & 0xFFFFFFFC;
  if ( a3 )
    v7 = 8 * a3;
  else
    v7 = 1;
  if ( v6 == 4 )
    v8 = ~v5;
  else
    v8 = -v5;
  v9 = v8 * v7;
  if ( v6 != 4 )
    v9 = -v9;
  v10 = (v9 + ((8 * a1) | 4)) & ~((v9 + ((8 * a1) | 4)) >> 31);
  if ( v10 >= 2047 )
    v10 = 2047;
  return (32 * v10) | (v10 >> 6);
}
// 11E33E0: using guessed type _DWORD alphaBase[64];
