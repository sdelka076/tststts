//
// Group: ustrcase_map_58
// Total functions: 1
//

//----- (00000000002BC9B0) ----------------------------------------------------
_BYTE *__fastcall _ustrcase_map_58(
        __int64 a1,
        _BYTE *a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        __int64 (__fastcall *a6)(__int64, _BYTE *, _QWORD, unsigned __int64, _QWORD, int *),
        int *a7)
{
  _BYTE *result; // x0
  unsigned int v12; // w24
  _BYTE *v15; // x26
  signed int v16; // w22
  int v17; // w2
  _BYTE v18[600]; // [xsp+8h] [xbp-2B8h] BYREF
  __int64 v19; // [xsp+260h] [xbp-60h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a7 > 0 )
    return 0;
  if ( a3 < 0 || a2 == 0 && a3 != 0 || !a4 || (v12 = a5, a5 <= -2) )
  {
    *a7 = 1;
    return 0;
  }
  if ( a5 == -1 )
    v12 = _u_strlen_58(a4);
  if ( a2 && (a4 >= a2 && &a2[2 * a3] > a4 || a2 >= a4 && a4 + 2LL * v12 > a2) )
  {
    if ( a3 > 300 )
    {
      result = _uprv_malloc_58(2 * a3);
      v15 = result;
      if ( !result )
      {
        *a7 = 7;
        return result;
      }
    }
    else
    {
      v15 = v18;
    }
    v16 = a6(a1, v15, a3, a4, v12, a7);
    if ( v15 != a2 )
    {
      if ( v16 >= 1 )
      {
        if ( v16 <= a3 )
          v17 = v16;
        else
          v17 = a3;
        if ( v17 >= 1 )
          _u_memmove_58(a2, v15, v17);
      }
      if ( v15 != v18 )
        _uprv_free_58(v15);
    }
  }
  else
  {
    v16 = a6(a1, a2, a3, a4, v12, a7);
  }
  return _u_terminateUChars_58(a2, a3, v16, a7);
}
