//
// Group: hb_buffer_set_unicode_funcs
// Total functions: 1
//

//----- (000000000053BA2C) ----------------------------------------------------
void __fastcall _hb_buffer_set_unicode_funcs(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // x20

  if ( *a1 != -1 )
  {
    v3 = a2;
    if ( !a2 )
      v3 = _hb_unicode_funcs_get_default();
    _hb_unicode_funcs_reference(v3);
    _hb_unicode_funcs_destroy(*(a1 + 80));
    *(a1 + 80) = v3;
  }
}
// 8C7834: using guessed type __int64 _hb_unicode_funcs_get_default(void);
