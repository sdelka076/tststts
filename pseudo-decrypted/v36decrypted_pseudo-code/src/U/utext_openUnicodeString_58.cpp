//
// Group: utext_openUnicodeString_58
// Total functions: 1
//

//----- (000000000048D8E8) ----------------------------------------------------
_OWORD *__fastcall _utext_openUnicodeString_58(__int64 a1, __int64 a2, int *a3)
{
  _OWORD *result; // x0

  result = _utext_openConstUnicodeString_58(a1, a2, a3);
  if ( *a3 <= 0 )
    *(result + 2) |= 8u;
  return result;
}
