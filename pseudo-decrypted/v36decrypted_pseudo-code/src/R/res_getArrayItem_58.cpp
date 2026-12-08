//
// Group: res_getArrayItem_58
// Total functions: 1
//

//----- (00000000005E9800) ----------------------------------------------------
__int64 __fastcall _res_getArrayItem_58(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // w8
  int *v4; // x8
  unsigned __int16 *v6; // x8
  int v7; // w8
  int v8; // w9

  v3 = a2 & 0xFFFFFFF;
  if ( a2 >> 28 != 9 )
  {
    if ( a2 >> 28 == 8 )
    {
      if ( v3 )
      {
        v4 = (*(a1 + 8) + 4LL * v3);
        if ( *v4 > a3 )
          return v4[a3 + 1];
      }
    }
    return 0xFFFFFFFFLL;
  }
  v6 = (*(a1 + 16) + 2LL * v3);
  if ( *v6 <= a3 )
    return 0xFFFFFFFFLL;
  v7 = v6[a3 + 1];
  v8 = *(a1 + 52);
  if ( v8 <= v7 )
    v7 = v7 - v8 + *(a1 + 48);
  return v7 | 0x60000000u;
}
