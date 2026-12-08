//
// Group: IntValueEntry
// Total functions: 2
//

//----- (00000000006B0790) ----------------------------------------------------
__int64 __fastcall IntValueEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  return (*(*a2 + 72LL))(a2, a1[1]);
}

//----- (000000000096FED0) ----------------------------------------------------
// Alternative name is '_ZN13IntValueEntryC1EP10ByteStream'
__int64 __fastcall IntValueEntry::IntValueEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *a1 = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 4) = result;
  return result;
}
