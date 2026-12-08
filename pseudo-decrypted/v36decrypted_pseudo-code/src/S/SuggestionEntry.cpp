//
// Group: SuggestionEntry
// Total functions: 4
//

//----- (00000000001985E0) ----------------------------------------------------
unsigned int *__fastcall SuggestionEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  return FriendEntry::encode(*(a1 + 1), a2);
}

//----- (000000000072030C) ----------------------------------------------------
// Alternative name is '_ZN15SuggestionEntryC1EiP11FriendEntry'
__int64 __fastcall SuggestionEntry::SuggestionEntry(__int64 result, int a2, __int64 a3)
{
  *result = a2;
  *(result + 8) = a3;
  return result;
}

//----- (00000000008D0E6C) ----------------------------------------------------
__int64 __fastcall SuggestionEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  *a1 = (*(*a2 + 216LL))(a2);
  v4 = ___Znwm(0x98u);
  FriendEntry::FriendEntry(v4);
  *(a1 + 8) = v4;
  return FriendEntry::decode(v4, a2);
}

//----- (00000000009672A4) ----------------------------------------------------
void __fastcall SuggestionEntry::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 8);
  if ( v2 )
  {
    FriendEntry::destruct(v2);
    v3 = *(a1 + 8);
    if ( v3 )
    {
      String::~String(v3 + 128);
      ___ZdlPv(v3);
    }
    *(a1 + 8) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
}
