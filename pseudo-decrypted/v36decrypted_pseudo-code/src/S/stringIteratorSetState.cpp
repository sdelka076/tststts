//
// Group: stringIteratorSetState
// Total functions: 1
//

//----- (000000000091E3B8) ----------------------------------------------------
_DWORD *__fastcall stringIteratorSetState(_DWORD *result, int a2, int *a3)
{
  if ( a3 && *a3 <= 0 )
  {
    if ( result )
    {
      if ( result[3] <= a2 && result[5] >= a2 )
        result[4] = a2;
      else
        *a3 = 8;
    }
    else
    {
      *a3 = 1;
    }
  }
  return result;
}
