//
// Group: icu_58Appendable
// Total functions: 4
//

//----- (000000000040FAB0) ----------------------------------------------------
__int64 __fastcall icu_58::Appendable::getAppendBuffer(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  _BOOL4 v6; // w8
  bool v7; // zf
  int v8; // w8
  __int64 result; // x0

  v6 = a2 < 1 || a5 < a2;
  v7 = !v6;
  if ( v6 )
    v8 = 0;
  else
    v8 = a5;
  if ( v7 )
    result = a4;
  else
    result = 0;
  *a6 = v8;
  return result;
}

//----- (00000000005DF958) ----------------------------------------------------
__int64 __fastcall icu_58::Appendable::appendCodePoint(__int64 a1, int a2)
{
  __int16 v2; // w19

  v2 = a2;
  if ( a2 < 0x10000 )
    return (*(*a1 + 24LL))(a1, a2);
  if ( (*(*a1 + 24LL))(a1, (a2 >> 10) - 10304) )
    return (*(*a1 + 24LL))(a1, v2 & 0x3FF | 0xFFFFDC00) != 0;
  return 0;
}

//----- (000000000088A960) ----------------------------------------------------
__int64 icu_58::Appendable::reserveAppendCapacity()
{
  return 1;
}

//----- (0000000000945640) ----------------------------------------------------
__int64 __fastcall icu_58::Appendable::appendString(__int64 a1, _WORD *a2, int a3)
{
  _WORD *v3; // x19
  unsigned __int64 v5; // x21
  unsigned int v6; // t1

  v3 = a2;
  if ( a3 < 0 )
  {
    while ( *v3 )
    {
      ++v3;
      if ( !(*(*a1 + 24LL))(a1) )
        return 0;
    }
    return 1;
  }
  if ( !a3 )
    return 1;
  v5 = &a2[a3];
  while ( 1 )
  {
    v6 = *v3++;
    if ( !(*(*a1 + 24LL))(a1, v6) )
      break;
    if ( v3 >= v5 )
      return 1;
  }
  return 0;
}
