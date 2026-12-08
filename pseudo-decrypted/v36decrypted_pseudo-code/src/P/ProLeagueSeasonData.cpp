//
// Group: ProLeagueSeasonData
// Total functions: 3
//

//----- (000000000051B194) ----------------------------------------------------
_QWORD *__fastcall ProLeagueSeasonData::destruct(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (0000000000608368) ----------------------------------------------------
// Alternative name is '_ZN19ProLeagueSeasonDataC1EP10ByteStream'
__int64 __fastcall ProLeagueSeasonData::ProLeagueSeasonData(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = result;
  return result;
}

//----- (000000000071B258) ----------------------------------------------------
__int64 __fastcall ProLeagueSeasonData::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  return (*(*a2 + 128LL))(a2, a1[1]);
}
