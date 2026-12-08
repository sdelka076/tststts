//
// Group: AllianceRankingData
// Total functions: 6
//

//----- (00000000001BF0D0) ----------------------------------------------------
__int64 __fastcall AllianceRankingData::decode(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 result; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v2);
  }
  *(a1 + 8) = 0;
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = result;
  return result;
}

//----- (00000000003247BC) ----------------------------------------------------
__int64 __fastcall AllianceRankingData::getName(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000005EB788) ----------------------------------------------------
void __fastcall AllianceRankingData::setName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 8);
  if ( v2 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v2);
  }
  *(a1 + 8) = a2;
}

//----- (00000000006EF580) ----------------------------------------------------
__int64 __fastcall AllianceRankingData::encode(__int64 a1, _QWORD *a2)
{
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 24));
}

//----- (000000000076809C) ----------------------------------------------------
// Alternative name is '_ZN19AllianceRankingDataC1Ev'
__int64 __fastcall AllianceRankingData::AllianceRankingData(__int64 result)
{
  *(result + 16) = 0;
  *(result + 24) = 0;
  *result = off_D45D48;
  *(result + 8) = 0;
  *(result + 32) = 1;
  return result;
}
// D45D48: using guessed type void (__fastcall *off_D45D48[2])(AllianceRankingData *__hidden this);

//----- (000000000076A2D4) ----------------------------------------------------
void __fastcall AllianceRankingData::destruct(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 8);
  if ( v1 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v1);
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 1;
}
