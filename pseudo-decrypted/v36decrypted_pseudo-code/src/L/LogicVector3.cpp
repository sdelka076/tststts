//
// Group: LogicVector3
// Total functions: 30
//

//----- (00000000001D09F4) ----------------------------------------------------
int32x2_t __fastcall LogicVector3::multiply(int32x2_t *a1, int32x2_t *a2)
{
  unsigned __int32 v2; // w9
  int32x2_t result; // d0

  v2 = a1[1].n64_u32[0];
  result.n64_u64[0] = vmul_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  a1[1].n64_u32[0] = v2 * a2[1].n64_u32[0];
  return result;
}

//----- (000000000023AE0C) ----------------------------------------------------
__int64 __fastcall LogicVector3::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000023BA70) ----------------------------------------------------
__int64 __fastcall LogicVector3::normalizeZ(int *a1, int a2)
{
  __int64 result; // x0
  int v5; // w9
  int v6; // w10

  result = LogicMath::abs(a1[2]);
  if ( result )
  {
    v5 = a1[1] * a2 / result;
    v6 = a1[2] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v5;
    a1[2] = v6;
  }
  return result;
}

//----- (0000000000254D94) ----------------------------------------------------
__int64 __fastcall LogicVector3::normalize(int *a1, int a2)
{
  int v4; // w11
  int v5; // w8
  __int64 result; // x0
  int v7; // w9
  int v8; // w0
  int v9; // w9
  unsigned int v10; // w8
  unsigned int v11; // w10
  int v12; // w9
  int v13; // w9
  int v14; // w10

  if ( (46340 - *a1) > 0x16A08 || (v4 = a1[1], (46340 - v4) > 0x16A08) || (v5 = a1[2], (46340 - v5) > 0x16A08) )
  {
    result = LogicMath::sqrt(0x7FFFFFFF);
    if ( !result )
      return result;
LABEL_11:
    v13 = a1[1] * a2 / result;
    v14 = a1[2] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v13;
    a1[2] = v14;
    return result;
  }
  v7 = *a1 * *a1;
  v8 = 0x7FFFFFFF;
  if ( v4 * v4 < (v7 ^ 0x7FFFFFFFu) )
  {
    v9 = v4 * v4 + v7;
    v10 = v5 * v5;
    v11 = v9 ^ 0x7FFFFFFF;
    v12 = v10 + v9;
    if ( v10 >= v11 )
      v8 = 0x7FFFFFFF;
    else
      v8 = v12;
  }
  result = LogicMath::sqrt(v8);
  if ( result )
    goto LABEL_11;
  return result;
}

//----- (000000000025C214) ----------------------------------------------------
__int64 __fastcall LogicVector3::getLengthSquared(_DWORD *a1)
{
  __int64 result; // x0
  int v2; // w11
  int v3; // w8
  int v4; // w9
  int v5; // w9
  unsigned int v6; // w8
  unsigned int v7; // w10
  unsigned int v8; // w9

  if ( (46340 - *a1) > 0x16A08 )
    return 0x7FFFFFFF;
  v2 = a1[1];
  if ( (46340 - v2) > 0x16A08 )
    return 0x7FFFFFFF;
  v3 = a1[2];
  if ( (46340 - v3) > 0x16A08 )
    return 0x7FFFFFFF;
  v4 = *a1 * *a1;
  result = 0x7FFFFFFF;
  if ( v2 * v2 < (v4 ^ 0x7FFFFFFFu) )
  {
    v5 = v2 * v2 + v4;
    v6 = v3 * v3;
    v7 = v5 ^ 0x7FFFFFFF;
    v8 = v6 + v5;
    if ( v6 >= v7 )
      return 0x7FFFFFFF;
    else
      return v8;
  }
  return result;
}

//----- (000000000027EF14) ----------------------------------------------------
_DWORD *__fastcall LogicVector3::subtract(_DWORD *result, int a2, int a3, int a4)
{
  int v4; // w9
  int v5; // w10

  v4 = result[1] - a3;
  v5 = result[2] - a4;
  *result -= a2;
  result[1] = v4;
  result[2] = v5;
  return result;
}

//----- (00000000002A6E40) ----------------------------------------------------
int32x2_t __fastcall LogicVector3::multiply(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0
  int v3; // w8

  result.n64_u64[0] = vmul_s32(a1->n64_u64[0], vdup_n_s32(a2)).n64_u64[0];
  v3 = a1[1].n64_u32[0] * a2;
  a1->n64_u64[0] = result.n64_u64[0];
  a1[1].n64_u32[0] = v3;
  return result;
}

//----- (0000000000429E04) ----------------------------------------------------
__int64 __fastcall LogicVector3::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 216LL))(a2);
  a1[1] = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 216LL))(a2);
  a1[2] = result;
  return result;
}

//----- (000000000047A13C) ----------------------------------------------------
__int64 __fastcall LogicVector3::clone(__int64 a1)
{
  __int64 result; // x0
  int v3; // w9

  result = ___Znwm(0xCu);
  v3 = *(a1 + 8);
  *result = *a1;
  *(result + 8) = v3;
  return result;
}

//----- (000000000047A344) ----------------------------------------------------
__int64 __fastcall LogicVector3::getLength(_DWORD *a1)
{
  int v1; // w11
  int v3; // w8
  int v4; // w9
  int v5; // w9
  unsigned int v6; // w8
  unsigned int v7; // w10
  int v8; // w9

  if ( (46340 - *a1) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v1 = a1[1];
  if ( (46340 - v1) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v3 = a1[2];
  if ( (46340 - v3) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v4 = *a1 * *a1;
  if ( v1 * v1 >= (v4 ^ 0x7FFFFFFFu) )
    return LogicMath::sqrt(0x7FFFFFFF);
  v5 = v1 * v1 + v4;
  v6 = v3 * v3;
  v7 = v5 ^ 0x7FFFFFFF;
  v8 = v6 + v5;
  if ( v6 >= v7 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v8);
}

//----- (00000000005066E4) ----------------------------------------------------
bool __fastcall LogicVector3::isInArea(int *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v7; // w9
  _BOOL8 result; // x0
  int v9; // w10
  int v11; // w8

  v7 = *a1;
  if ( *a1 < a2 )
    return 0;
  v9 = a1[1];
  if ( v9 < a3 )
    return 0;
  result = 0;
  if ( v9 < a6 + a3 && v7 < a5 + a2 )
  {
    v11 = a1[2];
    if ( v11 >= a4 )
      return v11 < a7 + a4;
  }
  return result;
}

//----- (0000000000509CEC) ----------------------------------------------------
bool __fastcall LogicVector3::equals(_DWORD *a1, _DWORD *a2)
{
  return a2 && a1[1] == a2[1] && *a1 == *a2 && a1[2] == a2[2];
}

//----- (000000000050FAE8) ----------------------------------------------------
__int64 __fastcall LogicVector3::getDistance(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // w8
  int v5; // w11
  int v7; // w9
  int v8; // w8
  int v9; // w8
  unsigned int v10; // w9
  unsigned int v11; // w10
  int v12; // w8

  v4 = a2 - *a1;
  if ( (v4 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v5 = a3 - a1[1];
  if ( (v5 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v7 = a4 - a1[2];
  if ( (v7 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v8 = v4 * v4;
  if ( v5 * v5 >= (v8 ^ 0x7FFFFFFFu) )
    return LogicMath::sqrt(0x7FFFFFFF);
  v9 = v5 * v5 + v8;
  v10 = v7 * v7;
  v11 = v9 ^ 0x7FFFFFFF;
  v12 = v10 + v9;
  if ( v10 >= v11 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v12);
}

//----- (0000000000523DBC) ----------------------------------------------------
bool __fastcall LogicVector3::isEqual(_DWORD *a1, _DWORD *a2)
{
  return a2 && *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2];
}

//----- (0000000000590938) ----------------------------------------------------
__int64 __fastcall LogicVector3::getDistanceSquared(_DWORD *a1, _DWORD *a2)
{
  int v2; // w8
  __int64 result; // x0
  int v4; // w11
  int v5; // w10
  int v6; // w8
  int v7; // w8
  unsigned int v8; // w9
  unsigned int v9; // w10
  unsigned int v10; // w8

  v2 = *a2 - *a1;
  if ( (v2 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v4 = a2[1] - a1[1];
  if ( (v4 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v5 = a2[2] - a1[2];
  if ( (v5 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v6 = v2 * v2;
  result = 0x7FFFFFFF;
  if ( v4 * v4 < (v6 ^ 0x7FFFFFFFu) )
  {
    v7 = v4 * v4 + v6;
    v8 = v5 * v5;
    v9 = v7 ^ 0x7FFFFFFF;
    v10 = v8 + v7;
    if ( v8 >= v9 )
      return 0x7FFFFFFF;
    else
      return v10;
  }
  return result;
}

//----- (00000000005937E4) ----------------------------------------------------
__int64 __fastcall LogicVector3::getDistanceSquaredHelper(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // w8
  __int64 result; // x0
  int v6; // w11
  int v7; // w9
  int v8; // w8
  int v9; // w8
  unsigned int v10; // w9
  unsigned int v11; // w10
  unsigned int v12; // w8

  v4 = a2 - *a1;
  if ( (v4 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v6 = a3 - a1[1];
  if ( (v6 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v7 = a4 - a1[2];
  if ( (v7 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v8 = v4 * v4;
  result = 0x7FFFFFFF;
  if ( v6 * v6 < (v8 ^ 0x7FFFFFFFu) )
  {
    v9 = v6 * v6 + v8;
    v10 = v7 * v7;
    v11 = v9 ^ 0x7FFFFFFF;
    v12 = v10 + v9;
    if ( v10 >= v11 )
      return 0x7FFFFFFF;
    else
      return v12;
  }
  return result;
}

//----- (00000000005E45F0) ----------------------------------------------------
_DWORD *__fastcall LogicVector3::set(_DWORD *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}

//----- (00000000005EC964) ----------------------------------------------------
__int64 __fastcall LogicVector3::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  (*(*a2 + 72LL))(a2, a1[1]);
  return (*(*a2 + 72LL))(a2, a1[2]);
}

//----- (0000000000603498) ----------------------------------------------------
__int64 __fastcall LogicVector3::dot(_DWORD *a1, _DWORD *a2)
{
  return (*a2 * *a1 + a2[1] * a1[1] + a2[2] * a1[2]);
}

//----- (00000000006234C8) ----------------------------------------------------
int32x2_t __fastcall LogicVector3::add(int32x2_t *a1, int32x2_t *a2)
{
  unsigned __int32 v2; // w9
  int32x2_t result; // d0

  v2 = a1[1].n64_u32[0];
  result.n64_u64[0] = vadd_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  a1[1].n64_u32[0] = v2 + a2[1].n64_u32[0];
  return result;
}

//----- (00000000006A92AC) ----------------------------------------------------
int *__fastcall LogicVector3::divide(int *result, int a2)
{
  int v2; // w9
  int v3; // w10

  v2 = result[1] / a2;
  v3 = result[2] / a2;
  *result /= a2;
  result[1] = v2;
  result[2] = v3;
  return result;
}

//----- (00000000006FDC24) ----------------------------------------------------
int32x2_t __fastcall LogicVector3::subtract(int32x2_t *a1, int32x2_t *a2)
{
  unsigned __int32 v2; // w9
  int32x2_t result; // d0

  v2 = a1[1].n64_u32[0];
  result.n64_u64[0] = vsub_s32(a1->n64_u64[0], a2->n64_u64[0]).n64_u64[0];
  a1->n64_u64[0] = result.n64_u64[0];
  a1[1].n64_u32[0] = v2 - a2[1].n64_u32[0];
  return result;
}

//----- (000000000072FCC0) ----------------------------------------------------
void __usercall LogicVector3::toString(_QWORD *a1@<X8>, int a2, int a3, int a4)
{
  String::format(a1, "LogicVector3(%d,%d,%d)", a2, a3, a4);
}

//----- (0000000000734424) ----------------------------------------------------
__int64 __fastcall LogicVector3::getDistanceSquaredTo(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // w8
  __int64 result; // x0
  int v6; // w11
  int v7; // w9
  int v8; // w8
  int v9; // w8
  unsigned int v10; // w9
  unsigned int v11; // w10
  unsigned int v12; // w8

  v4 = a2 - *a1;
  if ( (v4 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v6 = a3 - a1[1];
  if ( (v6 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v7 = a4 - a1[2];
  if ( (v7 + 46340) > 0x16A08 )
    return 0x7FFFFFFF;
  v8 = v4 * v4;
  result = 0x7FFFFFFF;
  if ( v6 * v6 < (v8 ^ 0x7FFFFFFFu) )
  {
    v9 = v6 * v6 + v8;
    v10 = v7 * v7;
    v11 = v9 ^ 0x7FFFFFFF;
    v12 = v10 + v9;
    if ( v10 >= v11 )
      return 0x7FFFFFFF;
    else
      return v12;
  }
  return result;
}

//----- (00000000007696F4) ----------------------------------------------------
__int64 __fastcall LogicVector3::getDistance(_DWORD *a1, _DWORD *a2)
{
  int v2; // w8
  int v3; // w11
  int v5; // w10
  int v6; // w8
  int v7; // w8
  unsigned int v8; // w9
  unsigned int v9; // w10
  int v10; // w8

  v2 = *a2 - *a1;
  if ( (v2 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v3 = a2[1] - a1[1];
  if ( (v3 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v5 = a2[2] - a1[2];
  if ( (v5 + 46340) > 0x16A08 )
    return LogicMath::sqrt(0x7FFFFFFF);
  v6 = v2 * v2;
  if ( v3 * v3 >= (v6 ^ 0x7FFFFFFFu) )
    return LogicMath::sqrt(0x7FFFFFFF);
  v7 = v3 * v3 + v6;
  v8 = v5 * v5;
  v9 = v7 ^ 0x7FFFFFFF;
  v10 = v8 + v7;
  if ( v8 >= v9 )
    return LogicMath::sqrt(0x7FFFFFFF);
  else
    return LogicMath::sqrt(v10);
}

//----- (00000000007704C0) ----------------------------------------------------
__int64 __fastcall LogicVector3::normalizeX(int *a1, int a2)
{
  __int64 result; // x0
  int v5; // w9
  int v6; // w10

  result = LogicMath::abs(*a1);
  if ( result )
  {
    v5 = a1[1] * a2 / result;
    v6 = a1[2] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v5;
    a1[2] = v6;
  }
  return result;
}

//----- (0000000000771048) ----------------------------------------------------
// Alternative name is '_ZN12LogicVector3C1Ev'
__int64 __fastcall LogicVector3::LogicVector3(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (00000000008891A4) ----------------------------------------------------
__int64 __fastcall LogicVector3::hashCode(_DWORD *a1)
{
  return (a1[2] + 29 * (a1[1] + 29 * *a1) + 463391);
}

//----- (00000000008A0AFC) ----------------------------------------------------
// Alternative name is '_ZN12LogicVector3C1Eiii'
_DWORD *__fastcall LogicVector3::LogicVector3(_DWORD *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}

//----- (0000000000912E2C) ----------------------------------------------------
__int64 __fastcall LogicVector3::normalizeY(int *a1, int a2)
{
  __int64 result; // x0
  int v5; // w9
  int v6; // w10

  result = LogicMath::abs(a1[1]);
  if ( result )
  {
    v5 = a1[1] * a2 / result;
    v6 = a1[2] * a2 / result;
    *a1 = *a1 * a2 / result;
    a1[1] = v5;
    a1[2] = v6;
  }
  return result;
}
