//
// Group: u_strCaseCompare_58
// Total functions: 1
//

//----- (0000000000617C30) ----------------------------------------------------
__int64 __fastcall _u_strCaseCompare_58(_WORD *a1, int a2, _WORD *a3, int a4, __int16 a5, int *a6)
{
  if ( !a6 || *a6 > 0 )
    return 0;
  if ( a1 && a2 >= -1 && a3 && a4 > -2 )
    return _cmpFold(a1, a2, a3, a4, a5, 0, 0, a6);
  *a6 = 1;
  return 0;
}
