//
// Group: set_addString
// Total functions: 1
//

//----- (00000000009782EC) ----------------------------------------------------
void __fastcall _set_addString(__int64 a1, __int64 a2, int a3)
{
  _BYTE v4[64]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v5; // [xsp+48h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UnicodeString::UnicodeString(v4, a3 < 0, a2, a3);
  icu_58::UnicodeSet::add(a1, v4);
  icu_58::UnicodeString::~UnicodeString(v4);
}
