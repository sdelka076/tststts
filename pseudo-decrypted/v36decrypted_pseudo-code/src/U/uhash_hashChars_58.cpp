//
// Group: uhash_hashChars_58
// Total functions: 1
//

//----- (0000000000635734) ----------------------------------------------------
const char *__fastcall _uhash_hashChars_58(const char *result)
{
  unsigned __int64 v1; // x19
  int v2; // w1

  if ( result )
  {
    v1 = result;
    v2 = __strlen(result);
    return _ustr_hashCharsN_58(v1, v2);
  }
  return result;
}
