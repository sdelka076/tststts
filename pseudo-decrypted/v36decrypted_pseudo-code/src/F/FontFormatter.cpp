//
// Group: FontFormatter
// Total functions: 1
//

//----- (000000000095B03C) ----------------------------------------------------
// Alternative name is '_ZN13FontFormatterD1Ev'
_QWORD *__fastcall FontFormatter::~FontFormatter(_QWORD *a1)
{
  _QWORD *result; // x0
  _QWORD *v3; // x19

  result = a1[4];
  *a1 = &off_D3E4B8;
  if ( result )
  {
    do
    {
      v3 = result[1];
      ___ZdlPv(result);
      result = v3;
    }
    while ( v3 );
  }
  return result;
}
// D3E4B8: using guessed type _UNKNOWN *off_D3E4B8;
