//
// Group: compareEntries
// Total functions: 1
//

//----- (0000000000598658) ----------------------------------------------------
bool __fastcall compareEntries(unsigned __int8 **a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // x19
  unsigned __int8 *v3; // x20

  v2 = a1[1];
  v3 = a2[1];
  return _uhash_compareChars_58(*a1, *a2) && _uhash_compareChars_58(v2, v3);
}
