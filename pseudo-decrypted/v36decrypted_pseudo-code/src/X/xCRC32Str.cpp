//
// Group: xCRC32Str
// Total functions: 1
//

//----- (0000000000453C3C) ----------------------------------------------------
_BYTE *__fastcall xCRC32Str(_BYTE *result, unsigned int *a2)
{
  unsigned int v2; // w8
  char v3; // w11
  unsigned __int8 *v4; // x9
  int v5; // t1

  v2 = ~*a2;
  *a2 = v2;
  v3 = *result;
  if ( *result )
  {
    v4 = result + 1;
    do
    {
      v2 = crc_32_tab[(v2 ^ v3)] ^ (v2 >> 8);
      *a2 = v2;
      v5 = *v4++;
      v3 = v5;
    }
    while ( v5 );
  }
  *a2 = ~v2;
  return result;
}
// DFA938: using guessed type _DWORD crc_32_tab[256];
