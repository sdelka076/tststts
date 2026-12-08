//
// Group: utext_openUChars_58
// Total functions: 1
//

//----- (0000000000518B6C) ----------------------------------------------------
_OWORD *__fastcall _utext_openUChars_58(__int64 a1, unsigned __int64 a2, __int64 a3, int *a4)
{
  _OWORD *result; // x0
  void *v7; // x21
  __int64 v8; // x11
  int v9; // w8

  if ( *a4 > 0 )
    return 0;
  if ( a2 | a3 )
    v7 = a2;
  else
    v7 = &ZL13gEmptyUString;
  if ( (a3 + 1) <= 0x80000000 && v7 )
  {
    result = _utext_setup_58(a1, 0, a4);
    if ( *a4 <= 0 )
    {
      v8 = a3 & ~(a3 >> 63);
      *(result + 6) = v7;
      *(result + 7) = &ZL10ucstrFuncs;
      if ( a3 == -1 )
        v9 = 6;
      else
        v9 = 4;
      *(result + 9) = v7;
      *(result + 14) = a3;
      *(result + 4) = 0;
      *(result + 2) = v8;
      *(result + 10) = 0;
      *(result + 11) = v8;
      *(result + 2) = v9;
      *(result + 7) = v8;
    }
  }
  else
  {
    *a4 = 1;
    return 0;
  }
  return result;
}
// D490D8: using guessed type __int64 *ZL10ucstrFuncs;
