//
// Group: unorm2_spanQuickCheckYes_58
// Total functions: 1
//

//----- (00000000001AC898) ----------------------------------------------------
__int64 __fastcall _unorm2_spanQuickCheckYes_58(__int64 a1, __int64 a2, int a3, int *a4)
{
  unsigned int v5; // w20
  _BYTE v8[64]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v9; // [xsp+48h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a4 <= 0 )
  {
    if ( a3 < -1 || a2 == 0 && a3 != 0 )
    {
      v5 = 0;
      *a4 = 1;
    }
    else
    {
      icu_58::UnicodeString::UnicodeString(v8, a3 < 0, a2, a3);
      v5 = (*(*a1 + 96LL))(a1, v8, a4);
      icu_58::UnicodeString::~UnicodeString(v8);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
