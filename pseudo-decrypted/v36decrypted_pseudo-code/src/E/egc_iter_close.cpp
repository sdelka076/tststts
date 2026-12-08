//
// Group: egc_iter_close
// Total functions: 1
//

//----- (000000000093D780) ----------------------------------------------------
__int64 __fastcall _egc_iter_close(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    result = _ubrk_close_58(result);
  *a1 = 0;
  return result;
}
