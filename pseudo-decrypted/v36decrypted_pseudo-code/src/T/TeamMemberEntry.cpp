//
// Group: TeamMemberEntry
// Total functions: 5
//

//----- (000000000021993C) ----------------------------------------------------
// Alternative name is '_ZN15TeamMemberEntryC1Ev'
long double __fastcall TeamMemberEntry::TeamMemberEntry(__int64 a1)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 72) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0xFFFFFFFF00000000LL;
  *(a1 + 96) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000003A31A4) ----------------------------------------------------
long double __fastcall TeamMemberEntry::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 *v5; // x22
  void *v6; // x20
  long double result; // q0

  v3 = a1 + 8;
  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdlPv(v2);
  v5 = (a1 + 72);
  v4 = *(a1 + 72);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    PlayerDisplayData::destruct(v4);
    v6 = *v5;
    if ( *v5 )
    {
      String::~String(*v5);
      ___ZdlPv(v6);
    }
    *v5 = 0;
  }
  *a1 = 0;
  *(v3 + 32) = 0;
  *v3 = 0u;
  *(v3 + 16) = 0u;
  *(a1 + 44) = -1;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *v5 = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000006B851C) ----------------------------------------------------
void __fastcall TeamMemberEntry::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 72);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 72);
    if ( v5 )
    {
      String::~String(*(a1 + 72));
      ___ZdlPv(v5);
    }
    *(a1 + 72) = 0;
  }
  *(a1 + 72) = a2;
}

//----- (00000000007106F0) ----------------------------------------------------
__int64 __fastcall TeamMemberEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  *a1 = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = (*(*a2 + 248LL))(a2);
  *(a1 + 1) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  *(a1 + 60) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  v4 = ___Znwm(0x20u);
  PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 72) = v4;
  *(a1 + 80) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 88) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 96) = result;
  return result;
}

//----- (0000000000762A50) ----------------------------------------------------
__int64 __fastcall TeamMemberEntry::encode(unsigned __int8 *a1, _QWORD *a2)
{
  (*(*a2 + 64LL))(a2, *a1);
  (*(*a2 + 152LL))(a2, *(a1 + 1));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 2));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 3));
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 9));
  (*(*a2 + 128LL))(a2, *(a1 + 10));
  (*(*a2 + 128LL))(a2, *(a1 + 11));
  (*(*a2 + 64LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, *(a1 + 12));
  (*(*a2 + 128LL))(a2, *(a1 + 13));
  (*(*a2 + 128LL))(a2, *(a1 + 14));
  (*(*a2 + 128LL))(a2, *(a1 + 15));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  PlayerDisplayData::encode(*(a1 + 9), a2);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 10));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 11));
  return (*(*a2 + 128LL))(a2, *(a1 + 24));
}
