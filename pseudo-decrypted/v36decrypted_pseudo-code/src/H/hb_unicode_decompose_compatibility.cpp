//
// Group: hb_unicode_decompose_compatibility
// Total functions: 1
//

//----- (0000000000519740) ----------------------------------------------------
__int64 __fastcall _hb_unicode_decompose_compatibility(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // x19
  int v4; // w20
  __int64 result; // x0

  v3 = a3;
  v4 = a2;
  result = (*(a1 + 152))(a1, a2, a3, *(a1 + 216));
  if ( result == 1 && *v3 == v4 )
    result = 0;
  else
    v3 += result;
  *v3 = 0;
  return result;
}
