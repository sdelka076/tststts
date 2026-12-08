//
// Group: u_strcspn_58
// Total functions: 1
//

//----- (0000000000607294) ----------------------------------------------------
__int64 __fastcall _u_strcspn_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // w0

  v2 = _matchFromSet(a1, a2, 1);
  return v2 ^ (v2 >> 31);
}
