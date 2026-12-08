//
// Group: udata_open_58
// Total functions: 1
//

//----- (000000000070AC94) ----------------------------------------------------
_OWORD *__fastcall _udata_open_58(char *a1, char *a2, char *a3, int *a4)
{
  if ( !a4 || *a4 > 0 )
    return 0;
  if ( a3 && *a3 )
    return doOpenChoice(a1, a2, a3, 0, 0, a4);
  *a4 = 1;
  return 0;
}
