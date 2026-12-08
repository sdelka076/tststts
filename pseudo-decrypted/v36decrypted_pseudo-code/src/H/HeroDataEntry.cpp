//
// Group: HeroDataEntry
// Total functions: 5
//

//----- (000000000023C5E4) ----------------------------------------------------
void __fastcall HeroDataEntry::destruct(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[3];
  if ( v1 )
  {
    String::~String(a1[3]);
    ___ZdlPv(v1);
  }
  a1[3] = 0;
  *a1 = 0;
  a1[1] = 0;
  *(a1 + 13) = 0;
}

//----- (0000000000693E28) ----------------------------------------------------
// Alternative name is '_ZN13HeroDataEntryC1Ev'
_QWORD *__fastcall HeroDataEntry::HeroDataEntry(_QWORD *result)
{
  result[3] = 0;
  *result = 0;
  result[1] = 0;
  *(result + 13) = 0;
  return result;
}

//----- (000000000072D8EC) ----------------------------------------------------
__int64 __fastcall HeroDataEntry::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::writeDataReference(a2, *a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  (*(*a2 + 64LL))(a2, *(a1 + 20));
  return (*(*a2 + 56LL))(a2, *(a1 + 24));
}

//----- (00000000007CB2D8) ----------------------------------------------------
// Alternative name is '_ZN13HeroDataEntryC1EPK18LogicCharacterDataPK13LogicSkinDataibRK6String'
char *__fastcall HeroDataEntry::HeroDataEntry(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v8; // x21
  char *result; // x0

  *(a1 + 24) = 0;
  *a1 = a2;
  *(a1 + 8) = a3;
  *(a1 + 16) = a4;
  *(a1 + 20) = a5 & 1;
  v8 = ___Znwm(0x10u);
  result = String::String(v8, a6);
  *(a1 + 24) = v8;
  return result;
}

//----- (00000000008BA724) ----------------------------------------------------
__int64 __fastcall HeroDataEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 208LL))(a2) & 1;
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 24) = result;
  return result;
}
