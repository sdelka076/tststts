//
// Group: u_strncpy_58
// Total functions: 1
//

//----- (0000000000621D38) ----------------------------------------------------
_WORD *__fastcall _u_strncpy_58(_WORD *result, unsigned __int16 *a2, int a3)
{
  _WORD *v3; // x8
  int v4; // w9

  if ( a3 >= 1 )
  {
    v3 = result;
    do
    {
      v4 = *a2;
      *v3 = v4;
      if ( !v4 )
        break;
      --a3;
      ++v3;
      ++a2;
    }
    while ( a3 > 0 );
  }
  return result;
}
