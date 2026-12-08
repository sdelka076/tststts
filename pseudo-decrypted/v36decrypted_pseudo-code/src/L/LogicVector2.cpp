//
// Group: LogicVector2
// Total functions: 39
//

//----- (00000000001C4838) ----------------------------------------------------
int *__fastcall LogicVector2::divide(int *result, int a2)
{
  int v2; // w9

  v2 = result[1] / a2;
  *result /= a2;
  result[1] = v2;
  return result;
}

//----- (0000000000242CCC) ----------------------------------------------------
bool __fastcall LogicVector2::equals(_DWORD *a1, _DWORD *a2)
{
  return a2 && a1[1] == a2[1] && *a1 == *a2;
}

//----- (0000000000253454) ----------------------------------------------------
int32x2_t __fastcall LogicVector2::multiply(int32x2_t *a1, int32x2_t *a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vmul_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  return result;
}

//----- (0000000000257FA0) ----------------------------------------------------
__int64 __fastcall LogicVector2::rotate(int *a1, int a2)
{
  int RotatedX; // w21
  __int64 result; // x0

  RotatedX = LogicMath::getRotatedX(*a1, a1[1], a2);
  result = LogicMath::getRotatedY(*a1, a1[1], a2);
  *a1 = RotatedX;
  a1[1] = result;
  return result;
}

//----- (000000000029FDA4) ----------------------------------------------------
__int64 __fastcall LogicVector2::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  return (*(*a2 + 72LL))(a2, a1[1]);
}

//----- (00000000002A607C) ----------------------------------------------------
bool __fastcall LogicVector2::isInDistance(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // w9
  _BOOL8 result; // x0
  int v6; // w8
  int v7; // w10
  int v8; // w9
  unsigned int v9; // w8
  unsigned int v10; // w10
  int v11; // w9

  v3 = *a2 - *a1;
  if ( v3 > a3 )
    return 0;
  result = 0;
  if ( v3 >= -a3 )
  {
    result = 0;
    v6 = a2[1] - a1[1];
    if ( v6 <= a3 && v6 >= -a3 )
    {
      v7 = 0x7FFFFFFF;
      if ( (v3 + 46340) <= 0x16A08 && (v6 + 46340) <= 0x16A08 )
      {
        v8 = v3 * v3;
        v9 = v6 * v6;
        v10 = v8 ^ 0x7FFFFFFF;
        v11 = v9 + v8;
        if ( v9 >= v10 )
          v7 = 0x7FFFFFFF;
        else
          v7 = v11;
      }
      return v7 <= a3 * a3;
    }
  }
  return result;
}

//----- (00000000002D463C) ----------------------------------------------------
__int64 __fastcall LogicVector2::isInDistanceX(_DWORD *a1, int a2, int a3)
{
  return (a2 - *a1 >= -a3) & (a2 - *a1 <= a3);
}

//----- (00000000003E9714) ----------------------------------------------------
bool __fastcall LogicVector2::isInDistanceXY(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // w9
  _BOOL8 result; // x0
  int v7; // w8
  int v8; // w10
  int v9; // w9
  unsigned int v10; // w8
  unsigned int v11; // w10
  int v12; // w9

  v4 = a2 - *a1;
  if ( v4 > a4 )
    return 0;
  result = 0;
  if ( v4 >= -a4 )
  {
    result = 0;
    v7 = a3 - a1[1];
    if ( v7 <= a4 && v7 >= -a4 )
    {
      v8 = 0x7FFFFFFF;
      if ( (v4 + 46340) <= 0x16A08 && (v7 + 46340) <= 0x16A08 )
      {
        v9 = v4 * v4;
        v10 = v7 * v7;
        v11 = v9 ^ 0x7FFFFFFF;
        v12 = v10 + v9;
        if ( v10 >= v11 )
          v8 = 0x7FFFFFFF;
        else
          v8 = v12;
      }
      return v8 <= a4 * a4;
    }
  }
  return result;
}

//----- (000000000048DE60) ----------------------------------------------------
// Alternative name is '_ZN12LogicVector2C1Eii'
_DWORD *__fastcall LogicVector2::LogicVector2(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

//----- (0000000000535874) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistanceSquaredHelper(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  __int64 result; // x0
  int v5; // w10
  int v6; // w10
  int v7; // w8
  unsigned int v8; // w9
  unsigned int v9; // w10
  unsigned int v10; // w8

  v3 = a2 - *a1;
  if ( (v3 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v5 = a1[1];
  result = 0x7FFFFFFF;
  v6 = a3 - v5;
  if ( (v6 + 46340) <= 0x16A08 )
  {
    v7 = v3 * v3;
    v8 = v6 * v6;
    v9 = v7 ^ 0x7FFFFFFF;
    v10 = v8 + v7;
    if ( v8 >= v9 )
      return 0x7FFFFFFF;
    else
      return v10;
  }
  return result;
}

//----- (0000000000573A2C) ----------------------------------------------------
bool __fastcall LogicVector2::isInArea(int *a1, int a2, int a3, int a4, int a5)
{
  int v5; // w9
  _BOOL8 result; // x0
  int v8; // w8

  v5 = *a1;
  if ( *a1 < a2 )
    return 0;
  result = 0;
  if ( v5 < a4 + a2 )
  {
    v8 = a1[1];
    if ( v8 >= a3 )
      return v8 < a5 + a3;
  }
  return result;
}

//----- (00000000005871A4) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistance(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  int v4; // w10
  int v5; // w8
  unsigned int v6; // w9
  unsigned int v7; // w10
  int v8; // w8

  v3 = a2 - *a1;
  if ( (v3 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v4 = a3 - a1[1];
  if ( (v4 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v5 = v3 * v3;
  v6 = v4 * v4;
  v7 = v5 ^ 0x7FFFFFFF;
  v8 = v6 + v5;
  if ( v6 >= v7 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v8);
}

//----- (000000000058CC7C) ----------------------------------------------------
void __usercall LogicVector2::toString(_QWORD *a1@<X8>, int a2, int a3)
{
  String::format(a1, "LogicVector2(%d,%d)", a2, a3);
}

//----- (000000000059FA10) ----------------------------------------------------
__int64 __fastcall LogicVector2::normalizeY(int *a1, int a2)
{
  __int64 result; // x0
  int v5; // w9

  result = LogicMath::abs(a1[1]);
  if ( result )
  {
    v5 = a1[1] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v5;
  }
  return result;
}

//----- (00000000005C73F4) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistanceSquaredTo(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  __int64 result; // x0
  int v5; // w10
  int v6; // w10
  int v7; // w8
  unsigned int v8; // w9
  unsigned int v9; // w10
  unsigned int v10; // w8

  v3 = a2 - *a1;
  if ( (v3 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v5 = a1[1];
  result = 0x7FFFFFFF;
  v6 = a3 - v5;
  if ( (v6 + 46340) <= 0x16A08 )
  {
    v7 = v3 * v3;
    v8 = v6 * v6;
    v9 = v7 ^ 0x7FFFFFFF;
    v10 = v8 + v7;
    if ( v8 >= v9 )
      return 0x7FFFFFFF;
    else
      return v10;
  }
  return result;
}

//----- (00000000005D7568) ----------------------------------------------------
__int64 __fastcall LogicVector2::getAngle(int *a1)
{
  return LogicMath::getAngle(*a1, a1[1]);
}

//----- (00000000005E68FC) ----------------------------------------------------
__int64 __fastcall LogicVector2::getLength(_DWORD *a1)
{
  int v1; // w9
  int v2; // w8
  unsigned int v3; // w9
  unsigned int v4; // w10
  int v5; // w8

  if ( (46340 - *a1) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v1 = a1[1];
  if ( (46340 - v1) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v2 = *a1 * *a1;
  v3 = v1 * v1;
  v4 = v2 ^ 0x7FFFFFFF;
  v5 = v3 + v2;
  if ( v3 >= v4 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v5);
}

//----- (00000000005F1A08) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistance(_DWORD *a1, _DWORD *a2)
{
  int v2; // w8
  int v3; // w10
  int v4; // w8
  unsigned int v5; // w9
  unsigned int v6; // w10
  int v7; // w8

  v2 = *a2 - *a1;
  if ( (v2 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v3 = a2[1] - a1[1];
  if ( (v3 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v4 = v2 * v2;
  v5 = v3 * v3;
  v6 = v4 ^ 0x7FFFFFFF;
  v7 = v5 + v4;
  if ( v5 >= v6 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v7);
}

//----- (0000000000601948) ----------------------------------------------------
int32x2_t __fastcall LogicVector2::subtract(int32x2_t *a1, int32x2_t *a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vsub_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  return result;
}

//----- (0000000000607974) ----------------------------------------------------
__int64 __fastcall LogicVector2::hashCode(_DWORD *a1)
{
  return (31 * *a1 + a1[1]);
}

//----- (000000000063B364) ----------------------------------------------------
int32x2_t __fastcall LogicVector2::add(int32x2_t *a1, int32x2_t *a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vadd_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  return result;
}

//----- (000000000065C260) ----------------------------------------------------
__int64 __fastcall LogicVector2::isInDistanceY(__int64 a1, int a2, int a3)
{
  return (a2 - *(a1 + 4) >= -a3) & (a2 - *(a1 + 4) <= a3);
}

//----- (0000000000660D40) ----------------------------------------------------
_QWORD *__fastcall LogicVector2::clone(_QWORD *a1)
{
  _QWORD *result; // x0

  result = ___Znwm(8u);
  *result = *a1;
  return result;
}

//----- (000000000067E5A0) ----------------------------------------------------
// Alternative name is '_ZN12LogicVector2C1Ev'
_QWORD *__fastcall LogicVector2::LogicVector2(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (00000000006BD760) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistanceSquaredHelper(int a1, int a2, int a3, int a4)
{
  int v4; // w8
  __int64 result; // x0
  int v6; // w8
  unsigned int v7; // w9
  unsigned int v8; // w10
  unsigned int v9; // w8

  v4 = a1 - a3;
  if ( (a1 - a3 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  result = 0x7FFFFFFF;
  if ( (a2 - a4 + 46340) <= 0x16A08 )
  {
    v6 = v4 * v4;
    v7 = (a2 - a4) * (a2 - a4);
    v8 = v6 ^ 0x7FFFFFFF;
    v9 = v7 + v6;
    if ( v7 >= v8 )
      return 0x7FFFFFFF;
    else
      return v9;
  }
  return result;
}

//----- (00000000006BF014) ----------------------------------------------------
_DWORD *__fastcall LogicVector2::set(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

//----- (00000000006FCA8C) ----------------------------------------------------
bool __fastcall LogicVector2::isEqual(_DWORD *a1, _DWORD *a2)
{
  return a2 && *a1 == *a2 && a1[1] == a2[1];
}

//----- (0000000000713490) ----------------------------------------------------
_DWORD *__fastcall LogicVector2::subtract(_DWORD *result, int a2, int a3)
{
  int v3; // w9

  v3 = result[1] - a3;
  *result -= a2;
  result[1] = v3;
  return result;
}

//----- (00000000007201A4) ----------------------------------------------------
_QWORD *__fastcall LogicVector2::destruct(_QWORD *result)
{
  *result = 0;
  return result;
}

//----- (0000000000761A80) ----------------------------------------------------
__int64 __fastcall LogicVector2::normalize(int *a1, int a2)
{
  int v2; // w8
  __int64 result; // x0
  int v6; // w9
  int v7; // w0
  int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w10
  int v11; // w8
  int v12; // w9

  v2 = *a1;
  if ( (46340 - *a1) > 0x16A08 )
  {
    result = LogicMath::sqrt(0x7FFFFFFF);
    if ( !result )
      return result;
LABEL_9:
    v12 = a1[1] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v12;
    return result;
  }
  v6 = a1[1];
  v7 = 0x7FFFFFFF;
  if ( (46340 - v6) <= 0x16A08 )
  {
    v8 = v2 * v2;
    v9 = v6 * v6;
    v10 = v8 ^ 0x7FFFFFFF;
    v11 = v9 + v8;
    if ( v9 >= v10 )
      v7 = 0x7FFFFFFF;
    else
      v7 = v11;
  }
  result = LogicMath::sqrt(v7);
  if ( result )
    goto LABEL_9;
  return result;
}

//----- (00000000007CF93C) ----------------------------------------------------
__int64 __fastcall LogicVector2::getDistanceSquared(_DWORD *a1, _DWORD *a2)
{
  int v2; // w8
  __int64 result; // x0
  int v4; // w12
  int v5; // w10
  int v6; // w8
  unsigned int v7; // w9
  unsigned int v8; // w10
  unsigned int v9; // w8

  v2 = *a2 - *a1;
  if ( (v2 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v4 = a1[1];
  result = 0x7FFFFFFF;
  v5 = a2[1] - v4;
  if ( (v5 + 46340) <= 0x16A08 )
  {
    v6 = v2 * v2;
    v7 = v5 * v5;
    v8 = v6 ^ 0x7FFFFFFF;
    v9 = v7 + v6;
    if ( v7 >= v8 )
      return 0x7FFFFFFF;
    else
      return v9;
  }
  return result;
}

//----- (00000000007D7DCC) ----------------------------------------------------
__int64 __fastcall LogicVector2::dot(_DWORD *a1, _DWORD *a2)
{
  return (*a2 * *a1 + a2[1] * a1[1]);
}

//----- (000000000085FD18) ----------------------------------------------------
int32x2_t __fastcall LogicVector2::multiply(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0

  result.n64_u64[0] = vmul_s32(a1->n64_u64[0], vdup_n_s32(a2)).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  return result;
}

//----- (00000000008BA718) ----------------------------------------------------
_QWORD *__fastcall LogicVector2::set(_QWORD *result, _QWORD *a2)
{
  *result = *a2;
  return result;
}

//----- (000000000090A1BC) ----------------------------------------------------
__int64 __fastcall LogicVector2::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  a1[1] = result;
  return result;
}

//----- (000000000093015C) ----------------------------------------------------
__int64 __fastcall LogicVector2::normalizeX(int *a1, int a2)
{
  __int64 result; // x0
  int v5; // w9

  result = LogicMath::abs(*a1);
  if ( result )
  {
    v5 = a1[1] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v5;
  }
  return result;
}

//----- (0000000000934714) ----------------------------------------------------
_DWORD *__fastcall LogicVector2::add(_DWORD *result, int a2, int a3)
{
  int v3; // w9

  v3 = result[1] + a3;
  *result += a2;
  result[1] = v3;
  return result;
}

//----- (000000000093ECE8) ----------------------------------------------------
__int64 __fastcall LogicVector2::getAngleBetween(int *a1, int a2, int a3)
{
  int Angle; // w21
  int v6; // w1

  Angle = LogicMath::getAngle(*a1, a1[1]);
  v6 = LogicMath::getAngle(a2, a3);
  return LogicMath::getAngleBetween(Angle, v6);
}

//----- (00000000009768F4) ----------------------------------------------------
__int64 __fastcall LogicVector2::getLengthSquared(int *a1)
{
  int v1; // w8
  __int64 result; // x0
  int v3; // w9
  int v4; // w8
  unsigned int v5; // w9
  unsigned int v6; // w10
  unsigned int v7; // w8

  v1 = *a1;
  if ( (46340 - *a1) > 0x16A08 )
    return 0x7FFFFFFF;
  v3 = a1[1];
  result = 0x7FFFFFFF;
  if ( (46340 - v3) <= 0x16A08 )
  {
    v4 = v1 * v1;
    v5 = v3 * v3;
    v6 = v4 ^ 0x7FFFFFFF;
    v7 = v5 + v4;
    if ( v5 >= v6 )
      return 0x7FFFFFFF;
    else
      return v7;
  }
  return result;
}
