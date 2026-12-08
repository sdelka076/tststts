//
// Group: RBBISymbolTableEntry_deleter
// Total functions: 1
//

//----- (00000000004777C8) ----------------------------------------------------
void __fastcall RBBISymbolTableEntry_deleter(_QWORD *a1)
{
  __int64 v1; // x20
  void *v3; // x21

  if ( a1 )
  {
    v1 = a1[9];
    v3 = *(v1 + 16);
    if ( v3 )
    {
      icu_58::RBBINode::~RBBINode(*(v1 + 16));
      icu_58::UMemory::operator delete(v3);
      v1 = a1[9];
    }
    *(v1 + 16) = 0;
    if ( v1 )
    {
      icu_58::RBBINode::~RBBINode(v1);
      icu_58::UMemory::operator delete(v1);
    }
    icu_58::UnicodeString::~UnicodeString((a1 + 1));
    icu_58::UMemory::operator delete(a1);
  }
}
