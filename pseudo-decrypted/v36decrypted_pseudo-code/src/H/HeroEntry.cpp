//
// Group: HeroEntry
// Total functions: 5
//

//----- (0000000000473F2C) ----------------------------------------------------
__int64 __fastcall HeroEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = result;
  return result;
}

//----- (000000000056352C) ----------------------------------------------------
long double __fastcall HeroEntry::destruct(_OWORD *a1)
{
  long double result; // q0

  *a1 = 0u;
  a1[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000005F0EA4) ----------------------------------------------------
// Alternative name is '_ZN9HeroEntryC1Ev'
long double __fastcall HeroEntry::HeroEntry(_OWORD *a1)
{
  long double result; // q0

  *a1 = 0u;
  a1[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000076F47C) ----------------------------------------------------
__int64 __fastcall HeroEntry::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::writeDataReference(a2, *a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 20));
  return (*(*a2 + 128LL))(a2, *(a1 + 24));
}

//----- (0000000000973034) ----------------------------------------------------
// Alternative name is '_ZN9HeroEntryC1EPK18LogicCharacterDataPK13LogicSkinDataiiii'
__int64 __fastcall HeroEntry::HeroEntry(__int64 result, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7)
{
  *result = a2;
  *(result + 8) = a3;
  *(result + 16) = a4;
  *(result + 20) = a5;
  *(result + 24) = a6;
  *(result + 28) = a7;
  return result;
}
