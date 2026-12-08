//
// Group: StatusChangeEntry
// Total functions: 3
//

//----- (00000000003AF3E4) ----------------------------------------------------
__int64 __fastcall StatusChangeEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *(a1 + 1));
  return (*(*a2 + 128LL))(a2, *a1);
}

//----- (000000000054112C) ----------------------------------------------------
void __fastcall StatusChangeEntry::destruct(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdlPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000088816C) ----------------------------------------------------
// Alternative name is '_ZN17StatusChangeEntryC1EP10ByteStream'
__int64 __fastcall StatusChangeEntry::StatusChangeEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *a1 = result;
  return result;
}
