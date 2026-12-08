//
// Group: icu_58PossibleWord
// Total functions: 3
//

//----- (000000000029FAD4) ----------------------------------------------------
__int64 __fastcall icu_58::PossibleWord::acceptMarked(__int64 a1, __int64 a2)
{
  __int64 v2; // x20

  v2 = a1 + 20;
  _utext_setNativeIndex_58(a2, *(a1 + 20 + 4LL * *(a1 + 12)) + *(a1 + 8));
  return *(v2 + 4LL * *(a1 + 12));
}

//----- (000000000058E994) ----------------------------------------------------
__int64 __fastcall icu_58::PossibleWord::backUp(__int64 a1, __int64 a2)
{
  int v2; // w8
  bool v3; // vf
  int v4; // w8

  v2 = *(a1 + 16);
  v3 = __OFSUB__(v2, 1);
  v4 = v2 - 1;
  if ( v4 < 0 != v3 )
    return 0;
  *(a1 + 16) = v4;
  _utext_setNativeIndex_58(a2, *(a1 + 4LL * v4 + 20) + *(a1 + 8));
  return 1;
}

//----- (00000000005F9F94) ----------------------------------------------------
__int64 __fastcall icu_58::PossibleWord::candidates(int *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int NativeIndex_58; // w0
  signed int v9; // w21
  int v10; // w0
  __int64 result; // x0

  NativeIndex_58 = _utext_getNativeIndex_58(a2);
  v9 = NativeIndex_58;
  if ( a1[2] != NativeIndex_58 )
  {
    a1[2] = NativeIndex_58;
    v10 = (*(*a3 + 16LL))(a3, a2, a4 - NativeIndex_58, 20, a1 + 5, a1 + 25, 0, a1 + 1);
    *a1 = v10;
    if ( v10 <= 0 )
      _utext_setNativeIndex_58(a2, v9);
  }
  result = *a1;
  if ( result >= 1 )
  {
    _utext_setNativeIndex_58(a2, a1[result + 4] + v9);
    result = *a1;
  }
  a1[3] = result - 1;
  a1[4] = result - 1;
  return result;
}
