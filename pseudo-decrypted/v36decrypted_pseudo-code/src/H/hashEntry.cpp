//
// Group: hashEntry
// Total functions: 1
//

//----- (0000000000563F04) ----------------------------------------------------
__int64 __fastcall hashEntry(const char **a1)
{
  const char *v1; // x19
  unsigned int v2; // w20

  v1 = a1[1];
  v2 = _uhash_hashChars_58(*a1);
  return v2 + 37 * _uhash_hashChars_58(v1);
}
