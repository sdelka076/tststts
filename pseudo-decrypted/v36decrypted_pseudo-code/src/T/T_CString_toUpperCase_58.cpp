//
// Group: T_CString_toUpperCase_58
// Total functions: 1
//

//----- (0000000000740DC0) ----------------------------------------------------
unsigned __int8 *__fastcall _T_CString_toUpperCase_58(unsigned __int8 *result)
{
  unsigned __int8 *v1; // x8
  int v2; // w9

  if ( result )
  {
    v1 = result;
    do
    {
      v2 = *v1;
      if ( (v2 - 97) < 0x1A )
        LOBYTE(v2) = v2 - 32;
      *v1++ = v2;
    }
    while ( v2 );
  }
  return result;
}
