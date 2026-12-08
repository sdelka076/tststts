//
// Group: ReleaseEntry
// Total functions: 3
//

//----- (00000000001C9AB0) ----------------------------------------------------
// Alternative name is '_ZN12ReleaseEntryC1EP10ByteStream'
__int64 __fastcall ReleaseEntry::ReleaseEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *a1 = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  *(a1 + 12) = result;
  return result;
}

//----- (00000000003EF33C) ----------------------------------------------------
__int64 __fastcall ReleaseEntry::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::writeDataReference(a2, *a1);
  (*(*a2 + 72LL))(a2, *(a1 + 8));
  return (*(*a2 + 72LL))(a2, *(a1 + 12));
}

//----- (00000000007BED34) ----------------------------------------------------
_QWORD *__fastcall ReleaseEntry::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}
