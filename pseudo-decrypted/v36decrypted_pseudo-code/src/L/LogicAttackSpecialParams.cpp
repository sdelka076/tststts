//
// Group: LogicAttackSpecialParams
// Total functions: 3
//

//----- (000000000060FE30) ----------------------------------------------------
long double __fastcall LogicAttackSpecialParams::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 68) = 0;
  *(a1 + 60) = 0;
  *(a1 + 43) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 76) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000073F510) ----------------------------------------------------
long double __fastcall LogicAttackSpecialParams::assignValues(__int64 a1, __int64 a2)
{
  long double result; // q0

  *a1 = *a2;
  *(a1 + 8) = *(a2 + 8);
  *(a1 + 16) = *(a2 + 16);
  *(a1 + 32) = *(a2 + 32);
  *(a1 + 48) = *(a2 + 48);
  *(a1 + 52) = *(a2 + 52);
  *(a1 + 56) = *(a2 + 56);
  *(a1 + 57) = *(a2 + 57);
  *(a1 + 58) = *(a2 + 58);
  result = *(a2 + 60);
  *(a1 + 60) = result;
  *(a1 + 76) = *(a2 + 76);
  return result;
}

//----- (000000000093A7C8) ----------------------------------------------------
// Alternative name is '_ZN24LogicAttackSpecialParamsC1Ev'
long double __fastcall LogicAttackSpecialParams::LogicAttackSpecialParams(__int64 a1)
{
  long double result; // q0

  *(a1 + 68) = 0;
  *(a1 + 60) = 0;
  *(a1 + 43) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 76) = 0;
  *&result = 0u;
  return result;
}
