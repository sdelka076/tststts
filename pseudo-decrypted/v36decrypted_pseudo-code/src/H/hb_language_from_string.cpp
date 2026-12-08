//
// Group: hb_language_from_string
// Total functions: 1
//

//----- (00000000007C23A8) ----------------------------------------------------
_QWORD *__fastcall _hb_language_from_string(const char *a1, int a2)
{
  _QWORD *result; // x0
  int v4; // w9
  __int64 v5; // x19
  char v6[64]; // [xsp+0h] [xbp-50h] BYREF

  result = 0;
  if ( !a1 || !a2 )
    return result;
  if ( !*a1 )
    return 0;
  if ( a2 < 0 )
  {
    result = lang_find_or_insert(a1);
    if ( !result )
      return result;
    return result[1];
  }
  if ( a2 >= 63 )
    v4 = 63;
  else
    v4 = a2;
  v5 = v4;
  ____memcpy_chk(v6, a1, v4, 64);
  v6[v5] = 0;
  result = lang_find_or_insert(v6);
  if ( result )
    return result[1];
  return result;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
