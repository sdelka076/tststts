//
// Group: egc_iter_load_state
// Total functions: 1
//

//----- (000000000097C348) ----------------------------------------------------
__int64 __fastcall _egc_iter_load_state(__int64 a1, __int64 a2)
{
  int v3; // w20
  __int64 v4; // x0
  int _58; // w0
  int v6; // w0
  int v8; // [xsp+Ch] [xbp-14h] BYREF

  *(a1 + 136) = HIDWORD(a2);
  v3 = a2;
  v8 = 0;
  _uiter_setState_58(a1 + 8, a2, &v8);
  v4 = *a1;
  if ( v3 )
  {
    _ubrk_preceding_58(v4);
    _58 = _ubrk_next_58(*a1);
    *(a1 + 132) = _58;
    if ( _58 > v3 && _58 >= 1 )
    {
      do
      {
        v6 = _ubrk_previous_58(*a1);
        *(a1 + 132) = v6;
      }
      while ( v6 > v3 && v6 > 0 );
    }
  }
  else
  {
    _ubrk_first_58(v4);
    *(a1 + 132) = 0;
  }
  return _ubrk_next_58(*a1);
}
