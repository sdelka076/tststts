//
// Group: LogicResourceBundle
// Total functions: 27
//

//----- (000000000018B360) ----------------------------------------------------
bool __fastcall LogicResourceBundle::isEmpty(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 12);
  if ( v1 < 1 )
    return 1;
  v2 = 0;
  while ( !*(*a1 + 4 * v2) )
  {
    if ( v1 == ++v2 )
      return 1;
  }
  return v2 == -1;
}

//----- (00000000001ADE20) ----------------------------------------------------
__int64 *__fastcall LogicResourceBundle::divide(__int64 *result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  int *v5; // x11
  __int64 v6; // x12
  int v7; // w14
  __int64 v8; // x8
  int *v9; // x9

  v2 = *(result + 3);
  if ( v2 >= 1 )
  {
    v3 = *result;
    if ( v2 == 1 )
    {
      v4 = 0;
LABEL_7:
      v8 = v2 - v4;
      v9 = (v3 + 4 * v4);
      do
      {
        --v8;
        *v9++ /= a2;
      }
      while ( v8 );
      return result;
    }
    v4 = v2 & 0xFFFFFFFE;
    v5 = (v3 + 4);
    v6 = v4;
    do
    {
      v6 -= 2;
      v7 = *v5 / a2;
      *(v5 - 1) /= a2;
      *v5 = v7;
      v5 += 2;
    }
    while ( v6 );
    if ( v4 != v2 )
      goto LABEL_7;
  }
  return result;
}

//----- (00000000001BFDCC) ----------------------------------------------------
_QWORD *__fastcall LogicResourceBundle::save(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w22
  unsigned int v5; // w21
  _QWORD *v6; // x20
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x21

  v1 = *(a1 + 12);
  while ( 1 )
  {
    v3 = v1 - 1;
    if ( v1 < 1 )
      break;
    if ( *(*a1 + 4 * v1-- - 4) )
      goto LABEL_6;
  }
  v3 = -1;
LABEL_6:
  v5 = v3 + 1;
  v6 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v6, v3 + 1);
  if ( (v3 & 0x80000000) == 0 )
  {
    v7 = 0;
    v8 = v5;
    do
    {
      v9 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v9, *(*a1 + 4 * v7));
      LogicJSONArray::add(v6, v9);
      ++v7;
    }
    while ( v8 != v7 );
  }
  return v6;
}

//----- (00000000001CDEBC) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getTotalAmount(__int64 a1)
{
  __int64 v1; // x8
  int32x4_t *v2; // x9
  __int64 v3; // x10
  __int64 result; // x0
  int32x4_t *v5; // x11
  int32x4_t v6; // q0
  __int64 v7; // x12
  int32x4_t v8; // q1
  int32x4_t v9; // q2
  int32x4_t v10; // q3
  __int64 v11; // x8
  int *v12; // x9
  int v13; // t1

  v1 = *(a1 + 12);
  if ( v1 < 1 )
    return 0;
  v2 = *a1;
  if ( v1 <= 7 )
  {
    v3 = 0;
    LODWORD(result) = 0;
LABEL_8:
    v11 = v1 - v3;
    v12 = v2 + v3;
    do
    {
      v13 = *v12++;
      --v11;
      result = (v13 + result);
    }
    while ( v11 );
    return result;
  }
  v3 = v1 & 0x7FFFFFF8;
  v5 = v2 + 1;
  v6 = 0u;
  v7 = v1 & 0xFFFFFFF8;
  v8 = 0u;
  do
  {
    v9 = v5[-1];
    v10 = *v5;
    v7 -= 8;
    v5 += 2;
    v6 = vaddq_s32(v9, v6);
    v8 = vaddq_s32(v10, v8);
  }
  while ( v7 );
  result = vaddvq_s32(vaddq_s32(v8, v6));
  if ( v3 != v1 )
    goto LABEL_8;
  return result;
}
// 1CDEE8: mask 0xFFFFFFF8 is shortened because x8.8 <= 0x7FFFFFFF

//----- (0000000000233D80) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getFirstNon0Amount(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 result; // x0

  v1 = *(a1 + 3);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *a1;
  result = 0;
  while ( !*(v2 + 4 * result) )
  {
    if ( v1 == ++result )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (0000000000255C7C) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::destruct(__int64 result)
{
  *(result + 12) = 0;
  return result;
}

//----- (00000000002B21A0) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::load(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22

  if ( a2 )
  {
    v2 = result;
    v4 = LogicJSONArray::size(a2);
    result = LogicMath::min(v4, *(v2 + 12));
    if ( result >= 1 )
    {
      v5 = 0;
      v6 = result;
      do
      {
        result = LogicJSONArray::getJSONNumber(a2, v5);
        if ( result )
        {
          result = LogicJSONNumber::getIntValue(result);
          *(*v2 + 4 * v5) = result;
        }
        ++v5;
      }
      while ( v6 != v5 );
    }
  }
  return result;
}

//----- (00000000002D486C) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getNumResources(__int64 a1)
{
  return *(a1 + 12);
}

//----- (000000000040B4FC) ----------------------------------------------------
// Alternative name is '_ZN19LogicResourceBundleC1Ev'
void __fastcall LogicResourceBundle::LogicResourceBundle(__int64 a1)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  LogicResourceBundle::init(a1);
}

//----- (0000000000427B00) ----------------------------------------------------
void __fastcall LogicResourceBundle::copyFrom(char **a1, __int64 a2)
{
  int v2; // w22
  __int64 v5; // x0
  char *v6; // x20
  __int64 v7; // x12
  __int64 v8; // x10
  char *v9; // x9
  __int64 v10; // x11
  char *v11; // x8
  int i; // w10
  bool v13; // cf
  __int64 v14; // x15
  char *v15; // x14
  char *v16; // x12
  __int128 *v17; // x9
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1

  *(a1 + 3) = 0;
  v2 = *(a2 + 12);
  if ( *(a1 + 2) >= v2 )
  {
    v6 = *a1;
    v7 = 0;
    v8 = (v2 - 1);
    if ( v2 < 1 )
      goto LABEL_20;
  }
  else
  {
    if ( v2 >> 62 )
      v5 = -1;
    else
      v5 = 4LL * v2;
    v6 = ___Znam(v5);
    if ( *a1 )
    {
      ___ZdaPv(*a1);
      v7 = *(a1 + 3);
    }
    else
    {
      v7 = 0;
    }
    *a1 = v6;
    *(a1 + 2) = v2;
    v8 = (v2 - 1);
    if ( v2 < 1 )
      goto LABEL_20;
  }
  v9 = *a2;
  v10 = v8 + 1;
  v11 = &v6[4 * v7];
  if ( (v8 + 1) < 8 )
  {
    for ( i = v2; i > 0; --i )
    {
LABEL_19:
      v21 = *v9;
      v9 += 4;
      *v11 = v21;
      v11 += 4;
    }
    goto LABEL_20;
  }
  if ( v11 < &v9[4 * v8 + 4] )
  {
    v13 = v9 >= &v6[4 * v7 + 4 + 4 * v8];
    i = v2;
    if ( !v13 )
      goto LABEL_19;
  }
  v14 = 4 * (v10 & 0x1FFFFFFF8LL);
  i = v2 - (v10 & 0xFFFFFFF8);
  v15 = &v6[4 * v7 + 16];
  v16 = &v9[v14];
  v11 += v14;
  v17 = (v9 + 16);
  v18 = v10 & 0x1FFFFFFF8LL;
  do
  {
    v19 = *(v17 - 1);
    v20 = *v17;
    v18 -= 8;
    v17 += 2;
    *(v15 - 1) = v19;
    *v15 = v20;
    v15 += 32;
  }
  while ( v18 );
  v9 = v16;
  if ( v10 != (v10 & 0x1FFFFFFF8LL) )
    goto LABEL_19;
LABEL_20:
  *(a1 + 3) = v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000428998) ----------------------------------------------------
// Alternative name is '_ZN19LogicResourceBundleC1ERK6String'
void __fastcall LogicResourceBundle::LogicResourceBundle(__int64 a1, int *a2)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  LogicResourceBundle::init(a1);
  LogicResourceBundle::setResourcesFromString(a1, a2, 0);
}

//----- (0000000000491800) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getChecksum(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  unsigned int v4; // w19
  _QWORD v6[4]; // [xsp+0h] [xbp-40h] BYREF

  v6[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChecksumEncoder::ChecksumEncoder(v6);
  v2 = *(a1 + 12);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      (*(v6[0] + 128LL))(v6, *(*a1 + 4 * i));
  }
  v4 = ChecksumEncoder::getCheckSum(v6);
  ChecksumEncoder::destruct(v6);
  return v4;
}

//----- (000000000056CA40) ----------------------------------------------------
void __fastcall LogicResourceBundle::setResourcesFromString(_DWORD *a1, int *a2, __int64 a3)
{
  int v6; // w21
  __int64 v7; // x8
  int v8; // w2
  __int64 v9; // x22
  int v10; // w0
  __int64 v11; // x24
  int v12; // w21
  __int64 v13; // x25
  int v14; // w0
  int v15; // w22
  __int64 v16; // x25
  int v17; // w21
  int v18; // w0
  int v19; // w22
  char v20[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v23[3]; // [xsp+38h] [xbp-58h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a2 )
    return;
  if ( String::endsWith(a2, ",") )
  {
    operator+("LogicResourceBundle::setResourcesFromString invalid String: ", a2, v23);
    if ( a3 )
    {
      LogicData::getDebuggerName(a3, v21);
      operator+(", needed by ", v21, v22);
      String::operator+=(v23, v22);
      String::~String(v22);
      String::~String(v21);
    }
    Debugger::warning();
    String::~String(v23);
    return;
  }
  v6 = a1[3];
  if ( v6 < 1 )
    return;
  v7 = 0;
  v8 = 0;
  do
  {
    v9 = v7;
    v10 = String::indexOf(a2, 44, v8);
    if ( v10 == -1 )
    {
      v6 = v9 + 1;
      if ( v9 )
        goto LABEL_11;
LABEL_19:
      *(*a1 + 4LL) = LogicStringUtil::convertToInt(a2);
      return;
    }
    v7 = v9 + 1;
    v8 = v10 + 1;
  }
  while ( v6 != v9 + 1 );
  if ( !v9 )
    goto LABEL_19;
LABEL_11:
  v11 = v9 + 1;
  if ( v6 == 3 )
  {
    v12 = 0;
    v13 = 8;
    do
    {
      v14 = String::indexOf(a2, 44, v12);
      if ( v14 == -1 )
        v15 = *a2;
      else
        v15 = v14;
      String::substring(a2, v12, v15, v20);
      v12 = v15 + 1;
      *(*a1 + v13) = LogicStringUtil::convertToInt(v20);
      String::~String(v20);
      --v11;
      v13 += 4;
    }
    while ( v11 );
  }
  else
  {
    v16 = 0;
    v17 = 0;
    do
    {
      v18 = String::indexOf(a2, 44, v17);
      if ( v18 == -1 )
        v19 = *a2;
      else
        v19 = v18;
      String::substring(a2, v17, v19, v20);
      v17 = v19 + 1;
      *(*a1 + 4 * v16) = LogicStringUtil::convertToInt(v20);
      String::~String(v20);
      ++v16;
    }
    while ( v11 != v16 );
  }
}

//----- (000000000056E114) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getAmount(_QWORD *a1, __int64 a2)
{
  return *(*a1 + 4LL * LogicData::getInstanceID(a2));
}

//----- (000000000059441C) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getData(__int64 a1, unsigned int a2)
{
  __int64 Table; // x0

  Table = LogicDataTables::getTable(5);
  return (*(*Table + 40LL))(Table, a2);
}

//----- (00000000005961F8) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::decode(__int64 result, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v3; // x19
  __int64 i; // x22

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    for ( i = 0; i != v2; ++i )
    {
      result = (*(*a2 + 248LL))(a2);
      *(*v3 + 4 * i) = result;
    }
  }
  return result;
}

//----- (0000000000606524) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::getAmountAt(_QWORD *a1, int a2)
{
  return *(*a1 + 4LL * a2);
}

//----- (0000000000687D4C) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::multiply(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  int32x4_t *v3; // x9
  __int64 v4; // x10
  int32x4_t v5; // q0
  int32x4_t *v6; // x11
  __int64 v7; // x12
  int32x4_t v8; // q2
  __int64 v9; // x8
  _DWORD *v10; // x9

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = *result;
    if ( v2 <= 7 )
    {
      v4 = 0;
LABEL_7:
      v9 = v2 - v4;
      v10 = v3 + v4;
      do
      {
        --v9;
        *v10++ *= a2;
      }
      while ( v9 );
      return result;
    }
    v4 = v2 & 0x7FFFFFF8;
    v5 = vdupq_n_s32(a2);
    v6 = v3 + 1;
    v7 = v2 & 0xFFFFFFF8;
    do
    {
      v7 -= 8;
      v8 = vmulq_s32(*v6, v5);
      v6[-1] = vmulq_s32(v6[-1], v5);
      *v6 = v8;
      v6 += 2;
    }
    while ( v7 );
    if ( v4 != v2 )
      goto LABEL_7;
  }
  return result;
}
// 687D6C: mask 0xFFFFFFF8 is shortened because x8.8 <= 0x7FFFFFFF

//----- (00000000006BE490) ----------------------------------------------------
_QWORD *__fastcall LogicResourceBundle::setAmountAt(_QWORD *result, int a2, int a3)
{
  *(*result + 4LL * a2) = a3;
  return result;
}

//----- (00000000006C6AE4) ----------------------------------------------------
bool __fastcall LogicResourceBundle::isPremiumCurrency(_QWORD *a1)
{
  __int64 DiamondData; // x0

  DiamondData = LogicDataTables::getDiamondData();
  return *(*a1 + 4LL * LogicData::getInstanceID(DiamondData)) != 0;
}

//----- (00000000006FB58C) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::equals(__int64 a1, _QWORD *a2)
{
  __int64 i; // x8
  __int64 v3; // x11

  if ( !a2 )
    return 0;
  for ( i = *(a1 + 12) - 1LL; i + 1 >= 1; --i )
  {
    v3 = 4 * i;
    if ( *(*a1 + v3) != *(*a2 + v3) )
      return 0;
  }
  return 1;
}

//----- (00000000006FD530) ----------------------------------------------------
int *__fastcall LogicResourceBundle::clearAmounts(int *result)
{
  __int64 v1; // x8

  v1 = result[3];
  if ( v1 >= 1 )
    return __memset((*result + 4 * (~(v1 - 1) + v1)), 0, 4LL * result[3]);
  return result;
}

//----- (000000000072F400) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::setAmount(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // x0

  result = LogicData::getInstanceID(a2);
  *(*a1 + 4LL * result) = a3;
  return result;
}

//----- (0000000000873724) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::encode(__int64 result, __int64 a2)
{
  __int64 v2; // x21
  _QWORD *v3; // x19
  __int64 i; // x22

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    for ( i = 0; i != v2; ++i )
      result = (*(*a2 + 128LL))(a2, *(*v3 + 4 * i));
  }
  return result;
}

//----- (000000000089D4C8) ----------------------------------------------------
__int64 __fastcall LogicResourceBundle::subtract(__int64 result, unsigned __int64 *a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x8
  __int64 v7; // x11
  int *v8; // x10
  int *v9; // x9
  int v10; // t1
  int32x4_t *v11; // x12
  int32x4_t *v12; // x13
  __int64 v13; // x14
  int32x4_t v14; // t1

  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = *result;
    v4 = *a2;
    if ( v2 <= 3 || v3 < v4 + 4 * v2 && v4 < v3 + 4 * v2 )
    {
      v5 = 0;
LABEL_6:
      v6 = v2 - v5;
      v7 = 4 * v5;
      v8 = (v4 + v7);
      v9 = (v3 + v7);
      do
      {
        v10 = *v8++;
        --v6;
        *v9 = (*v9 - v10) & ~((*v9 - v10) >> 31);
        ++v9;
      }
      while ( v6 );
      return result;
    }
    v5 = v2 & 0x7FFFFFFC;
    v11 = *result;
    v12 = *a2;
    v13 = v2 & 0xFFFFFFFC;
    do
    {
      v14 = *v12++;
      v13 -= 4;
      *v11 = vmaxq_s32(vsubq_s32(*v11, v14), 0LL);
      ++v11;
    }
    while ( v13 );
    if ( v5 != v2 )
      goto LABEL_6;
  }
  return result;
}
// 89D534: mask 0xFFFFFFFC is shortened because x8.8 <= 0x7FFFFFFF

//----- (000000000089ECA0) ----------------------------------------------------
void __fastcall LogicResourceBundle::init(__int64 a1)
{
  __int64 Table; // x0
  int v3; // w0
  int v4; // w24
  int v5; // w20
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int v8; // w9
  int *v9; // x8
  unsigned __int64 v10; // x21
  __int64 v11; // x10
  __int64 v12; // x12
  int *v13; // x10
  _DWORD *v14; // x11
  __int64 v15; // x10
  bool v16; // cc
  __int64 v17; // x11
  _OWORD *v18; // x14
  __int128 *v19; // x15
  __int64 v20; // x16
  __int128 v21; // q0
  __int128 v22; // q1
  int v23; // t1
  int v24; // w22
  int v25; // w8
  int v26; // w25
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  int *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  __int64 v33; // x9
  int *v34; // x9
  _DWORD *v35; // x10
  int v36; // t1
  int *v37; // x9
  __int64 v38; // x10
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1

  Table = LogicDataTables::getTable(5);
  v3 = (*(*Table + 32LL))(Table);
  v4 = *(a1 + 8);
  v5 = v3;
  if ( v4 >= v3 )
    goto LABEL_17;
  if ( v3 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v3;
  v7 = ___Znam(v6);
  v8 = *(a1 + 12);
  v9 = *a1;
  v10 = v7;
  v11 = (v8 - 1);
  if ( v8 >= 1 )
  {
    v12 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v15 = 4 * v11 + 4;
      if ( v7 >= v9 + v15 || (v16 = v7 + v15 > v9, v13 = *a1, v14 = v7, !v16) )
      {
        v17 = v12 & 0x1FFFFFFF8LL;
        v18 = (v7 + 16);
        v8 -= v12 & 0xFFFFFFF8;
        v13 = &v9[v17];
        v14 = (v7 + v17 * 4);
        v19 = (v9 + 4);
        v20 = v12 & 0x1FFFFFFF8LL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 8;
          v19 += 2;
          *(v18 - 1) = v21;
          *v18 = v22;
          v18 += 2;
        }
        while ( v20 );
        if ( v12 == (v12 & 0x1FFFFFFF8LL) )
          goto LABEL_14;
      }
    }
    else
    {
      v13 = *a1;
      v14 = v7;
    }
    do
    {
      v23 = *v13++;
      --v8;
      *v14++ = v23;
    }
    while ( v8 > 0 );
  }
LABEL_14:
  if ( v9 )
    ___ZdaPv(v9);
  v4 = v5;
  *a1 = v10;
  *(a1 + 8) = v5;
LABEL_17:
  if ( v5 >= 1 )
  {
    v24 = 0;
    while ( 1 )
    {
      v25 = *(a1 + 12);
      if ( v25 != v4 )
        goto LABEL_37;
      if ( 2 * v4 )
        v26 = 2 * v4;
      else
        v26 = 5;
      if ( v4 >= v26 )
      {
        v25 = v4;
        goto LABEL_37;
      }
      if ( v26 >> 62 )
        v27 = -1;
      else
        v27 = 4LL * v26;
      v28 = ___Znam(v27);
      v29 = *a1;
      v30 = (v4 - 1);
      v31 = v28;
      if ( v4 >= 1 )
      {
        v32 = v30 + 1;
        if ( (v30 + 1) < 8 || (v33 = v30, v28 < &v29[v33 + 1]) && v28 + v33 * 4 + 4 > v29 )
        {
          v34 = *a1;
          v35 = v28;
          do
          {
LABEL_32:
            v36 = *v34++;
            --v4;
            *v35++ = v36;
          }
          while ( v4 > 0 );
          goto LABEL_33;
        }
        v38 = v32 & 0x1FFFFFFF8LL;
        v39 = (v28 + 16);
        v4 -= v32 & 0xFFFFFFF8;
        v34 = &v29[v38];
        v35 = (v28 + v38 * 4);
        v40 = (v29 + 4);
        v41 = v32 & 0x1FFFFFFF8LL;
        do
        {
          v42 = *(v40 - 1);
          v43 = *v40;
          v41 -= 8;
          v40 += 2;
          *(v39 - 1) = v42;
          *v39 = v43;
          v39 += 2;
        }
        while ( v41 );
        if ( v32 != (v32 & 0x1FFFFFFF8LL) )
          goto LABEL_32;
      }
LABEL_33:
      if ( v29 )
        ___ZdaPv(v29);
      v25 = *(a1 + 12);
      *a1 = v31;
      *(a1 + 8) = v26;
LABEL_37:
      v37 = *a1;
      ++v24;
      *(a1 + 12) = v25 + 1;
      v37[v25] = 0;
      if ( v24 == v5 )
        return;
      v4 = *(a1 + 8);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008AADDC) ----------------------------------------------------
void __fastcall LogicResourceBundle::addResource(_QWORD *a1, __int64 a2, int a3)
{
  int InstanceID; // w0
  const char *v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 <= 0 )
  {
    if ( a3 < 0 )
    {
      LogicData::getName(a2);
      String::format(v7, "LogicResourceBundle::addResource called with negative value, resource type %s", v6);
      Debugger::warning();
      String::~String(v7);
    }
  }
  else
  {
    InstanceID = LogicData::getInstanceID(a2);
    *(*a1 + 4LL * InstanceID) += a3;
  }
}
// 8AAE54: variable 'v6' is possibly undefined
