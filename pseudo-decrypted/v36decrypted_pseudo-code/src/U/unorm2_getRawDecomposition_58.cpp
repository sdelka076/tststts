//
// Group: unorm2_getRawDecomposition_58
// Total functions: 1
//

//----- (00000000007C25A0) ----------------------------------------------------
__int64 __fastcall _unorm2_getRawDecomposition_58(__int64 a1, unsigned int a2, char *a3, int a4, int *a5)
{
  unsigned int v5; // w20
  _BYTE v12[64]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v13; // [xsp+48h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 > 0 )
    return 0;
  if ( !a3 )
  {
    if ( !a4 )
      goto LABEL_5;
LABEL_8:
    v5 = 0;
    *a5 = 1;
    return v5;
  }
  if ( a4 < 0 )
    goto LABEL_8;
LABEL_5:
  icu_58::UnicodeString::UnicodeString(v12, a3, 0, a4);
  if ( (*(*a1 + 56LL))(a1, a2, v12) )
    v5 = icu_58::UnicodeString::extract(v12, a3, a4, a5);
  else
    v5 = -1;
  icu_58::UnicodeString::~UnicodeString(v12);
  return v5;
}
