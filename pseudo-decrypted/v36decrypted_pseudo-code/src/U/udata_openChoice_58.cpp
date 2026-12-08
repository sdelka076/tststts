//
// Group: udata_openChoice_58
// Total functions: 1
//

//----- (00000000007C4908) ----------------------------------------------------
_OWORD *__fastcall _udata_openChoice_58(
        char *a1,
        char *a2,
        char *a3,
        unsigned __int8 (__fastcall *a4)(__int64, __int64, __int64, __int64),
        __int64 a5,
        int *a6)
{
  if ( !a6 || *a6 > 0 )
    return 0;
  if ( a3 && a4 && *a3 )
    return doOpenChoice(a1, a2, a3, a4, a5, a6);
  *a6 = 1;
  return 0;
}
