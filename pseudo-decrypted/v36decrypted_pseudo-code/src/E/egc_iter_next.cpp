//
// Group: egc_iter_next
// Total functions: 1
//

//----- (0000000000930510) ----------------------------------------------------
bool __fastcall _egc_iter_next(__int64 a1)
{
  __int64 v1; // x21
  int v3; // w20
  int State_58; // w21
  int v5; // w0
  __int64 v6; // x8

  v1 = a1 + 8;
  if ( _uiter_current32_58(a1 + 8) != -1 )
    ++*(a1 + 136);
  _uiter_next32_58(v1);
  v3 = _uiter_current32_58(v1);
  State_58 = _uiter_getState_58(v1);
  if ( State_58 >= _ubrk_current_58(*a1) && v3 != -1 )
  {
    v5 = _ubrk_current_58(*a1);
    v6 = *a1;
    *(a1 + 132) = v5;
    _ubrk_next_58(v6);
  }
  return v3 != -1;
}
