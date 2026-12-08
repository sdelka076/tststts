//
// Group: nti_iterator_reset
// Total functions: 1
//

//----- (000000000076F9CC) ----------------------------------------------------
__int64 __fastcall _nti_iterator_reset(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  __int64 result; // x0
  int v5; // [xsp+Ch] [xbp-14h] BYREF

  v1 = a1 + 80;
  *(a1 + 56) = 0;
  *(a1 + 52) = 0;
  v3 = a1 + 72;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  if ( _uiter_getState_58(a1 + 80) >= 1 )
  {
    *(a1 + 204) = 0;
    *(a1 + 208) = 0;
    v5 = 0;
    _uiter_setState_58(v1, 0, &v5);
    _ubrk_first_58(*(a1 + 72));
    _ubrk_next_58(*(a1 + 72));
  }
  while ( (_uiter_getState_58(v1) & 0x80000000) != 0 && _egc_iter_next(v3) )
    ;
  *(a1 + 216) = _uiter_getState_58(v1) | (*(a1 + 208) << 32);
  result = _uiter_getState_58(v1);
  *(a1 + 224) = result | (*(a1 + 208) << 32);
  return result;
}
