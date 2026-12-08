//
// Group: LogicELOMath
// Total functions: 4
//

//----- (00000000003B60C4) ----------------------------------------------------
__int64 __fastcall LogicELOMath::calculateNewRating(char a1, int a2, int a3, int a4)
{
  int v4; // w8
  int v5; // w8
  int v6; // w9

  v4 = a3 - a2;
  if ( a3 - a2 >= 1000 )
    v4 = 1000;
  if ( v4 <= -1000 )
    v4 = -1000;
  v5 = LogicELOMath::WIN_CHANCE_TABLE[v4 + 1000];
  if ( (a1 & 1) != 0 )
    v6 = 10000;
  else
    v6 = 0;
  return ((v6 - v5) * a4 / 10000 + a2);
}
// 1069FF8: using guessed type _DWORD LogicELOMath::WIN_CHANCE_TABLE[2001];

//----- (0000000000609A94) ----------------------------------------------------
__int64 __fastcall LogicELOMath::calculateNewKFactor(int a1)
{
  return LogicMath::max(25, a1 - 1);
}

//----- (0000000000660F44) ----------------------------------------------------
__int64 __fastcall LogicELOMath::calculateNewRating(char a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v10; // w22
  int v11; // w8
  int v12; // w8
  int v13; // w9

  v10 = a3 - a2;
  if ( a5 >= 1 && a6 >= 1 && a7 >= 1 )
    v10 = (LogicMath::max(a6, 100 - (a3 + a2) * a5 / a7) * v10) / 100;
  if ( v10 >= 1000 )
    v11 = 1000;
  else
    v11 = v10;
  if ( v11 <= -1000 )
    v11 = -1000;
  v12 = LogicELOMath::WIN_CHANCE_TABLE[v11 + 1000];
  if ( (a1 & 1) != 0 )
    v13 = 10000;
  else
    v13 = 0;
  return ((v13 - v12) * a4 / 10000 + a2);
}
// 1069FF8: using guessed type _DWORD LogicELOMath::WIN_CHANCE_TABLE[2001];

//----- (00000000006A8834) ----------------------------------------------------
__int64 __fastcall LogicELOMath::calculateNewKFactor(int a1, unsigned int a2, int a3)
{
  return LogicMath::max(a2, a1 - a3);
}
