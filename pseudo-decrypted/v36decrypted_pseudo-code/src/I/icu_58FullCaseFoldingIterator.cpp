//
// Group: icu_58FullCaseFoldingIterator
// Total functions: 2
//

//----- (0000000000446138) ----------------------------------------------------
// Alternative name is '_ZN6icu_5823FullCaseFoldingIteratorC1Ev'
long double __fastcall icu_58::FullCaseFoldingIterator::FullCaseFoldingIterator(__int64 a1)
{
  *(a1 + 24) = 3;
  *(a1 + 8) = xmmword_B9A0C0;
  *a1 = &unk_10719F6;
  return *&xmmword_B9A0C0;
}
// B9A0C0: using guessed type __int128 xmmword_B9A0C0;

//----- (0000000000709A50) ----------------------------------------------------
__int64 __fastcall icu_58::FullCaseFoldingIterator::next(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  int v3; // w8
  __int64 v5; // x10
  __int64 v6; // x20
  int v7; // w10
  __int64 v8; // x8
  __int64 v9; // x3
  bool v10; // cc
  __int64 v11; // x9
  __int64 result; // x0

  v2 = *(a1 + 12);
  v3 = *(a1 + 20);
  v5 = *(a1 + 24);
  v6 = *a1 + 2LL * v2 * v3;
  if ( v5 >= v2 || !*(v6 + 2 * v5) )
  {
    v7 = *(a1 + 16);
    ++v3;
    v6 += 2 * v2;
    *(a1 + 20) = v3;
    *(a1 + 24) = v7;
  }
  if ( v3 >= *(a1 + 8) )
    return 0xFFFFFFFFLL;
  v8 = *(a1 + 16);
  do
  {
    v9 = v8;
    v10 = v8-- < 1;
  }
  while ( !v10 && !*(v6 + 2 * v9 - 2) );
  icu_58::UnicodeString::setTo(a2, 0, v6, v9);
  v11 = *(a1 + 24);
  *(a1 + 24) = v11 + 1;
  result = *(v6 + 2 * v11);
  if ( (result & 0xFC00) == 0xD800 )
  {
    *(a1 + 24) = v11 + 2;
    return *(v6 + 2LL * (v11 + 1)) + (result << 10) - 56613888;
  }
  return result;
}
