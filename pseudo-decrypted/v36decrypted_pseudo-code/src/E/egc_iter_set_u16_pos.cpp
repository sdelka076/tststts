//
// Group: egc_iter_set_u16_pos
// Total functions: 1
//

//----- (00000000007CB1C0) ----------------------------------------------------
__int64 __fastcall _egc_iter_set_u16_pos(__int64 a1, int a2)
{
  __int64 v2; // x21
  __int64 result; // x0
  int v6; // [xsp+Ch] [xbp-14h] BYREF

  v2 = a1 + 8;
  if ( _uiter_getState_58(a1 + 8) > a2 )
  {
    *(a1 + 132) = 0;
    *(a1 + 136) = 0;
    v6 = 0;
    _uiter_setState_58(v2, 0, &v6);
    _ubrk_first_58(*a1);
    _ubrk_next_58(*a1);
  }
  do
  {
    result = _uiter_getState_58(v2);
    if ( result >= a2 )
      break;
    result = _egc_iter_next(a1);
  }
  while ( result );
  return result;
}
