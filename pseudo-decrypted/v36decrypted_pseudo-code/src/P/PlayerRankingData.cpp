//
// Group: PlayerRankingData
// Total functions: 7
//

//----- (00000000002CA284) ----------------------------------------------------
void __fastcall PlayerRankingData::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20

  v2 = *(a1 + 16);
  if ( v2 )
  {
    PlayerDisplayData::destruct(v2);
    v3 = *(a1 + 16);
    if ( v3 )
    {
      String::~String(*(a1 + 16));
      ___ZdlPv(v3);
    }
    *(a1 + 16) = 0;
  }
  v4 = *(a1 + 8);
  if ( v4 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v4);
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 1;
}

//----- (000000000040FCE8) ----------------------------------------------------
void __fastcall PlayerRankingData::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 16);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 16);
    if ( v5 )
    {
      String::~String(*(a1 + 16));
      ___ZdlPv(v5);
    }
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = a2;
}

//----- (00000000005986C0) ----------------------------------------------------
// Alternative name is '_ZN17PlayerRankingDataC1Ev'
__int64 __fastcall PlayerRankingData::PlayerRankingData(__int64 result)
{
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = off_D43140;
  *(result + 24) = 1;
  return result;
}
// D43140: using guessed type void (__fastcall *off_D43140[2])(PlayerRankingData *__hidden this);

//----- (00000000005F963C) ----------------------------------------------------
void __fastcall PlayerRankingData::setAllianceName(__int64 a1, __int64 a2)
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

//----- (000000000074C4A8) ----------------------------------------------------
__int64 __fastcall PlayerRankingData::decode(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 v5; // x0
  __int64 v6; // x8
  void *v7; // x21
  __int64 v8; // x21
  __int64 result; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v2);
  }
  *(a1 + 8) = 0;
  v5 = (*(*a2 + 176LL))(a2, 900000);
  v6 = *(a1 + 16);
  *(a1 + 8) = v5;
  if ( v6 )
  {
    PlayerDisplayData::destruct(v6);
    v7 = *(a1 + 16);
    if ( v7 )
    {
      String::~String(*(a1 + 16));
      ___ZdlPv(v7);
    }
    *(a1 + 16) = 0;
  }
  v8 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v8, a2);
  *(a1 + 16) = v8;
  return result;
}

//----- (00000000007B782C) ----------------------------------------------------
__int64 __fastcall PlayerRankingData::getAllianceName(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000008A6D9C) ----------------------------------------------------
__int64 __fastcall PlayerRankingData::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  return PlayerDisplayData::encode(*(a1 + 16), a2);
}
