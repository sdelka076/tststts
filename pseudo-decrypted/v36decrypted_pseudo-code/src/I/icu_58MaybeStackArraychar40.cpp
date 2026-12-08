//
// Group: icu_58MaybeStackArraychar40
// Total functions: 13
//

//----- (000000000099D518) ----------------------------------------------------
__int64 __fastcall icu_58::MaybeStackArray<char,40>::getAlias(__int64 a1)
{
  return *a1;
}

//----- (00000000009B5AC0) ----------------------------------------------------
void *__fastcall icu_58::MaybeStackArray<char,40>::resize(__int64 a1, int a2, int a3)
{
  void *v6; // x0
  void *v7; // x21
  int v8; // w8

  if ( a2 < 1 )
    return 0;
  v6 = __uprv_malloc_58(a2);
  v7 = v6;
  if ( v6 )
  {
    if ( a3 >= 1 )
    {
      v8 = *(a1 + 8);
      if ( v8 >= a3 )
        v8 = a3;
      if ( v8 > a2 )
        v8 = a2;
      __memcpy(v6, *a1, v8);
    }
    if ( *(a1 + 12) )
      __uprv_free_58(*a1);
    *a1 = v7;
    *(a1 + 8) = a2;
    *(a1 + 12) = 1;
  }
  return v7;
}

//----- (00000000009F6D80) ----------------------------------------------------
void __fastcall icu_58::MaybeStackArray<char,40>::releaseArray(__int64 a1)
{
  if ( *(a1 + 12) )
    __uprv_free_58(*a1);
}

//----- (0000000000A04140) ----------------------------------------------------
__int64 icu_58::MaybeStackArray<char,40>::operator!=()
{
  return 1;
}

//----- (0000000000A0A378) ----------------------------------------------------
__int64 __fastcall icu_58::MaybeStackArray<char,40>::operator[](_QWORD *a1, __int64 a2)
{
  return *a1 + a2;
}

//----- (0000000000A11268) ----------------------------------------------------
__int64 icu_58::MaybeStackArray<char,40>::operator==()
{
  return 0;
}

//----- (0000000000A1CD80) ----------------------------------------------------
__int64 __fastcall icu_58::MaybeStackArray<char,40>::getCapacity(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A22FA8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815MaybeStackArrayIcLi40EED1Ev'
void __fastcall icu_58::MaybeStackArray<char,40>::~MaybeStackArray(__int64 a1)
{
  if ( *(a1 + 12) )
    __uprv_free_58(*a1);
}

//----- (0000000000A25B8C) ----------------------------------------------------
__int64 __fastcall icu_58::MaybeStackArray<char,40>::operator[](_QWORD *a1, __int64 a2)
{
  return *a1 + a2;
}

//----- (0000000000A3AFE0) ----------------------------------------------------
const void *__fastcall icu_58::MaybeStackArray<char,40>::orphanOrClone(__int64 a1, int a2, int *a3)
{
  int v5; // w21
  const void *v6; // x22
  void *v8; // x0

  v5 = a2;
  if ( *(a1 + 12) )
  {
    v6 = *a1;
LABEL_3:
    *a3 = v5;
    *a1 = a1 + 13;
    *(a1 + 8) = 40;
    *(a1 + 12) = 0;
    return v6;
  }
  if ( a2 < 1 )
    return 0;
  if ( *(a1 + 8) < a2 )
    v5 = *(a1 + 8);
  v8 = __uprv_malloc_58(v5);
  v6 = v8;
  if ( v8 )
  {
    __memcpy(v8, *a1, v5);
    goto LABEL_3;
  }
  return v6;
}

//----- (0000000000A51580) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815MaybeStackArrayIcLi40EEC1Ev'
__int64 __fastcall icu_58::MaybeStackArray<char,40>::MaybeStackArray(__int64 result)
{
  *result = result + 13;
  *(result + 8) = 40;
  *(result + 12) = 0;
  return result;
}

//----- (0000000000A6AA08) ----------------------------------------------------
__int64 __fastcall icu_58::MaybeStackArray<char,40>::getArrayLimit(__int64 a1)
{
  return *a1 + *(a1 + 8);
}

//----- (0000000000A700A0) ----------------------------------------------------
void __fastcall icu_58::MaybeStackArray<char,40>::aliasInstead(__int64 a1, __int64 a2, int a3)
{
  if ( a2 && a3 >= 1 )
  {
    if ( *(a1 + 12) )
      __uprv_free_58(*a1);
    *a1 = a2;
    *(a1 + 8) = a3;
    *(a1 + 12) = 0;
  }
}
