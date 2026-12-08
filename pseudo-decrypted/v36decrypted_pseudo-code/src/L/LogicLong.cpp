//
// Group: LogicLong
// Total functions: 18
//

//----- (00000000001A79D8) ----------------------------------------------------
unsigned __int64 __fastcall LogicLong::getLong(unsigned int *a1)
{
  __int64 v1; // x8

  v1 = a1[1];
  if ( v1 < 0 )
    v1 = v1 | 0x80000000;
  return v1 | (*a1 << 32);
}

//----- (000000000023C6AC) ----------------------------------------------------
bool __fastcall LogicLong::isZero(_DWORD *a1)
{
  return !a1[1] && *a1 == 0;
}

//----- (000000000024FF80) ----------------------------------------------------
unsigned __int64 __fastcall LogicLong::getHigherInt(unsigned __int64 a1)
{
  return HIDWORD(a1);
}

//----- (00000000002AAF98) ----------------------------------------------------
_QWORD *__fastcall LogicLong::clone(_QWORD *a1)
{
  _QWORD *result; // x0

  result = ___Znwm(8u);
  *result = *a1;
  return result;
}

//----- (00000000003961A4) ----------------------------------------------------
__int64 __fastcall LogicLong::getHigherInt(unsigned int *a1)
{
  return *a1;
}

//----- (00000000003AB390) ----------------------------------------------------
__int64 __fastcall LogicLong::getLowerInt(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000005015B4) ----------------------------------------------------
__int64 __fastcall LogicLong::toLong(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = a2 | 0x80000000;
  if ( a2 >= 0 )
    v2 = a2;
  return v2 | (a1 << 32);
}

//----- (00000000005D8A60) ----------------------------------------------------
void __usercall LogicLong::toString(_QWORD *a1@<X8>, int a2, int a3)
{
  String::format(a1, "LogicLong(%d,%d)", a2, a3);
}

//----- (0000000000660B94) ----------------------------------------------------
// Alternative name is '_ZN9LogicLongC1Eii'
_DWORD *__fastcall LogicLong::LogicLong(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

//----- (000000000066544C) ----------------------------------------------------
__int64 __fastcall LogicLong::hashCode(_DWORD *a1)
{
  return (31 * *a1 + a1[1]);
}

//----- (00000000006731EC) ----------------------------------------------------
_DWORD *__fastcall LogicLong::set(_DWORD *result, __int64 a2)
{
  int v2; // w9

  v2 = a2 | 0x80000000;
  if ( a2 >= 0 )
    v2 = a2 & 0x7FFFFFFF;
  *result = HIDWORD(a2);
  result[1] = v2;
  return result;
}

//----- (00000000007BB8D8) ----------------------------------------------------
bool __fastcall LogicLong::greaterThan(_DWORD *a1, _DWORD *a2)
{
  if ( !a2 )
    return 0;
  if ( *a1 > *a2 )
    return 1;
  return *a1 == *a2 && a1[1] > a2[1];
}

//----- (000000000086D2F4) ----------------------------------------------------
bool __fastcall LogicLong::equals(_DWORD *a1, _DWORD *a2)
{
  return a2 && a1[1] == a2[1] && *a1 == *a2;
}

//----- (00000000008BAB88) ----------------------------------------------------
__int64 __fastcall LogicLong::getLowerInt(int a1)
{
  if ( a1 >= 0 )
    return a1 & 0x7FFFFFFF;
  else
    return a1 | 0x80000000;
}

//----- (00000000008F1C64) ----------------------------------------------------
// Alternative name is '_ZN9LogicLongC1Ev'
_QWORD *__fastcall LogicLong::LogicLong(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (000000000090C18C) ----------------------------------------------------
__int64 __fastcall LogicLong::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  a1[1] = result;
  return result;
}

//----- (000000000090C8D8) ----------------------------------------------------
__int64 __fastcall LogicLong::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  return (*(*a2 + 72LL))(a2, a1[1]);
}

//----- (0000000000943ECC) ----------------------------------------------------
// Alternative name is '_ZN9LogicLongC1Ex'
_DWORD *__fastcall LogicLong::LogicLong(_DWORD *result, __int64 a2)
{
  int v2; // w9

  v2 = a2 | 0x80000000;
  if ( a2 >= 0 )
    v2 = a2 & 0x7FFFFFFF;
  *result = HIDWORD(a2);
  result[1] = v2;
  return result;
}
