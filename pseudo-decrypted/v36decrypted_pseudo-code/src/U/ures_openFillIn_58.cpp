//
// Group: ures_openFillIn_58
// Total functions: 1
//

//----- (00000000005E2FA4) ----------------------------------------------------
char *__fastcall _ures_openFillIn_58(char *result, const char *a2, char *a3, int *a4)
{
  if ( result || *a4 > 0 )
    return ures_openWithType(result, a2, a3, 0, a4);
  *a4 = 1;
  return result;
}
