//
// Group: ubrk_openRules_58
// Total functions: 1
//

//----- (00000000004436D8) ----------------------------------------------------
__int64 __fastcall _ubrk_openRules_58(__int64 a1, int a2, unsigned __int64 a3, int a4, __int64 a5, int *a6)
{
  __int64 v7; // x20
  __int64 RuleBasedBreakIterator; // x0
  _OWORD v13[9]; // [xsp+0h] [xbp-110h] BYREF
  _BYTE v14[64]; // [xsp+98h] [xbp-78h] BYREF
  __int64 v15; // [xsp+D8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a6 || *a6 > 0 )
    return 0;
  icu_58::UnicodeString::UnicodeString(v14, a1, a2);
  RuleBasedBreakIterator = icu_58::RBBIRuleBuilder::createRuleBasedBreakIterator(v14, a5, a6);
  if ( *a6 <= 0 )
  {
    v7 = RuleBasedBreakIterator;
    if ( a3 )
    {
      memset(v13, 0, sizeof(v13));
      HIDWORD(v13[0]) = 144;
      LODWORD(v13[0]) = 878368812;
      _utext_openUChars_58(v13, a3, a4, a6);
      (*(*v7 + 64LL))(v7, v13, a6);
    }
  }
  else
  {
    v7 = 0;
  }
  icu_58::UnicodeString::~UnicodeString(v14);
  return v7;
}
