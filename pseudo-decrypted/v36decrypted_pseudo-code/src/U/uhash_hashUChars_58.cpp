//
// Group: uhash_hashUChars_58
// Total functions: 1
//

//----- (0000000000428844) ----------------------------------------------------
unsigned __int64 __fastcall _uhash_hashUChars_58(unsigned __int64 result)
{
  unsigned __int64 v1; // x19
  int v2; // w1

  if ( result )
  {
    v1 = result;
    v2 = _u_strlen_58(result);
    return _ustr_hashUCharsN_58(v1, v2);
  }
  return result;
}
