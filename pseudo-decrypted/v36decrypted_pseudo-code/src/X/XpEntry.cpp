//
// Group: XpEntry
// Total functions: 4
//

//----- (00000000002C7C3C) ----------------------------------------------------
// Alternative name is '_ZN7XpEntryC1Ev'
_QWORD *__fastcall XpEntry::XpEntry(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000005C7450) ----------------------------------------------------
_QWORD *__fastcall XpEntry::destruct(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (0000000000619A70) ----------------------------------------------------
__int64 __fastcall XpEntry::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[1] = result;
  return result;
}

//----- (000000000067DDD4) ----------------------------------------------------
__int64 __fastcall XpEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  return (*(*a2 + 128LL))(a2, a1[1]);
}
