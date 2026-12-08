//
// Group: LogicRandom
// Total functions: 9
//

//----- (00000000001B6E58) ----------------------------------------------------
// Alternative name is '_ZN11LogicRandomC1Ev'
_DWORD *__fastcall LogicRandom::LogicRandom(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (000000000059BE48) ----------------------------------------------------
__int64 __fastcall LogicRandom::encode(unsigned int *a1, __int64 a2)
{
  return (*(*a2 + 72LL))(a2, *a1);
}

//----- (000000000060C558) ----------------------------------------------------
__int64 __fastcall LogicRandom::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(*a2 + 216LL))(a2);
  *a1 = result;
  return result;
}

//----- (000000000064CB04) ----------------------------------------------------
_DWORD *__fastcall LogicRandom::destruct(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000006A61DC) ----------------------------------------------------
__int64 __fastcall LogicRandom::iterateRandomSeed(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w8

  if ( a2 )
    v2 = a2;
  else
    v2 = -1;
  v3 = v2 ^ (v2 << 13) ^ ((v2 ^ (v2 << 13)) >> 17);
  return v3 ^ (32 * v3);
}

//----- (0000000000702C4C) ----------------------------------------------------
__int64 __fastcall LogicRandom::rand(int *a1, int a2)
{
  int v2; // w8
  int v3; // w8
  int v4; // w9
  unsigned int v5; // w8

  if ( a2 < 1 )
    return 0;
  v2 = *a1;
  if ( !*a1 )
    v2 = -1;
  v3 = v2 ^ (v2 << 13) ^ ((v2 ^ (v2 << 13)) >> 17);
  v4 = v3 ^ (32 * v3);
  v5 = v4 % a2;
  if ( v4 < 0 )
    v5 = -v5;
  *a1 = v4;
  return v5;
}

//----- (00000000007056F8) ----------------------------------------------------
_DWORD *__fastcall LogicRandom::setIteratedRandomSeed(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}

//----- (0000000000705FE4) ----------------------------------------------------
__int64 __fastcall LogicRandom::getIteratedRandomSeed(unsigned int *a1)
{
  return *a1;
}

//----- (000000000096FF1C) ----------------------------------------------------
// Alternative name is '_ZN11LogicRandomC1Ei'
_DWORD *__fastcall LogicRandom::LogicRandom(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}
