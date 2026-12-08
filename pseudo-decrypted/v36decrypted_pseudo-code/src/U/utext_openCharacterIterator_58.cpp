//
// Group: utext_openCharacterIterator_58
// Total functions: 1
//

//----- (00000000001BF3B0) ----------------------------------------------------
double __fastcall _utext_openCharacterIterator_58(__int64 a1, __int64 a2, int *a3)
{
  _OWORD *v5; // x0
  double result; // d0
  __int64 v7; // x9
  __int64 v8; // x10

  if ( *a3 <= 0 )
  {
    if ( *(a2 + 16) < 1 )
    {
      v5 = _utext_setup_58(a1, 64, a3);
      if ( *a3 <= 0 )
      {
        v7 = *(v5 + 8);
        *(v5 + 9) = a2;
        *(v5 + 2) = 0;
        *(v5 + 7) = &ZL13charIterFuncs;
        v8 = *(a2 + 20);
        *(v5 + 15) = -1;
        *(v5 + 4) = -1;
        *(v5 + 10) = v7;
        *(v5 + 11) = v7 + 32;
        *(v5 + 6) = v7;
        *(v5 + 2) = 0;
        *(v5 + 5) = 1;
        *(v5 + 14) = v8;
        *(v5 + 7) = 1;
        *&result = 1;
      }
    }
    else
    {
      *a3 = 16;
    }
  }
  return result;
}
// D23940: using guessed type __int64 *ZL13charIterFuncs;
