//
// Group: u_UCharsToChars_58
// Total functions: 1
//

//----- (0000000000246550) ----------------------------------------------------
unsigned __int16 *__fastcall _u_UCharsToChars_58(unsigned __int16 *result, _BYTE *a2, int a3)
{
  unsigned __int64 v3; // x10
  unsigned int v4; // t1

  if ( a3 >= 1 )
  {
    do
    {
      v4 = *result++;
      v3 = v4;
      if ( v4 > 0x7F || (*(&invariantChars + ((v3 >> 3) & 0x1FFC)) & (1 << v3)) == 0 )
        LOBYTE(v3) = 0;
      --a3;
      *a2++ = v3;
    }
    while ( a3 > 0 );
  }
  return result;
}
