//
// Group: utext_openConstUnicodeString_58
// Total functions: 1
//

//----- (000000000061F570) ----------------------------------------------------
_OWORD *__fastcall _utext_openConstUnicodeString_58(__int64 a1, __int64 a2, int *a3)
{
  _OWORD *v5; // x19
  _OWORD *v6; // x0
  __int16 v7; // w9
  __int64 v8; // x8
  _OWORD *v9; // x0
  int v10; // w8

  v5 = a1;
  if ( *a3 <= 0 && (*(a2 + 8) & 1) != 0 )
  {
    v9 = _utext_setup_58(a1, 0, a3);
    if ( *a3 <= 0 )
    {
      *(v9 + 14) = 0;
      *(v9 + 2) = 0;
      *(v9 + 36) = 0;
      *(v9 + 28) = 0;
      *(v9 + 6) = &ZL13gEmptyUString;
      *(v9 + 7) = &ZL10ucstrFuncs;
      *(v9 + 9) = &ZL13gEmptyUString;
      *(v9 + 2) = 4;
      *(v9 + 11) = 0;
    }
    *a3 = 1;
  }
  else
  {
    v6 = _utext_setup_58(a1, 0, a3);
    v5 = v6;
    if ( *a3 <= 0 )
    {
      *(v6 + 9) = a2;
      *(v6 + 7) = &ZL11unistrFuncs;
      *(v6 + 2) = 4;
      v7 = *(a2 + 8);
      if ( (v7 & 0x11) != 0 )
      {
        v8 = 0;
      }
      else if ( (v7 & 2) != 0 )
      {
        v8 = a2 + 10;
      }
      else
      {
        v8 = *(a2 + 24);
      }
      *(v6 + 6) = v8;
      if ( *(a2 + 8) < 0 )
        v10 = *(a2 + 12);
      else
        v10 = *(a2 + 8) >> 5;
      *(v6 + 11) = v10;
      *(v6 + 4) = 0;
      *(v6 + 2) = v10;
      *(v6 + 7) = v10;
    }
  }
  return v5;
}
// D2AB98: using guessed type __int64 *ZL11unistrFuncs;
// D490D8: using guessed type __int64 *ZL10ucstrFuncs;
