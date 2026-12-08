//
// Group: RewardEntry
// Total functions: 3
//

//----- (00000000005515B4) ----------------------------------------------------
unsigned int *__fastcall RewardEntry::encode(unsigned int **a1, _QWORD *a2)
{
  unsigned int *result; // x0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, *(a1 + 1));
  (*(*a2 + 128LL))(a2, *(a1 + 2));
  (*(*a2 + 64LL))(a2, *(a1 + 32));
  LogicGemOffer::encode(a1[2], a2);
  (*(*a2 + 64LL))(a2, a1[3] != 0);
  result = a1[3];
  if ( result )
    return LogicGemOffer::encode(result, a2);
  return result;
}

//----- (000000000061D804) ----------------------------------------------------
void __fastcall RewardEntry::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  void *v5; // x0

  v3 = a1 + 16;
  v2 = *(a1 + 16);
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    if ( *v3 )
      ___ZdlPv(*v3);
    *v3 = 0;
  }
  v4 = *(a1 + 24);
  if ( v4 )
  {
    LogicGemOffer::destruct(v4);
    v5 = *(a1 + 24);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 24) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
}

//----- (00000000008944CC) ----------------------------------------------------
// Alternative name is '_ZN11RewardEntryC1EP10ByteStream'
__int64 __fastcall RewardEntry::RewardEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x21

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 208LL))(a2) & 1;
  v4 = ___Znwm(0x18u);
  LogicGemOffer::LogicGemOffer(v4, a2);
  *(a1 + 16) = v4;
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v6 = ___Znwm(0x18u);
    result = LogicGemOffer::LogicGemOffer(v6, a2);
    *(a1 + 24) = v6;
  }
  return result;
}
