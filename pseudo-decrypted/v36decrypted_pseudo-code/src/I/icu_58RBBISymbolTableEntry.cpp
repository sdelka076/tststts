//
// Group: icu_58RBBISymbolTableEntry
// Total functions: 2
//

//----- (000000000057503C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5820RBBISymbolTableEntryC1Ev'
__int64 __fastcall icu_58::RBBISymbolTableEntry::RBBISymbolTableEntry(__int64 result)
{
  *(result + 16) = 2;
  *(result + 72) = 0;
  *(result + 8) = off_D73458;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000092CFA8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5820RBBISymbolTableEntryD1Ev'
void __fastcall icu_58::RBBISymbolTableEntry::~RBBISymbolTableEntry(__int64 a1)
{
  __int64 v1; // x20
  void *v3; // x21

  v1 = *(a1 + 72);
  v3 = *(v1 + 16);
  if ( v3 )
  {
    icu_58::RBBINode::~RBBINode(*(v1 + 16));
    icu_58::UMemory::operator delete(v3);
    v1 = *(a1 + 72);
  }
  *(v1 + 16) = 0;
  if ( v1 )
  {
    icu_58::RBBINode::~RBBINode(v1);
    icu_58::UMemory::operator delete(v1);
  }
  icu_58::UnicodeString::~UnicodeString(a1 + 8);
}
