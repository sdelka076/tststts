//
// Group: uhash_hashIChars_58
// Total functions: 1
//

//----- (00000000001AEF80) ----------------------------------------------------
unsigned __int8 *__fastcall _uhash_hashIChars_58(unsigned __int8 *result)
{
  unsigned __int8 *v1; // x19
  int v2; // w1

  if ( result )
  {
    v1 = result;
    v2 = __strlen(result);
    return _ustr_hashICharsN_58(v1, v2);
  }
  return result;
}
