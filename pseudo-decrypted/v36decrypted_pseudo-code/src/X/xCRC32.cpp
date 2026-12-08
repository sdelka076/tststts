//
// Group: xCRC32
// Total functions: 1
//

//----- (0000000000428B08) ----------------------------------------------------
unsigned __int8 *__fastcall xCRC32(unsigned __int8 *result, int a2, unsigned int *a3)
{
  unsigned int v3; // w8
  int v4; // t1

  v3 = ~*a3;
  for ( *a3 = v3; a2; *a3 = v3 )
  {
    v4 = *result++;
    --a2;
    v3 = crc_32_tab[v3 ^ v4] ^ (v3 >> 8);
  }
  *a3 = ~v3;
  return result;
}
// DFA938: using guessed type _DWORD crc_32_tab[256];
