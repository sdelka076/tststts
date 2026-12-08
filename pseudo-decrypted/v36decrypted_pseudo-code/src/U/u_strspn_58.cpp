//
// Group: u_strspn_58
// Total functions: 1
//

//----- (000000000041CE2C) ----------------------------------------------------
__int64 __fastcall _u_strspn_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // w0

  v2 = _matchFromSet(a1, a2, 0);
  return v2 ^ (v2 >> 31);
}
