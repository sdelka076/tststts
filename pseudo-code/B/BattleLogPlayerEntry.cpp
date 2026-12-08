//
// Group: BattleLogPlayerEntry
// Total functions: 3
//

//----- (00000000005DBA44) ----------------------------------------------------
// Alternative name is '_ZN20BattleLogPlayerEntryC1EP10ByteStream'
__int64 __fastcall BattleLogPlayerEntry::BattleLogPlayerEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  v4 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 48) = v4;
  return result;
}

//----- (000000000075AFB4) ----------------------------------------------------
void __fastcall BattleLogPlayerEntry::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x0

  v2 = *(a1 + 48);
  if ( v2 )
  {
    PlayerDisplayData::destruct(v2);
    v3 = *(a1 + 48);
    if ( v3 )
    {
      String::~String(*(a1 + 48));
      ___ZdlPv(v3);
    }
    *(a1 + 48) = 0;
  }
  v4 = *(a1 + 8);
  if ( v4 )
    ___ZdlPv(v4);
  *a1 = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 13) = 0;
  *(a1 + 8) = 0;
}

//----- (000000000093CEA4) ----------------------------------------------------
__int64 __fastcall BattleLogPlayerEntry::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 152LL))(a2, *(a1 + 1));
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 64LL))(a2, *(a1 + 20));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 3));
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  (*(*a2 + 128LL))(a2, a1[10]);
  return PlayerDisplayData::encode(*(a1 + 6), a2);
}
