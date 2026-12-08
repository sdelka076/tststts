//
// Group: u_strpbrk_58
// Total functions: 1
//

//----- (0000000000217808) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strpbrk_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v3; // w0

  v3 = _matchFromSet(a1, a2, 1);
  if ( v3 < 0 )
    return 0;
  else
    return &a1[v3];
}
