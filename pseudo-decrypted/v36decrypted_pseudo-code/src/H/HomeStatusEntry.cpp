//
// Group: HomeStatusEntry
// Total functions: 10
//

//----- (000000000026C40C) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::removeHomeId(__int64 *a1)
{
  __int64 v1; // x8

  v1 = *a1;
  *a1 = 0;
  return v1;
}

//----- (00000000002BFE54) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::getOwnerIsHome(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000003A6878) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *(a1 + 8));
  (*(*a2 + 64LL))(a2, *(a1 + 12));
  return (*(*a2 + 152LL))(a2, *a1);
}

//----- (0000000000507818) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::getAttackSecondsLeft(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000005D3280) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::setAttackSecondsLeft(__int64 result, int a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000005DA850) ----------------------------------------------------
void __fastcall HomeStatusEntry::destruct(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 5) = 0;
  *a1 = 0;
}

//----- (000000000076F64C) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 216LL))(a2);
  *(a1 + 12) = (*(*a2 + 208LL))(a2) & 1;
  result = (*(*a2 + 272LL))(a2);
  *a1 = result;
  return result;
}

//----- (000000000076FB3C) ----------------------------------------------------
__int64 __fastcall HomeStatusEntry::setOwnerIsHome(__int64 result, char a2)
{
  *(result + 12) = a2 & 1;
  return result;
}

//----- (00000000008A6D94) ----------------------------------------------------
_QWORD *__fastcall HomeStatusEntry::setHomeId(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (0000000000911808) ----------------------------------------------------
// Alternative name is '_ZN15HomeStatusEntryC1Ev'
__int64 __fastcall HomeStatusEntry::HomeStatusEntry(__int64 result)
{
  *(result + 8) = 0;
  *(result + 12) = 0;
  *result = 0;
  return result;
}
