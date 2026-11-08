//
// Group: CooldownEntry
// Total functions: 2
//

//----- (00000000005402A0) ----------------------------------------------------
__int64 __fastcall CooldownEntry::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
  return (*(*a2 + 128LL))(a2, a1[4]);
}

//----- (00000000005CC9A4) ----------------------------------------------------
// Alternative name is '_ZN13CooldownEntryC1EP10ByteStream'
__int64 __fastcall CooldownEntry::CooldownEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = result;
  return result;
}
