//
// Group: AllianceWarFaction
// Total functions: 4
//

//----- (0000000000246DA0) ----------------------------------------------------
__int64 __fastcall AllianceWarFaction::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  return (*(*a2 + 128LL))(a2, a1[1]);
}

//----- (00000000006DB588) ----------------------------------------------------
__int64 __fastcall AllianceWarFaction::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[1] = result;
  return result;
}

//----- (00000000006EB3C8) ----------------------------------------------------
// Alternative name is '_ZN18AllianceWarFactionC1Ev'
_QWORD *__fastcall AllianceWarFaction::AllianceWarFaction(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000008D1CE0) ----------------------------------------------------
_QWORD *__fastcall AllianceWarFaction::destruct(_QWORD *result)
{
  *result = 0;
  return result;
}
