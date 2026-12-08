//
// Group: uhash_hashCaselessUnicodeString_58
// Total functions: 1
//

//----- (0000000000551154) ----------------------------------------------------
__int64 __fastcall _uhash_hashCaselessUnicodeString_58(__int64 a1)
{
  unsigned int v1; // w19
  _BYTE v3[64]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v4; // [xsp+48h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    icu_58::UnicodeString::UnicodeString(v3, a1);
    icu_58::UnicodeString::foldCase(v3, 0);
    v1 = icu_58::UnicodeString::doHashCode(v3);
    icu_58::UnicodeString::~UnicodeString(v3);
  }
  else
  {
    return 0;
  }
  return v1;
}
