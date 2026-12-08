//
// Group: LogicPoisonServer
// Total functions: 6
//

//----- (00000000003B4E50) ----------------------------------------------------
__int64 __fastcall LogicPoisonServer::refreshPoison(__int64 result, int a2, int a3, int a4, char a5)
{
  int v5; // w9

  if ( a2 == 4 )
    v5 = 2;
  else
    v5 = 4;
  *(result + 28) = a2;
  *(result + 4) = v5;
  *(result + 8) = a3 / v5;
  *(result + 12) = a4 / v5;
  *(result + 32) = a5 & 1;
  return result;
}

//----- (000000000043AA8C) ----------------------------------------------------
// Alternative name is '_ZN17LogicPoisonServerC1EiibP20LogicCharacterServerii'
__int64 __fastcall LogicPoisonServer::LogicPoisonServer(
        __int64 result,
        int a2,
        int a3,
        char a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v7; // w9

  if ( a7 == 4 )
    v7 = 2;
  else
    v7 = 4;
  *result = 20;
  *(result + 4) = v7;
  *(result + 16) = a5;
  *(result + 24) = a6;
  *(result + 28) = a7;
  *(result + 8) = a2 / v7;
  *(result + 12) = a3 / v7;
  *(result + 32) = a4 & 1;
  return result;
}

//----- (0000000000451390) ----------------------------------------------------
__int64 __fastcall LogicPoisonServer::getTickCount(int a1)
{
  if ( a1 == 4 )
    return 2;
  else
    return 4;
}

//----- (0000000000537DE4) ----------------------------------------------------
__int64 __fastcall LogicPoisonServer::tick(__int64 a1, __int64 a2)
{
  unsigned int v4; // w20
  int v5; // w8

  if ( (*a1)-- > 1 )
    return 0;
  v4 = 1;
  LogicCharacterServer::causeDamage(
    a2,
    *(a1 + 24),
    *(a1 + 8),
    *(a1 + 12),
    *(a1 + 16),
    1,
    0,
    0,
    0,
    1,
    *(a1 + 32),
    0,
    1,
    0);
  v5 = *(a1 + 4);
  *a1 = 20;
  *(a1 + 4) = v5 - 1;
  if ( v5 >= 2 )
    return 0;
  return v4;
}

//----- (00000000007E3278) ----------------------------------------------------
bool __fastcall LogicPoisonServer::allowStacking(int a1)
{
  return a1 == 4;
}

//----- (000000000094C934) ----------------------------------------------------
long double __fastcall LogicPoisonServer::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}
