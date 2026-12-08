//
// Group: icu_58UnicodeFilter
// Total functions: 3
//

//----- (000000000041D53C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeFilter::toMatcher(__int64 a1)
{
  if ( a1 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000070987C) ----------------------------------------------------
void *icu_58::UnicodeFilter::getStaticClassID()
{
  return &icu_58::UnicodeFilter::getStaticClassID(void)::classID;
}

//----- (000000000085BC4C) ----------------------------------------------------
__int64 __fastcall icu_58::UnicodeFilter::matches(__int64 a1, __int64 a2, int *a3, int a4, char a5)
{
  int v6; // w1
  unsigned int v11; // w24
  int v12; // w9
  int v13; // w8
  unsigned int v14; // w0
  char v15; // w0
  bool v16; // vf
  int v17; // w1

  v6 = *a3;
  if ( *a3 < a4 )
  {
    v11 = (*(*a2 + 80LL))(a2);
    if ( (*(*a1 + 56LL))(a1, v11) )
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
  if ( v6 > a4 )
  {
    v14 = (*(*a2 + 80LL))(a2);
    v15 = (*(*a1 + 56LL))(a1, v14);
    v6 = *a3;
    if ( v15 )
    {
      v16 = __OFSUB__(v6, 1);
      v17 = v6 - 1;
      *a3 = v17;
      if ( v17 < 0 != v16 )
        return 2;
      v13 = *a3 - ((*(*a2 + 80LL))(a2) >> 16 != 0);
LABEL_12:
      *a3 = v13;
      return 2;
    }
  }
  return (a5 != 0) & (v6 == a4);
}
