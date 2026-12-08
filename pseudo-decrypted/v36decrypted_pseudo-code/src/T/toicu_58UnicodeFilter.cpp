//
// Group: toicu_58UnicodeFilter
// Total functions: 2
//

//----- (00000000004743F8) ----------------------------------------------------
void __fastcall `non-virtual thunk to'icu_58::UnicodeFilter::~UnicodeFilter(__int64 a1)
{
  icu_58::UnicodeFunctor::~UnicodeFunctor((a1 - 8));
}
// 28180C: using guessed type void icu_58::UnicodeFunctor::~UnicodeFunctor(icu_58::UnicodeFunctor *__hidden this);

//----- (000000000089CF54) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'icu_58::UnicodeFilter::matches(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        char a5)
{
  int v6; // w1
  __int64 v10; // x23
  unsigned int v11; // w24
  int v12; // w9
  int v13; // w8
  unsigned int v14; // w0
  char v15; // w0
  bool v16; // vf
  int v17; // w1

  v6 = *a3;
  v10 = a1 - 8;
  if ( *a3 < a4 )
  {
    v11 = (*(*a2 + 80LL))(a2);
    if ( (*(*v10 + 56LL))(v10, v11) )
    {
      if ( v11 < 0x10000 )
        v12 = 1;
      else
        v12 = 2;
      v13 = *a3 + v12;
      goto LABEL_12;
    }
    v6 = *a3;
  }
  if ( v6 <= a4 )
    return (a5 != 0) & (v6 == a4);
  v14 = (*(*a2 + 80LL))(a2);
  v15 = (*(*v10 + 56LL))(v10, v14);
  v6 = *a3;
  if ( !v15 )
    return (a5 != 0) & (v6 == a4);
  v16 = __OFSUB__(v6, 1);
  v17 = v6 - 1;
  *a3 = v17;
  if ( v17 < 0 == v16 )
  {
    v13 = *a3 - ((*(*a2 + 80LL))(a2) >> 16 != 0);
LABEL_12:
    *a3 = v13;
    return 2;
  }
  return 2;
}
