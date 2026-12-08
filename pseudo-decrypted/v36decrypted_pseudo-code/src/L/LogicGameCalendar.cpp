//
// Group: LogicGameCalendar
// Total functions: 41
//

//----- (000000000019861C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getDayIndex(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000001A1820) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getDayOfYear(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000001C3564) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getWeek(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000001D140C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::calculateDateVariablesFromDayIndex(unsigned int *a1, int a2)
{
  int v4; // w10
  unsigned int v5; // w11
  unsigned int v6; // w8
  int v7; // w11
  int v8; // w12
  bool v9; // cc
  char v10; // w21
  int v11; // w10
  unsigned int v12; // w10
  unsigned int v13; // w9
  int8x16_t v14; // q2
  int8x16_t v15; // q3
  int32x4_t v16; // q0
  int8x16_t v17; // q1
  int8x16_t v18; // q4
  int32x4_t v19; // q5
  unsigned int v20; // w12
  int32x4_t v21; // q6
  int32x4_t v22; // q7
  bool v23; // zf
  int v24; // w12
  __int64 v25; // x0
  unsigned int v26; // w8
  __int64 result; // x0
  _QWORD v28[2]; // [xsp+0h] [xbp-30h] BYREF

  v4 = 0;
  v5 = 2011;
  while ( 1 )
  {
    if ( v5 > 0x834 )
    {
      String::format(v28, "Was unable to calculate year. Day index %d");
      Debugger::warning();
      String::~String(v28);
      v6 = 2100;
      v10 = 1;
      *a1 = 2100;
      goto LABEL_12;
    }
    v6 = v5;
    if ( (v5 & 3) != 0 )
      v7 = 365;
    else
      v7 = 366;
    v8 = v7 + v4;
    v9 = v4 <= a2;
    v5 = v6 + (v4 > a2 || v7 + v4 <= a2);
    v4 = v8;
    if ( v9 )
    {
      v4 = v8;
      if ( v8 > a2 )
        break;
    }
  }
  v10 = (v6 & 3) == 0;
  *a1 = v6;
  if ( v6 < 0x7DC )
  {
    v11 = 0;
    goto LABEL_21;
  }
LABEL_12:
  v12 = v6 - 2011;
  if ( v6 - 2011 >= 8 )
  {
    v14 = xmmword_B99710;
    v15 = vdupq_n_s32(0x16Du);
    v16 = 0u;
    v17.n128_u64[0] = 0x300000003LL;
    v17.n128_u64[1] = 0x300000003LL;
    v13 = (v12 & 0xFFFFFFF8) + 2011;
    v18 = vdupq_n_s32(0x16Eu);
    v19.n128_u64[0] = 0x800000008LL;
    v19.n128_u64[1] = 0x800000008LL;
    v20 = v12 & 0xFFFFFFF8;
    v21 = 0u;
    do
    {
      v22 = vbslq_s8(vceqzq_s32(vandq_s8(v14, v17)), v18, v15);
      v20 -= 8;
      v16 = vaddq_s32(v22, v16);
      v21 = vaddq_s32(v22, v21);
      v14 = vaddq_s32(v14, v19);
    }
    while ( v20 );
    v23 = v12 == (v12 & 0xFFFFFFF8);
    v11 = vaddvq_s32(vaddq_s32(v21, v16));
    if ( v23 )
      goto LABEL_21;
  }
  else
  {
    v11 = 0;
    v13 = 2011;
  }
  do
  {
    v23 = (v13++ & 3) == 0;
    if ( v23 )
      v24 = 366;
    else
      v24 = 365;
    v11 += v24;
  }
  while ( v6 != v13 );
LABEL_21:
  a1[6] = a2 - v11 + 1;
  v25 = LogicGameCalendar::calculateMonth(a1, a2 - v11, v10);
  v26 = a1[6];
  a1[1] = v25 + 1;
  result = LogicGameCalendar::calculateDayOfMonth(v25, v26 - 1, v10);
  a1[3] = result + 1;
  return result;
}
// 1D1570: variable 'a1' is possibly undefined
// B99710: using guessed type __int128 xmmword_B99710;

//----- (00000000002454C4) ----------------------------------------------------
bool __fastcall LogicGameCalendar::isLeapYear(char a1)
{
  return (a1 & 3) == 0;
}

//----- (000000000025B2B4) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::calculateMonth(__int64 a1, int a2, char a3)
{
  char v3; // w21
  int DaysInMonth; // w0
  unsigned int v7; // w20
  int v8; // w22
  int v9; // w0
  bool v10; // vf
  int v11; // w22
  int v12; // w0
  int v13; // w22
  int v14; // w0
  int v15; // w22
  int v16; // w0
  int v17; // w22
  int v18; // w0
  int v19; // w22
  int v20; // w0
  int v21; // w22
  int v22; // w0
  int v23; // w22
  int v24; // w0
  int v25; // w22
  int v26; // w0
  int v27; // w22
  int v28; // w0
  int v29; // w22
  int v30; // w0
  int v31; // w21
  __int64 *v32; // x0
  _DWORD v34[4]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v35[2]; // [xsp+10h] [xbp-40h] BYREF
  int v36[4]; // [xsp+20h] [xbp-30h] BYREF

  v3 = a3 & 1;
  DaysInMonth = LogicMath::getDaysInMonth(0, a3 & 1);
  v7 = 0;
  if ( DaysInMonth <= a2 )
  {
    v8 = a2 - DaysInMonth;
    v7 = 1;
    v9 = LogicMath::getDaysInMonth(1, v3);
    v10 = __OFSUB__(v8, v9);
    v11 = v8 - v9;
    if ( v11 < 0 == v10 )
    {
      v7 = 2;
      v12 = LogicMath::getDaysInMonth(2, a3 & 1);
      v10 = __OFSUB__(v11, v12);
      v13 = v11 - v12;
      if ( v13 < 0 == v10 )
      {
        v7 = 3;
        v14 = LogicMath::getDaysInMonth(3, a3 & 1);
        v10 = __OFSUB__(v13, v14);
        v15 = v13 - v14;
        if ( v15 < 0 == v10 )
        {
          v7 = 4;
          v16 = LogicMath::getDaysInMonth(4, a3 & 1);
          v10 = __OFSUB__(v15, v16);
          v17 = v15 - v16;
          if ( v17 < 0 == v10 )
          {
            v7 = 5;
            v18 = LogicMath::getDaysInMonth(5, a3 & 1);
            v10 = __OFSUB__(v17, v18);
            v19 = v17 - v18;
            if ( v19 < 0 == v10 )
            {
              v7 = 6;
              v20 = LogicMath::getDaysInMonth(6, a3 & 1);
              v10 = __OFSUB__(v19, v20);
              v21 = v19 - v20;
              if ( v21 < 0 == v10 )
              {
                v7 = 7;
                v22 = LogicMath::getDaysInMonth(7, a3 & 1);
                v10 = __OFSUB__(v21, v22);
                v23 = v21 - v22;
                if ( v23 < 0 == v10 )
                {
                  v7 = 8;
                  v24 = LogicMath::getDaysInMonth(8, a3 & 1);
                  v10 = __OFSUB__(v23, v24);
                  v25 = v23 - v24;
                  if ( v25 < 0 == v10 )
                  {
                    v7 = 9;
                    v26 = LogicMath::getDaysInMonth(9, a3 & 1);
                    v10 = __OFSUB__(v25, v26);
                    v27 = v25 - v26;
                    if ( v27 < 0 == v10 )
                    {
                      v7 = 10;
                      v28 = LogicMath::getDaysInMonth(10, a3 & 1);
                      v10 = __OFSUB__(v27, v28);
                      v29 = v27 - v28;
                      if ( v29 < 0 == v10 )
                      {
                        v7 = 11;
                        v30 = LogicMath::getDaysInMonth(11, a3 & 1);
                        v31 = v29 - v30;
                        if ( v29 >= v30 )
                        {
                          String::String(v36, "Was unable to calculate month. DayOfYear ");
                          String::valueOf(v31, v35);
                          String::operator+=(v36, v35);
                          String::~String(v35);
                          String::String(v34, ", leap year ");
                          String::operator+=(v36, v34);
                          String::~String(v34);
                          v32 = String::valueOf(a3 & 1);
                          String::operator+=(v36, v32);
                          Debugger::warning();
                          String::~String(v36);
                          return 11;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v7;
}

//----- (0000000000263070) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getDay(__int64 a1)
{
  return *(a1 + 12);
}

//----- (0000000000322B20) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getYear(unsigned int *a1)
{
  return *a1;
}

//----- (000000000035BF60) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::compareDates(_DWORD *a1, _DWORD *a2)
{
  int v2; // w8
  int v3; // w9
  int v5; // w8
  int v6; // w9
  int v7; // w8
  int v8; // w9
  int v9; // w8
  int v10; // w9

  v2 = a2[8];
  v3 = a1[8];
  if ( v3 < v2 )
    return 0xFFFFFFFFLL;
  if ( v3 > v2 )
    return 1;
  v5 = a2[4];
  v6 = a1[4];
  if ( v6 < v5 )
    return 0xFFFFFFFFLL;
  if ( v6 > v5 )
    return 1;
  v7 = a2[5];
  v8 = a1[5];
  if ( v8 < v7 )
    return 0xFFFFFFFFLL;
  if ( v8 > v7 )
    return 1;
  v9 = a1[7] / 1000;
  v10 = a2[7] / 1000;
  if ( v9 >= v10 )
    return v9 > v10;
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000003A0A1C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getMonth(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000003AAF64) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::tick(__int64 a1, int a2)
{
  __int64 result; // x0

  result = LogicMath::min((*(a1 + 28) + a2), 59999);
  *(a1 + 28) = result;
  return result;
}
// 940D98: using guessed type __int64 __fastcall LogicMath::min(_QWORD, _QWORD);

//----- (00000000003F3DD0) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::calculateYear(__int64 a1, int a2)
{
  __int64 v2; // x29
  __int64 v3; // x30
  int v4; // w9
  unsigned int v5; // w10
  __int64 result; // x0
  int v7; // w10
  int v8; // w11
  bool v9; // cc
  _QWORD v10[4]; // [xsp+0h] [xbp-20h] BYREF

  v4 = 0;
  v5 = 2011;
  while ( v5 <= 0x834 )
  {
    result = v5;
    if ( (v5 & 3) != 0 )
      v7 = 365;
    else
      v7 = 366;
    v8 = v7 + v4;
    v9 = v4 <= a2;
    v5 = result + (v4 > a2 || v7 + v4 <= a2);
    v4 = v8;
    if ( v9 )
    {
      v4 = v8;
      if ( v8 > a2 )
        return result;
    }
  }
  v10[2] = v2;
  v10[3] = v3;
  String::format(v10, "Was unable to calculate year. Day index %d");
  Debugger::warning();
  String::~String(v10);
  return 2100;
}
// 3F3E28: variable 'v2' is possibly undefined
// 3F3E28: variable 'v3' is possibly undefined

//----- (0000000000428874) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getFirstDayIndexOfYear(__int64 a1, int a2)
{
  int v2; // w9
  __int64 result; // x0
  unsigned int v4; // w8
  int8x16_t v5; // q2
  int8x16_t v6; // q3
  int32x4_t v7; // q0
  int8x16_t v8; // q1
  int8x16_t v9; // q4
  int32x4_t v10; // q5
  unsigned int v11; // w11
  int32x4_t v12; // q6
  int32x4_t v13; // q7
  int v15; // w10

  if ( a2 < 2012 )
    return 0;
  v2 = a2 - 2011;
  if ( (a2 - 2011) > 7 )
  {
    v5 = xmmword_B99710;
    v6 = vdupq_n_s32(0x16Du);
    v7 = 0u;
    v8.n128_u64[0] = 0x300000003LL;
    v8.n128_u64[1] = 0x300000003LL;
    v4 = (v2 & 0xFFFFFFF8) + 2011;
    v9 = vdupq_n_s32(0x16Eu);
    v10.n128_u64[0] = 0x800000008LL;
    v10.n128_u64[1] = 0x800000008LL;
    v11 = v2 & 0xFFFFFFF8;
    v12 = 0u;
    do
    {
      v13 = vbslq_s8(vceqzq_s32(vandq_s8(v5, v8)), v9, v6);
      v11 -= 8;
      v7 = vaddq_s32(v13, v7);
      v12 = vaddq_s32(v13, v12);
      v5 = vaddq_s32(v5, v10);
    }
    while ( v11 );
    result = vaddvq_s32(vaddq_s32(v12, v7));
    if ( v2 == (v2 & 0xFFFFFFF8) )
      return result;
  }
  else
  {
    LODWORD(result) = 0;
    v4 = 2011;
  }
  do
  {
    if ( (v4++ & 3) == 0 )
      v15 = 366;
    else
      v15 = 365;
    result = (v15 + result);
  }
  while ( a2 != v4 );
  return result;
}
// B99710: using guessed type __int128 xmmword_B99710;

//----- (0000000000512114) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setWeek(__int64 result, int a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000517C70) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setMinute(__int64 result, int a2)
{
  *(result + 20) = a2;
  return result;
}

//----- (0000000000564F1C) ----------------------------------------------------
int *__fastcall LogicGameCalendar::setDayOfYear(int *result, int a2)
{
  int v2; // w8
  int v3; // w10
  int v4; // w11
  unsigned int v5; // w9
  int8x16_t v6; // q3
  int32x4_t v7; // q1
  int32x4_t v8; // q0
  int8x16_t v9; // q2
  int8x16_t v10; // q4
  int8x16_t v11; // q5
  int32x4_t v12; // q6
  unsigned int v13; // w10
  int32x4_t v14; // q7
  int v16; // w12

  v2 = *result;
  v3 = a2 - 1;
  result[6] = a2;
  result[8] = a2 - 1;
  if ( v2 >= 2012 )
  {
    v4 = v2 - 2011;
    if ( (v2 - 2011) > 7 )
    {
      v6 = xmmword_B99710;
      v7 = (a2 - 1);
      v8 = 0u;
      v9.n128_u64[0] = 0x300000003LL;
      v9.n128_u64[1] = 0x300000003LL;
      v5 = (v4 & 0xFFFFFFF8) + 2011;
      v10 = vdupq_n_s32(0x16Du);
      v11 = vdupq_n_s32(0x16Eu);
      v12.n128_u64[0] = 0x800000008LL;
      v12.n128_u64[1] = 0x800000008LL;
      v13 = v4 & 0xFFFFFFF8;
      do
      {
        v14 = vbslq_s8(vceqzq_s32(vandq_s8(v6, v9)), v11, v10);
        v13 -= 8;
        v7 = vaddq_s32(v14, v7);
        v8 = vaddq_s32(v14, v8);
        v6 = vaddq_s32(v6, v12);
      }
      while ( v13 );
      v3 = vaddvq_s32(vaddq_s32(v8, v7));
      if ( v4 == (v4 & 0xFFFFFFF8) )
      {
LABEL_11:
        result[8] = v3;
        return result;
      }
    }
    else
    {
      v5 = 2011;
    }
    do
    {
      if ( (v5++ & 3) == 0 )
        v16 = 366;
      else
        v16 = 365;
      v3 += v16;
    }
    while ( v2 != v5 );
    goto LABEL_11;
  }
  return result;
}
// B99710: using guessed type __int128 xmmword_B99710;

//----- (000000000056A88C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getRemainingSeconds(_DWORD *a1, _DWORD *a2)
{
  return (a2[7] / 1000 + 86400 * (a2[8] - a1[8]) + a1[7] / -1000 + 60 * (a2[5] + 60 * a2[4] - (a1[5] + 60 * a1[4])));
}

//----- (000000000058A000) ----------------------------------------------------
// Alternative name is '_ZN17LogicGameCalendarC1Ev'
long double __fastcall LogicGameCalendar::LogicGameCalendar(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000058CC4C) ----------------------------------------------------
// Alternative name is '_ZN17LogicGameCalendarC1Ei'
long double __fastcall LogicGameCalendar::LogicGameCalendar(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000594764) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getDaysInYear(__int64 a1, char a2)
{
  if ( (a2 & 3) != 0 )
    return 365;
  else
    return 366;
}

//----- (00000000005D2710) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  (*(*a2 + 112LL))(a2, a1[1]);
  (*(*a2 + 112LL))(a2, a1[2]);
  (*(*a2 + 112LL))(a2, a1[3]);
  (*(*a2 + 112LL))(a2, a1[4]);
  (*(*a2 + 112LL))(a2, a1[5]);
  (*(*a2 + 72LL))(a2, a1[6]);
  return (*(*a2 + 72LL))(a2, a1[7]);
}

//----- (00000000005D8A70) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::calculateDayOfMonth(__int64 a1, signed int a2, char a3)
{
  char v3; // w21
  int DaysInMonth; // w0
  int v7; // w0
  int v8; // w22
  int v9; // w0
  int v10; // w23
  int v11; // w0
  int v12; // w22
  int v13; // w0
  int v14; // w23
  int v15; // w0
  int v16; // w22
  int v17; // w0
  int v18; // w23
  int v19; // w0
  int v20; // w22
  int v21; // w0
  int v22; // w23
  int v23; // w0
  int v24; // w21
  char v25; // w19
  int v26; // w0
  _BYTE v28[16]; // [xsp+0h] [xbp-40h] BYREF

  v3 = a3 & 1;
  DaysInMonth = LogicMath::getDaysInMonth(0, a3 & 1);
  if ( DaysInMonth <= a2 )
  {
    a2 -= DaysInMonth;
    v7 = LogicMath::getDaysInMonth(1, v3);
    v8 = a2 - v7;
    if ( a2 >= v7 )
    {
      v9 = LogicMath::getDaysInMonth(2, a3 & 1);
      v10 = v8 - v9;
      a2 = v8;
      if ( v8 >= v9 )
      {
        v11 = LogicMath::getDaysInMonth(3, a3 & 1);
        v12 = v10 - v11;
        a2 = v10;
        if ( v10 >= v11 )
        {
          v13 = LogicMath::getDaysInMonth(4, a3 & 1);
          v14 = v12 - v13;
          a2 = v12;
          if ( v12 >= v13 )
          {
            v15 = LogicMath::getDaysInMonth(5, a3 & 1);
            v16 = v14 - v15;
            a2 = v14;
            if ( v14 >= v15 )
            {
              v17 = LogicMath::getDaysInMonth(6, a3 & 1);
              v18 = v16 - v17;
              a2 = v16;
              if ( v16 >= v17 )
              {
                v19 = LogicMath::getDaysInMonth(7, a3 & 1);
                v20 = v18 - v19;
                a2 = v18;
                if ( v18 >= v19 )
                {
                  v21 = LogicMath::getDaysInMonth(8, a3 & 1);
                  v22 = v20 - v21;
                  a2 = v20;
                  if ( v20 >= v21 )
                  {
                    v23 = LogicMath::getDaysInMonth(9, a3 & 1);
                    v24 = v22 - v23;
                    a2 = v22;
                    if ( v22 >= v23 )
                    {
                      v25 = a3 & 1;
                      v26 = LogicMath::getDaysInMonth(10, v25);
                      a2 = v24;
                      if ( v24 >= v26 )
                      {
                        a2 = v24 - v26;
                        if ( v24 - v26 >= LogicMath::getDaysInMonth(11, v25) )
                        {
                          String::String(v28, "Was unable to calculate day of month. DayOfYear ");
                          Debugger::warning();
                          String::~String(v28);
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return a2;
}

//----- (00000000005F1A6C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getSecond(__int64 a1)
{
  return (*(a1 + 28) / 1000);
}

//----- (00000000006109EC) ----------------------------------------------------
long double __fastcall LogicGameCalendar::copyValuesFrom(__int64 a1, __int64 a2)
{
  long double result; // q0

  *a1 = *a2;
  *(a1 + 32) = *(a2 + 32);
  result = *(a2 + 16);
  *(a1 + 16) = result;
  return result;
}

//----- (0000000000662390) ----------------------------------------------------
void __fastcall LogicGameCalendar::addMinutes(unsigned int *a1, int a2)
{
  LogicGameCalendar::addSeconds(a1, 60 * a2);
}

//----- (000000000068B430) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setDay(__int64 result, int a2)
{
  *(result + 12) = a2;
  return result;
}

//----- (000000000068C91C) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setMonth(__int64 result, int a2)
{
  *(result + 4) = a2;
  return result;
}

//----- (00000000007146E0) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getRemainingMinutesTo(_DWORD *a1, int a2, int a3, int a4)
{
  return ((a1[7] / -1000 + 86400 * (a2 - a1[8]) + 60 * (a4 + 60 * a3 - (a1[5] + 60 * a1[4]))) / 60);
}

//----- (000000000071B4A0) ----------------------------------------------------
int *__fastcall LogicGameCalendar::setYear(int *result, int a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w10
  unsigned int v5; // w8
  int8x16_t v6; // q3
  int32x4_t v7; // q1
  int32x4_t v8; // q0
  int8x16_t v9; // q2
  int8x16_t v10; // q4
  int8x16_t v11; // q5
  int32x4_t v12; // q6
  unsigned int v13; // w9
  int32x4_t v14; // q7
  int v16; // w11

  v2 = result[6];
  *result = a2;
  v3 = v2 - 1;
  result[8] = v2 - 1;
  if ( a2 >= 2012 )
  {
    v4 = a2 - 2011;
    if ( (a2 - 2011) > 7 )
    {
      v6 = xmmword_B99710;
      v7 = (v2 - 1);
      v8 = 0u;
      v9.n128_u64[0] = 0x300000003LL;
      v9.n128_u64[1] = 0x300000003LL;
      v5 = (v4 & 0xFFFFFFF8) + 2011;
      v10 = vdupq_n_s32(0x16Du);
      v11 = vdupq_n_s32(0x16Eu);
      v12.n128_u64[0] = 0x800000008LL;
      v12.n128_u64[1] = 0x800000008LL;
      v13 = v4 & 0xFFFFFFF8;
      do
      {
        v14 = vbslq_s8(vceqzq_s32(vandq_s8(v6, v9)), v11, v10);
        v13 -= 8;
        v7 = vaddq_s32(v14, v7);
        v8 = vaddq_s32(v14, v8);
        v6 = vaddq_s32(v6, v12);
      }
      while ( v13 );
      v3 = vaddvq_s32(vaddq_s32(v8, v7));
      if ( v4 == (v4 & 0xFFFFFFF8) )
      {
LABEL_11:
        result[8] = v3;
        return result;
      }
    }
    else
    {
      v5 = 2011;
    }
    do
    {
      if ( (v5++ & 3) == 0 )
        v16 = 366;
      else
        v16 = 365;
      v3 += v16;
    }
    while ( a2 != v5 );
    goto LABEL_11;
  }
  return result;
}
// B99710: using guessed type __int128 xmmword_B99710;

//----- (000000000071EEA8) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getMilliseconds(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000766940) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getMinute(__int64 a1)
{
  return *(a1 + 20);
}

//----- (00000000007B6A60) ----------------------------------------------------
long double __fastcall LogicGameCalendar::clone(__int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x24u);
  *v2 = *a1;
  *(v2 + 32) = *(a1 + 32);
  result = *(a1 + 16);
  *(v2 + 16) = result;
  return result;
}

//----- (00000000007C3508) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setHour(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000007FF8D0) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::setMilliseconds(__int64 result, int a2)
{
  *(result + 28) = a2;
  return result;
}

//----- (0000000000866460) ----------------------------------------------------
void __fastcall LogicGameCalendar::decode(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // w0
  unsigned int v5; // w20
  int v6; // w21
  int v7; // w1
  int v8; // w9
  unsigned int v9; // w8
  int8x16_t v10; // q3
  int32x4_t v11; // q0
  int8x16_t v12; // q2
  int32x4_t v13; // q1
  int8x16_t v14; // q4
  int8x16_t v15; // q5
  int32x4_t v16; // q6
  unsigned int v17; // w11
  int32x4_t v18; // q7
  int v20; // w10
  unsigned int v21; // w23
  unsigned int v22; // w22
  __int64 v23; // [xsp+0h] [xbp-70h] BYREF
  int v24; // [xsp+8h] [xbp-68h]
  _QWORD v25[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v26[2]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v27[2]; // [xsp+30h] [xbp-40h] BYREF

  *a1 = (*(*a2 + 216LL))(a2);
  a1[1] = (*(*a2 + 312LL))(a2);
  a1[2] = (*(*a2 + 312LL))(a2);
  a1[3] = (*(*a2 + 312LL))(a2);
  a1[4] = (*(*a2 + 312LL))(a2);
  a1[5] = (*(*a2 + 312LL))(a2);
  a1[6] = (*(*a2 + 216LL))(a2);
  v4 = (*(*a2 + 216LL))(a2);
  v5 = a1[6];
  v6 = *a1;
  v7 = v5 - 1;
  a1[7] = v4;
  a1[8] = v5 - 1;
  if ( v6 >= 2012 )
  {
    v8 = v6 - 2011;
    if ( (v6 - 2011) > 7 )
    {
      v10 = xmmword_B99710;
      v11 = 0u;
      v12.n128_u64[0] = 0x300000003LL;
      v12.n128_u64[1] = 0x300000003LL;
      v9 = (v8 & 0xFFFFFFF8) + 2011;
      v13 = (v5 - 1);
      v14 = vdupq_n_s32(0x16Du);
      v15 = vdupq_n_s32(0x16Eu);
      v16.n128_u64[0] = 0x800000008LL;
      v16.n128_u64[1] = 0x800000008LL;
      v17 = v8 & 0xFFFFFFF8;
      do
      {
        v18 = vbslq_s8(vceqzq_s32(vandq_s8(v10, v12)), v15, v14);
        v17 -= 8;
        v13 = vaddq_s32(v18, v13);
        v11 = vaddq_s32(v18, v11);
        v10 = vaddq_s32(v10, v16);
      }
      while ( v17 );
      v7 = vaddvq_s32(vaddq_s32(v11, v13));
      if ( v8 == (v8 & 0xFFFFFFF8) )
      {
LABEL_11:
        a1[8] = v7;
        goto LABEL_12;
      }
    }
    else
    {
      v9 = 2011;
    }
    do
    {
      if ( (v9++ & 3) == 0 )
        v20 = 366;
      else
        v20 = 365;
      v7 += v20;
    }
    while ( v6 != v9 );
    goto LABEL_11;
  }
LABEL_12:
  v21 = a1[1];
  v22 = a1[3];
  LogicGameCalendar::calculateDateVariablesFromDayIndex(a1, v7);
  if ( v6 != *a1 )
  {
    String::format(v27, "year was miscalculated %d vs %d", v23, v24);
    Debugger::warning();
    String::~String(v27);
  }
  if ( v21 != a1[1] )
  {
    String::format(v26, "month was miscalculated %d vs %d", v23, v24);
    Debugger::warning();
    String::~String(v26);
  }
  if ( v22 != a1[3] )
  {
    String::format(v25, "day was miscalculated %d vs %d", v23, v24);
    Debugger::warning();
    String::~String(v25);
  }
  if ( v5 != a1[6] )
  {
    String::format(&v23, "dayOfYear was miscalculated %d vs %d");
    Debugger::warning();
    String::~String(&v23);
  }
}
// B99710: using guessed type __int128 xmmword_B99710;

//----- (0000000000898364) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::compareTo(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v5; // w8
  int v7; // w8
  int v8; // w8
  int v9; // w8

  v5 = a1[8];
  if ( v5 < a2 )
    return 0xFFFFFFFFLL;
  if ( v5 > a2 )
    return 1;
  v7 = a1[4];
  if ( v7 < a3 )
    return 0xFFFFFFFFLL;
  if ( v7 > a3 )
    return 1;
  v8 = a1[5];
  if ( v8 < a4 )
    return 0xFFFFFFFFLL;
  if ( v8 > a4 )
    return 1;
  v9 = a1[7] / 1000;
  if ( v9 >= a5 / 1000 )
    return v9 > a5 / 1000;
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000008A87BC) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::updateDayIndex(__int64 result, int a2, int a3)
{
  int v3; // w9
  int v4; // w10
  unsigned int v5; // w8
  int8x16_t v6; // q3
  int32x4_t v7; // q1
  int32x4_t v8; // q0
  int8x16_t v9; // q2
  int8x16_t v10; // q4
  int8x16_t v11; // q5
  int32x4_t v12; // q6
  unsigned int v13; // w9
  int32x4_t v14; // q7
  int v16; // w11

  v3 = a2 - 1;
  *(result + 32) = a2 - 1;
  if ( a3 >= 2012 )
  {
    v4 = a3 - 2011;
    if ( (a3 - 2011) > 7 )
    {
      v6 = xmmword_B99710;
      v7 = (a2 - 1);
      v8 = 0u;
      v9.n128_u64[0] = 0x300000003LL;
      v9.n128_u64[1] = 0x300000003LL;
      v5 = (v4 & 0xFFFFFFF8) + 2011;
      v10 = vdupq_n_s32(0x16Du);
      v11 = vdupq_n_s32(0x16Eu);
      v12.n128_u64[0] = 0x800000008LL;
      v12.n128_u64[1] = 0x800000008LL;
      v13 = v4 & 0xFFFFFFF8;
      do
      {
        v14 = vbslq_s8(vceqzq_s32(vandq_s8(v6, v9)), v11, v10);
        v13 -= 8;
        v7 = vaddq_s32(v7, v14);
        v8 = vaddq_s32(v8, v14);
        v6 = vaddq_s32(v6, v12);
      }
      while ( v13 );
      v3 = vaddvq_s32(vaddq_s32(v8, v7));
      if ( v4 == (v4 & 0xFFFFFFF8) )
      {
LABEL_11:
        *(result + 32) = v3;
        return result;
      }
    }
    else
    {
      v5 = 2011;
    }
    do
    {
      if ( (v5++ & 3) == 0 )
        v16 = 366;
      else
        v16 = 365;
      v3 += v16;
    }
    while ( a3 != v5 );
    goto LABEL_11;
  }
  return result;
}
// B99710: using guessed type __int128 xmmword_B99710;

//----- (00000000008BE494) ----------------------------------------------------
void __fastcall LogicGameCalendar::addSeconds(unsigned int *a1, int a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w11
  unsigned int v5; // w23
  signed int v6; // w24
  unsigned int v7; // w21
  unsigned int v8; // w22
  int v9; // w10
  int v10; // w11
  int v13; // w12
  int v14; // w13
  int v15; // w10
  int v16; // w11
  int v17; // w12
  int v18; // w9
  int v19; // w10
  int v20; // w11
  _QWORD v21[2]; // [xsp+0h] [xbp-50h] BYREF

  if ( a2 )
  {
    v2 = a2 / 86400;
    v3 = a2 % 86400 / 3600;
    v4 = a2 % 86400 % 3600;
    v6 = a1[7];
    v5 = a1[8];
    v7 = a1[4];
    v8 = a1[5];
    v9 = v4 / 60;
    v10 = v6 + 1000 * (v4 % 60);
    a1[7] = v10;
    if ( v10 <= 59999 )
    {
      if ( (v10 & 0x80000000) == 0 )
        goto LABEL_7;
      v13 = -1;
      v14 = 60000;
    }
    else
    {
      v13 = 1;
      v14 = -60000;
    }
    v9 += v13;
    a1[7] = v10 + v14;
LABEL_7:
    v15 = v9 + v8;
    a1[5] = v15;
    if ( v15 <= 59 )
    {
      if ( (v15 & 0x80000000) == 0 )
        goto LABEL_12;
      v16 = -1;
      v17 = 60;
    }
    else
    {
      v16 = 1;
      v17 = -60;
    }
    v3 += v16;
    a1[5] = v15 + v17;
LABEL_12:
    v18 = v3 + v7;
    a1[4] = v18;
    if ( v18 <= 23 )
    {
      if ( (v18 & 0x80000000) == 0 )
        goto LABEL_17;
      v19 = -1;
      v20 = 24;
    }
    else
    {
      v19 = 1;
      v20 = -24;
    }
    v2 += v19;
    a1[4] = v18 + v20;
LABEL_17:
    a1[8] = v2 + v5;
    LogicGameCalendar::calculateDateVariablesFromDayIndex(a1, v2 + v5);
    if ( a1[7] / 1000 + 86400 * (a1[8] - v5) + v6 / -1000 + 60 * (a1[5] - v8 + 60 * (a1[4] - v7)) != a2 )
    {
      String::format(v21, "error with adding or calculating remaining time: %d . ");
      Debugger::warning();
      String::~String(v21);
    }
  }
}

//----- (00000000008EFBE0) ----------------------------------------------------
long double __fastcall LogicGameCalendar::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000090A654) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getRemainingSecondsTo(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  return (a5 + 60 * (a4 + 60 * a3) + 86400 * (a2 - a1[8]) - (a1[7] / 1000 + 60 * (a1[5] + 60 * a1[4])));
}

//----- (000000000092F514) ----------------------------------------------------
__int64 __fastcall LogicGameCalendar::getHour(__int64 a1)
{
  return *(a1 + 16);
}
