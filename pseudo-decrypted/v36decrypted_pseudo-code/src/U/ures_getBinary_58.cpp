//
// Group: ures_getBinary_58
// Total functions: 1
//

//----- (00000000009462F4) ----------------------------------------------------
_BYTE *__fastcall _ures_getBinary_58(_BYTE *result, _DWORD *a2, int *a3)
{
  int v4; // w8

  if ( !a3 || *a3 > 0 )
    return 0;
  if ( !result )
  {
    v4 = 1;
    goto LABEL_9;
  }
  result = _res_getBinary_58((result + 40), *(result + 43), a2);
  if ( !result )
  {
    v4 = 17;
LABEL_9:
    *a3 = v4;
  }
  return result;
}
