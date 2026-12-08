//
// Group: ScoreEntry
// Total functions: 2
//

//----- (000000000038EEE0) ----------------------------------------------------
// Alternative name is '_ZN10ScoreEntryC1EP10ByteStream'
__int64 __fastcall ScoreEntry::ScoreEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = result;
  return result;
}

//----- (000000000051D154) ----------------------------------------------------
__int64 __fastcall ScoreEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  return (*(*a2 + 128LL))(a2, a1[3]);
}
