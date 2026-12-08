//
// Group: LogicTime
// Total functions: 7
//

//----- (00000000002347CC) ----------------------------------------------------
__int64 __fastcall LogicTime::update(_DWORD *a1, float a2)
{
  return ((a2 * 20.0) - *a1);
}

//----- (0000000000260EA0) ----------------------------------------------------
_DWORD *__fastcall LogicTime::increaseTick(_DWORD *result)
{
  ++*result;
  return result;
}

//----- (00000000006F9108) ----------------------------------------------------
// Alternative name is '_ZN9LogicTimeC1Ev'
_DWORD *__fastcall LogicTime::LogicTime(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000008A80AC) ----------------------------------------------------
_DWORD *__fastcall LogicTime::destruct(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000008EB5E0) ----------------------------------------------------
__int64 __fastcall LogicTime::encode(unsigned int *a1, __int64 a2)
{
  return (*(*a2 + 128LL))(a2, *a1);
}

//----- (000000000094B124) ----------------------------------------------------
_DWORD *__fastcall LogicTime::reset(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (0000000000964A4C) ----------------------------------------------------
__int64 __fastcall LogicTime::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(*a2 + 248LL))(a2);
  *a1 = result;
  return result;
}
