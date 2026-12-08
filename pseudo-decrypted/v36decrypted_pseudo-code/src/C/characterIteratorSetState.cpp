//
// Group: characterIteratorSetState
// Total functions: 1
//

//----- (0000000000760A9C) ----------------------------------------------------
_DWORD *__fastcall characterIteratorSetState(_DWORD *result, int a2, int *a3)
{
  if ( a3 && *a3 <= 0 )
  {
    if ( result && (result = *result) != 0 )
    {
      if ( result[4] <= a2 && result[5] >= a2 )
        return (*(*result + 120LL))(result);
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
