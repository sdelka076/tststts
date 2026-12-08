//
// Group: ThrophyBonusData
// Total functions: 4
//

//----- (00000000003EA5B4) ----------------------------------------------------
// Alternative name is '_ZN16ThrophyBonusDataC1Ev'
__int64 __fastcall ThrophyBonusData::ThrophyBonusData(__int64 result)
{
  *result = -1;
  *(result + 8) = -1;
  *(result + 16) = -1;
  return result;
}

//----- (000000000058CF2C) ----------------------------------------------------
__int64 __fastcall ThrophyBonusData::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  return (*(*a2 + 128LL))(a2, a1[4]);
}

//----- (000000000060978C) ----------------------------------------------------
__int64 __fastcall ThrophyBonusData::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  a1[1] = (*(*a2 + 248LL))(a2);
  a1[2] = (*(*a2 + 248LL))(a2);
  a1[3] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[4] = result;
  return result;
}

//----- (00000000009057A8) ----------------------------------------------------
__int64 __fastcall ThrophyBonusData::destruct(__int64 result)
{
  *result = -1;
  *(result + 8) = -1;
  *(result + 16) = -1;
  return result;
}
