//
// Group: u_memcmp_58
// Total functions: 1
//

//----- (000000000041516C) ----------------------------------------------------
__int64 __fastcall _u_memcmp_58(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // x9
  unsigned int v4; // w8

  if ( a3 < 1 )
  {
    return 0;
  }
  else
  {
    v3 = &a1[a3];
    while ( 1 )
    {
      v4 = *a1 - *a2;
      if ( v4 )
        break;
      ++a1;
      ++a2;
      if ( a1 >= v3 )
        return 0;
    }
  }
  return v4;
}
