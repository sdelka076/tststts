//
// Group: utrie_get32_58
// Total functions: 1
//

//----- (00000000003229A8) ----------------------------------------------------
__int64 __fastcall _utrie_get32_58(__int64 a1, unsigned int a2, bool *a3)
{
  int v3; // w9
  __int64 result; // x0

  if ( !a1 || HIWORD(a2) > 0x10u || *(a1 + 139291) )
  {
    result = 0;
    if ( a3 )
      *a3 = 1;
  }
  else
  {
    v3 = *(a1 + 4LL * (a2 >> 5));
    if ( a3 )
      *a3 = v3 == 0;
    if ( v3 < 0 )
      v3 = -v3;
    return *(*(a1 + 139264) + 4LL * (v3 + (a2 & 0x1F)));
  }
  return result;
}
