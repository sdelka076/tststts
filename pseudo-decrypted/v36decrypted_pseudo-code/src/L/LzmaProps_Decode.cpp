//
// Group: LzmaProps_Decode
// Total functions: 1
//

//----- (00000000006365A8) ----------------------------------------------------
__int64 __fastcall _LzmaProps_Decode(unsigned int *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // w9
  unsigned int v6; // w9

  if ( a3 < 5 )
    return 4;
  v4 = *(a2 + 1);
  if ( v4 <= 0x1000 )
    v4 = 4096;
  a1[3] = v4;
  v6 = *a2;
  if ( v6 > 0xE0 )
    return 4;
  a1[2] = v6 / 0x2D;
  *a1 = v6 % 9;
  a1[1] = v6 / 9 % 5;
  return 0;
}
