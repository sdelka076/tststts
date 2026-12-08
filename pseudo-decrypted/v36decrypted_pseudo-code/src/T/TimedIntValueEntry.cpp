//
// Group: TimedIntValueEntry
// Total functions: 3
//

//----- (0000000000252130) ----------------------------------------------------
_QWORD *__fastcall TimedIntValueEntry::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000003B4214) ----------------------------------------------------
// Alternative name is '_ZN18TimedIntValueEntryC1EP10ByteStream'
__int64 __fastcall TimedIntValueEntry::TimedIntValueEntry(__int64 a1, __int64 a2)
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

//----- (00000000006E4EE8) ----------------------------------------------------
__int64 __fastcall TimedIntValueEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  return (*(*a2 + 128LL))(a2, a1[3]);
}
