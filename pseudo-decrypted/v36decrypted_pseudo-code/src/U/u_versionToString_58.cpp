//
// Group: u_versionToString_58
// Total functions: 1
//

//----- (00000000003549B8) ----------------------------------------------------
unsigned __int8 *__fastcall _u_versionToString_58(unsigned __int8 *result, _BYTE *a2)
{
  unsigned __int64 v2; // x8
  unsigned int v3; // w9
  char v4; // w14
  unsigned __int64 v5; // x9
  unsigned int v6; // w15

  if ( a2 )
  {
    if ( result )
    {
      if ( result[3] )
      {
        v2 = 4;
      }
      else
      {
        v2 = 2;
        if ( result[2] )
          v2 = 3;
      }
      v3 = *result;
      if ( v3 >= 0x64 )
      {
        *a2++ = (*result / 0x64u) | 0x30;
        v3 %= 0x64u;
      }
      if ( v3 >= 0xAu )
      {
        *a2++ = v3 / 0xAu + 48;
        LOBYTE(v3) = v3 % 0xAu;
      }
      v4 = v3 + 48;
      v5 = 1;
      *a2 = v4;
      do
      {
        a2[1] = 46;
        v6 = result[v5];
        if ( v6 < 0x64 )
        {
          a2 += 2;
        }
        else
        {
          a2[2] = (result[v5] / 0x64u) | 0x30;
          a2 += 3;
          v6 %= 0x64u;
        }
        if ( v6 >= 0xAu )
        {
          *a2++ = v6 / 0xAu + 48;
          LOBYTE(v6) = v6 % 0xAu;
        }
        ++v5;
        *a2 = v6 + 48;
      }
      while ( v5 < v2 );
      ++a2;
    }
    *a2 = 0;
  }
  return result;
}
