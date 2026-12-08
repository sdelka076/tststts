//
// Group: ures_getString_58
// Total functions: 1
//

//----- (00000000007BEBD4) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getString_58(unsigned __int16 *result, int *a2, int *a3)
{
  int v4; // w8

  if ( !a3 || *a3 > 0 )
    return 0;
  if ( !result )
  {
    v4 = 1;
    goto LABEL_9;
  }
  result = _res_getString_58((result + 20), *(result + 43), a2);
  if ( !result )
  {
    v4 = 17;
LABEL_9:
    *a3 = v4;
  }
  return result;
}
