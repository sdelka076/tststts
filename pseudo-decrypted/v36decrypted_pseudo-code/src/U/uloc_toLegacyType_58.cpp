//
// Group: uloc_toLegacyType_58
// Total functions: 1
//

//----- (000000000070394C) ----------------------------------------------------
_BYTE *__fastcall _uloc_toLegacyType_58(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // x19
  _BYTE *v3; // x20
  int v5; // w21
  _BYTE *i; // x24
  int v7; // w0

  v2 = a2;
  v3 = _ulocimp_toLegacyType_58(a1, a2, 0, 0);
  if ( v3 )
    return v3;
  v5 = 0;
  for ( i = v2; ; ++i )
  {
    while ( 1 )
    {
      v7 = *i;
      if ( (v7 - 45) > 0x32 || ((1LL << (v7 - 45)) & 0x4000000000005LL) == 0 )
        break;
      if ( !v5 )
        return v3;
      v5 = 0;
      ++i;
    }
    if ( !*i )
      break;
    if ( !_uprv_isASCIILetter_58(v7) && *i - 48 > 9 )
      return v3;
    ++v5;
  }
  if ( !v5 )
    return v3;
  return v2;
}
