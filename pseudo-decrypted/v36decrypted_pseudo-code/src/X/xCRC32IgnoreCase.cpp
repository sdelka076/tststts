//
// Group: xCRC32IgnoreCase
// Total functions: 1
//

//----- (000000000040BC1C) ----------------------------------------------------
unsigned __int8 *__fastcall xCRC32IgnoreCase(unsigned __int8 *result, int a2, unsigned int *a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w10
  unsigned int v5; // t1
  unsigned int v6; // w12

  v3 = ~*a3;
  for ( *a3 = v3; a2; *a3 = v3 )
  {
    v5 = *result++;
    v4 = v5;
    --a2;
    v6 = v5 & 0xFFFFFFDF;
    if ( v5 - 97 < 0x1A )
      v4 = v6;
    v3 = crc_32_tab[v4 ^ v3] ^ (v3 >> 8);
  }
  *a3 = ~v3;
  return result;
}
// DFA938: using guessed type _DWORD crc_32_tab[256];
