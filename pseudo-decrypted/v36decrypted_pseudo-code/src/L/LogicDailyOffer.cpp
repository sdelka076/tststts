//
// Group: LogicDailyOffer
// Total functions: 6
//

//----- (000000000019BADC) ----------------------------------------------------
__int64 LogicDailyOffer::getCardCount()
{
  return 0;
}

//----- (000000000026906C) ----------------------------------------------------
// Alternative name is '_ZN15LogicDailyOfferC1Ev'
__int64 __fastcall LogicDailyOffer::LogicDailyOffer(__int64 result)
{
  *result = -1;
  *(result + 8) = -1;
  *(result + 16) = -1;
  return result;
}

//----- (000000000048BA64) ----------------------------------------------------
__int64 __fastcall LogicDailyOffer::destruct(__int64 result)
{
  *result = -1;
  *(result + 8) = -1;
  *(result + 16) = -1;
  return result;
}

//----- (00000000005CEA44) ----------------------------------------------------
__int64 __fastcall LogicDailyOffer::decode(_DWORD *a1, __int64 a2)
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

//----- (0000000000769624) ----------------------------------------------------
__int64 __fastcall LogicDailyOffer::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  return (*(*a2 + 128LL))(a2, a1[4]);
}

//----- (0000000000888E78) ----------------------------------------------------
// Alternative name is '_ZN15LogicDailyOfferC1Eiiiii'
_DWORD *__fastcall LogicDailyOffer::LogicDailyOffer(_DWORD *result, int a2, int a3, int a4, int a5, int a6)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  result[3] = a5;
  result[4] = a6;
  return result;
}
