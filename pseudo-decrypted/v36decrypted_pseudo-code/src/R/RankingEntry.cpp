//
// Group: RankingEntry
// Total functions: 6
//

//----- (0000000000241264) ----------------------------------------------------
// Alternative name is '_ZN12RankingEntryC1Ev'
long double __fastcall RankingEntry::RankingEntry(__int64 a1)
{
  long double result; // q0

  *a1 = off_D6A5A0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *&result = 0u;
  return result;
}
// D6A5A0: using guessed type void (__fastcall *off_D6A5A0[2])(RankingEntry *__hidden this);

//----- (000000000035B6A4) ----------------------------------------------------
long double __fastcall RankingEntry::destruct(_QWORD *a1)
{
  void *v2; // x0
  _OWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  long double result; // q0

  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    ___ZdlPv(v2);
  v4 = a1[3];
  a1[1] = 0;
  if ( v4 )
  {
    (*(*v4 + 32LL))(v4);
    v5 = a1[3];
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    a1[3] = 0;
  }
  v6 = a1[4];
  if ( v6 )
  {
    (*(*v6 + 32LL))(v6);
    v7 = a1[4];
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    a1[4] = 0;
  }
  *v3 = 0u;
  v3[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000006125E8) ----------------------------------------------------
__int64 __fastcall RankingEntry::getId(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000698E40) ----------------------------------------------------
void __fastcall RankingEntry::setId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 8) = a2;
}

//----- (0000000000770F68) ----------------------------------------------------
__int64 __fastcall RankingEntry::encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0

  ByteStreamHelper::encodeLogicLong(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 20));
  (*(*a2 + 64LL))(a2, *(a1 + 24) != 0);
  v4 = *(a1 + 24);
  if ( v4 )
    (*(*v4 + 16LL))(v4, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 32) != 0);
  result = *(a1 + 32);
  if ( result )
    return (*(*result + 16LL))(result, a2);
  return result;
}

//----- (000000000088E8D8) ----------------------------------------------------
__int64 __fastcall RankingEntry::decode(__int64 a1, __int64 a2)
{
  void *v3; // x0
  _QWORD *v5; // x21
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x21

  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 8) = 0;
  v5 = ___Znwm(8u);
  LogicLong::LogicLong(v5);
  *(a1 + 8) = v5;
  ByteStreamHelper::decodeLogicLong(a2, v5);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v6 = ___Znwm(0x20u);
    PlayerRankingData::PlayerRankingData(v6);
    *(a1 + 24) = v6;
    (*(*v6 + 24LL))(v6, a2);
  }
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v8 = ___Znwm(0x28u);
    AllianceRankingData::AllianceRankingData(v8);
    *(a1 + 32) = v8;
    return (*(*v8 + 24LL))(v8, a2);
  }
  return result;
}
