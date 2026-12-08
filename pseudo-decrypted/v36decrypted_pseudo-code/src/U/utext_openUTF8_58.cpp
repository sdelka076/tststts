//
// Group: utext_openUTF8_58
// Total functions: 1
//

//----- (00000000002E368C) ----------------------------------------------------
_OWORD *__fastcall _utext_openUTF8_58(__int64 a1, unsigned __int64 a2, __int64 a3, int *a4)
{
  _OWORD *result; // x0
  int v6; // w19
  void *v7; // x21
  int v8; // w8
  __int64 v9; // x8

  if ( *a4 > 0 )
    return 0;
  v6 = a3;
  if ( a2 | a3 )
    v7 = a2;
  else
    v7 = &ZL12gEmptyString;
  if ( (a3 + 1) <= 0x80000000 && v7 )
  {
    result = _utext_setup_58(a1, 480, a4);
    if ( *a4 <= 0 )
    {
      *(result + 9) = v7;
      *(result + 7) = &ZL9utf8Funcs;
      *(result + 30) = v6;
      *(result + 31) = v6;
      if ( v6 < 0 )
      {
        v8 = *(result + 2);
        *(result + 31) = 0;
        *(result + 2) = v8 | 2;
      }
      v9 = *(result + 8);
      *(result + 10) = v9;
      *(result + 11) = v9 + 240;
    }
  }
  else
  {
    *a4 = 1;
    return 0;
  }
  return result;
}
// D559C0: using guessed type __int64 *ZL9utf8Funcs;
