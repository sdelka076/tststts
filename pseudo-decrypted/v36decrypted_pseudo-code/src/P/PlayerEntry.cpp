//
// Group: PlayerEntry
// Total functions: 5
//

//----- (00000000002DA92C) ----------------------------------------------------
// Alternative name is '_ZN11PlayerEntryC1Ev'
__int64 __fastcall PlayerEntry::PlayerEntry(__int64 result)
{
  *result = 0;
  *(result + 2) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0xFFFFFFFF00000000LL;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 48) = 0;
  return result;
}

//----- (0000000000575470) ----------------------------------------------------
__int64 __fastcall PlayerEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  *a1 = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 1) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 2) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 16) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
    *(a1 + 40) = (*(*a2 + 272LL))(a2);
  v4 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 48) = v4;
  return result;
}

//----- (00000000005F9B4C) ----------------------------------------------------
__int64 __fastcall PlayerEntry::isBot(__int64 a1)
{
  return PlayerDisplayData::isBot(*(a1 + 48));
}

//----- (00000000007B5E20) ----------------------------------------------------
__int64 __fastcall PlayerEntry::encode(unsigned __int8 *a1, _QWORD *a2)
{
  (*(*a2 + 64LL))(a2, *a1);
  (*(*a2 + 64LL))(a2, a1[1]);
  (*(*a2 + 64LL))(a2, a1[2]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 2));
  (*(*a2 + 128LL))(a2, *(a1 + 6));
  (*(*a2 + 128LL))(a2, *(a1 + 7));
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 9));
  (*(*a2 + 64LL))(a2, *(a1 + 5) != 0);
  if ( *(a1 + 5) )
    (*(*a2 + 152LL))(a2);
  return PlayerDisplayData::encode(*(a1 + 6), a2);
}

//----- (00000000008A9EC0) ----------------------------------------------------
void __fastcall PlayerEntry::destruct(__int64 a1)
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
  v4 = *(a1 + 40);
  if ( v4 )
    ___ZdlPv(v4);
  *a1 = 0;
  *(a1 + 2) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0xFFFFFFFF00000000LL;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
}
