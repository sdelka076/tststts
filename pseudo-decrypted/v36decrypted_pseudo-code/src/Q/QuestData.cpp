//
// Group: QuestData
// Total functions: 6
//

//----- (000000000039AC4C) ----------------------------------------------------
bool __fastcall QuestData::isChronosQuest(__int64 a1)
{
  return *(a1 + 44) >= 0;
}

//----- (0000000000467740) ----------------------------------------------------
__int64 __fastcall QuestData::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[5]);
  (*(*a2 + 128LL))(a2, a1[6]);
  (*(*a2 + 128LL))(a2, a1[7]);
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  (*(*a2 + 64LL))(a2, *(a1 + 40));
  (*(*a2 + 64LL))(a2, *(a1 + 41));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 6));
  (*(*a2 + 128LL))(a2, a1[14]);
  (*(*a2 + 128LL))(a2, a1[15]);
  (*(*a2 + 128LL))(a2, a1[16]);
  return (*(*a2 + 128LL))(a2, a1[11]);
}

//----- (00000000005FEA84) ----------------------------------------------------
// Alternative name is '_ZN9QuestDataC1EP10ByteStream'
__int64 __fastcall QuestData::QuestData(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 26) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 56) = 0xFFFFFFFFLL;
  *(a1 + 44) = -1;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 41) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 48) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  *(a1 + 60) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = result;
  return result;
}

//----- (00000000006096E0) ----------------------------------------------------
long double __fastcall QuestData::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 26) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 56) = 0xFFFFFFFFLL;
  *(a1 + 44) = -1;
  *&result = 0u;
  return result;
}

//----- (00000000006AA858) ----------------------------------------------------
__int64 __fastcall QuestData::isSpecialEventQuest(__int64 a1, int a2)
{
  return LogicBattleModeServer::isSpecialEvent(*(a1 + 56), a2);
}
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);

//----- (00000000007BD6E0) ----------------------------------------------------
__int64 __fastcall QuestData::isDailyQuest(_DWORD *a1, int a2)
{
  if ( a1[9] < 1 || (LogicBattleModeServer::isSpecialEvent(a1[14], a2) & 1) != 0 )
    return 0;
  else
    return a1[11] >> 31;
}
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
