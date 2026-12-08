//
// Group: LogicMath
// Total functions: 27
//

//----- (0000000000194FF8) ----------------------------------------------------
__int64 __fastcall LogicMath::pow(int a1, int a2)
{
  __int64 result; // x0
  int v4; // w9

  if ( !a2 )
    return 1;
  LODWORD(result) = 1;
  do
  {
    if ( (a2 & 1) != 0 )
      v4 = a1;
    else
      v4 = 1;
    a2 >>= 1;
    result = (v4 * result);
    a1 *= a1;
  }
  while ( a2 );
  return result;
}

//----- (0000000000195D08) ----------------------------------------------------
__int64 __fastcall LogicMath::max(__int64 result, int a2)
{
  if ( result <= a2 )
    return a2;
  else
    return result;
}

//----- (00000000001AFB5C) ----------------------------------------------------
__int64 __fastcall LogicMath::min(__int64 result, __int64 a2)
{
  if ( result >= a2 )
    return a2;
  return result;
}

//----- (00000000001BE2EC) ----------------------------------------------------
__int64 __fastcall LogicMath::normalizeAngle360(int a1)
{
  if ( a1 % 360 >= 0 )
    return (a1 % 360);
  else
    return (a1 % 360 + 360);
}

//----- (0000000000228834) ----------------------------------------------------
__int64 __fastcall LogicMath::getBitsInInteger(unsigned int a1)
{
  return (LogicMath::BITS_IN_BYTE[BYTE2(a1)]
        + LogicMath::BITS_IN_BYTE[a1 >> 24]
        + LogicMath::BITS_IN_BYTE[BYTE1(a1)]
        + LogicMath::BITS_IN_BYTE[a1]);
}

//----- (000000000025C0E8) ----------------------------------------------------
__int64 __fastcall LogicMath::mulDiv(int a1, int a2, int a3)
{
  int v3; // w8
  unsigned int v4; // w19
  int v5; // w20
  unsigned int v6; // w21
  int v7; // w22
  int v8; // w23
  int v9; // w8
  int v10; // w8
  __int64 v12; // [xsp+8h] [xbp-28h] BYREF

  if ( a1 < 0 )
    v3 = -1;
  else
    v3 = 1;
  if ( a1 >= 0 )
    v4 = a1;
  else
    v4 = -a1;
  if ( a2 >= 0 )
  {
    v5 = a2;
  }
  else
  {
    v3 = -v3;
    v5 = -a2;
  }
  if ( a3 >= 0 )
    v6 = a3;
  else
    v6 = -a3;
  if ( a3 >= 0 )
    v7 = v3;
  else
    v7 = -v3;
  if ( v4 < v6 )
  {
    v8 = 0;
    if ( v5 < v6 )
      goto LABEL_21;
    goto LABEL_20;
  }
  v9 = v4 / v6;
  v4 %= v6;
  v8 = v9 * v5;
  if ( v5 >= v6 )
  {
LABEL_20:
    v10 = v5 / v6;
    v5 %= v6;
    v8 += v10 * v4;
  }
LABEL_21:
  LogicVector2::LogicVector2(&v12);
  LogicMath::mulDivReduced(v4, v5, v6, &v12);
  return ((v12 + v8) * v7);
}

//----- (000000000027D850) ----------------------------------------------------
__int64 __fastcall LogicMath::cos(int a1)
{
  int v1; // w9
  int v2; // w8
  int v4; // w8

  v1 = (a1 + 90) % 360 + ((a1 + 90) % 360 < 0 ? 0x168 : 0);
  if ( v1 > 179 )
  {
    v4 = 360 - v1;
    if ( v1 - 180 <= 90 )
      v4 = v1 - 180;
    return -LogicMath::SIN_TABLE[v4];
  }
  else
  {
    v2 = 180 - v1;
    if ( v1 <= 90 )
      v2 = (a1 + 90) % 360 + ((a1 + 90) % 360 < 0 ? 0x168 : 0);
    return LogicMath::SIN_TABLE[v2];
  }
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (0000000000290114) ----------------------------------------------------
__int64 __fastcall LogicMath::getRotatedX(int a1, int a2, int a3)
{
  int v3; // w8
  int v4; // w9
  unsigned int v5; // w9
  int v6; // w11
  int v7; // w9
  int v8; // w11
  int v9; // w9
  int v10; // w10
  unsigned int v11; // w8
  int v12; // w10

  v3 = (a3 + 90) % 360;
  v4 = v3 + 360;
  if ( v3 >= 0 )
    v4 = (a3 + 90) % 360;
  if ( v4 > 179 )
  {
    v6 = v4 - 180;
    v7 = 360 - v4;
    if ( v6 <= 90 )
      v7 = v6;
    v5 = -LogicMath::SIN_TABLE[v7];
  }
  else
  {
    if ( v4 > 90 )
      v4 = 180 - v4;
    v5 = LogicMath::SIN_TABLE[v4];
  }
  v8 = a3 % 360 + (a3 % 360 < 0 ? 0x168 : 0);
  v9 = v5 * a1;
  if ( v8 > 179 )
  {
    v12 = 360 - v8;
    if ( v8 - 180 <= 90 )
      v12 = v8 - 180;
    v11 = -LogicMath::SIN_TABLE[v12];
  }
  else
  {
    v10 = 180 - v8;
    if ( v8 <= 90 )
      v10 = a3 % 360 + (a3 % 360 < 0 ? 0x168 : 0);
    v11 = LogicMath::SIN_TABLE[v10];
  }
  return ((v9 - v11 * a2) / 1024);
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (000000000038F910) ----------------------------------------------------
__int64 __fastcall LogicMath::getDaysInMonth(int a1, char a2)
{
  if ( a1 == 1 && (a2 & 1) != 0 )
    return 29;
  else
    return LogicMath::DAYS_IN_MONTH[a1];
}
// DE0BC4: using guessed type unsigned int LogicMath::DAYS_IN_MONTH[12];

//----- (00000000003A4BD8) ----------------------------------------------------
__int64 __fastcall LogicMath::getAngleBetween(int a1, int a2)
{
  int v2; // w8

  v2 = (a1 - a2) % 360 + ((a1 - a2) % 360 < 0 ? 0x168 : 0);
  if ( v2 > 179 )
    v2 -= 360;
  if ( v2 >= 0 )
    return v2;
  else
    return -v2;
}

//----- (00000000003F3928) ----------------------------------------------------
__int64 __fastcall LogicMath::normalizeAngle180(int a1)
{
  int v1; // w8

  v1 = a1 % 360 + (a1 % 360 < 0 ? 0x168 : 0);
  if ( v1 <= 179 )
    return v1;
  else
    return (v1 - 360);
}

//----- (00000000004666F8) ----------------------------------------------------
__int64 __fastcall LogicMath::getRotatedY(int a1, int a2, int a3)
{
  int v3; // w10
  int v4; // w9
  unsigned int v5; // w9
  int v6; // w9
  int v7; // w11
  int v8; // w9
  int v9; // w10
  unsigned int v10; // w8
  int v11; // w10

  v3 = a3 % 360 + 360;
  if ( a3 % 360 >= 0 )
    v3 = a3 % 360;
  if ( v3 > 179 )
  {
    v6 = 360 - v3;
    if ( v3 - 180 <= 90 )
      v6 = v3 - 180;
    v5 = -LogicMath::SIN_TABLE[v6];
  }
  else
  {
    v4 = 180 - v3;
    if ( v3 <= 90 )
      v4 = v3;
    v5 = LogicMath::SIN_TABLE[v4];
  }
  v7 = (a3 + 90) % 360 + ((a3 + 90) % 360 < 0 ? 0x168 : 0);
  v8 = v5 * a1;
  if ( v7 > 179 )
  {
    v11 = 360 - v7;
    if ( v7 - 180 <= 90 )
      v11 = v7 - 180;
    v10 = -LogicMath::SIN_TABLE[v11];
  }
  else
  {
    v9 = 180 - v7;
    if ( v7 <= 90 )
      v9 = (a3 + 90) % 360 + ((a3 + 90) % 360 < 0 ? 0x168 : 0);
    v10 = LogicMath::SIN_TABLE[v9];
  }
  return ((v8 + v10 * a2) / 1024);
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (000000000049153C) ----------------------------------------------------
__int64 __fastcall LogicMath::cos(int a1, int a2)
{
  int v2; // w9
  int v3; // w8
  unsigned int v4; // w8
  int v5; // w8

  v2 = (a1 + 90) % 360 + ((a1 + 90) % 360 < 0 ? 0x168 : 0);
  if ( v2 > 179 )
  {
    v5 = 360 - v2;
    if ( v2 - 180 <= 90 )
      v5 = v2 - 180;
    v4 = -LogicMath::SIN_TABLE[v5];
  }
  else
  {
    v3 = 180 - v2;
    if ( v2 <= 90 )
      v3 = (a1 + 90) % 360 + ((a1 + 90) % 360 < 0 ? 0x168 : 0);
    v4 = LogicMath::SIN_TABLE[v3];
  }
  return ((v4 * a2) / 1024);
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (0000000000513160) ----------------------------------------------------
__int64 __fastcall LogicMath::abs(__int64 result)
{
  if ( result >= 0 )
    return result;
  else
    return -result;
}

//----- (000000000055D7A8) ----------------------------------------------------
__int64 __fastcall LogicMath::clamp(signed int a1, unsigned int a2, signed int a3)
{
  unsigned int v3; // w8

  if ( a1 >= a3 )
    v3 = a3;
  else
    v3 = a1;
  if ( a1 <= a2 )
    return a2;
  else
    return v3;
}

//----- (000000000059FE24) ----------------------------------------------------
__int64 __fastcall LogicMath::getDistanceSquareToLine(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // w15
  int v4; // w9
  int v5; // w12
  int v6; // w14
  int v7; // w13
  int v8; // w10
  int v9; // w19
  int v10; // w21
  int v11; // w20
  int v12; // w22
  __int64 v14; // [xsp+8h] [xbp-28h] BYREF

  v3 = a1[1];
  v4 = a2[1];
  v5 = a3[1];
  v6 = *a2 - *a1;
  v7 = v4 - v3;
  v8 = *a3 - *a1;
  v9 = v6 * v6 + v7 * v7;
  v10 = v5 - v3;
  if ( !v9 )
    return (v8 * v8 + v10 * v10);
  v11 = v8 * v6 + v10 * v7;
  if ( v11 <= 0 )
    return (v8 * v8 + v10 * v10);
  if ( v11 >= v9 )
    return ((*a3 - *a2) * (*a3 - *a2) + (v5 - v4) * (v5 - v4));
  v12 = v8 * v8;
  LogicVector2::LogicVector2(&v14);
  LogicMath::mulDivReduced(v11, v11, v9, &v14);
  return (v12 + v10 * v10 - v14);
}

//----- (0000000000634654) ----------------------------------------------------
__int64 __fastcall LogicMath::clamp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8

  if ( a1 >= a3 )
    v3 = a3;
  else
    v3 = a1;
  if ( a1 <= a2 )
    return a2;
  else
    return v3;
}

//----- (000000000069C100) ----------------------------------------------------
__int64 __fastcall LogicMath::getDistanceToLine(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // w15
  int v4; // w9
  int v5; // w12
  int v6; // w14
  int v7; // w13
  int v8; // w10
  int v9; // w19
  int v10; // w21
  int v11; // w20
  int v12; // w22
  int v13; // w0
  __int64 v15; // [xsp+8h] [xbp-28h] BYREF

  v3 = a1[1];
  v4 = a2[1];
  v5 = a3[1];
  v6 = *a2 - *a1;
  v7 = v4 - v3;
  v8 = *a3 - *a1;
  v9 = v6 * v6 + v7 * v7;
  v10 = v5 - v3;
  if ( v9 && (v11 = v8 * v6 + v10 * v7, v11 > 0) )
  {
    if ( v11 >= v9 )
    {
      v13 = (*a3 - *a2) * (*a3 - *a2) + (v5 - v4) * (v5 - v4);
    }
    else
    {
      v12 = v8 * v8;
      LogicVector2::LogicVector2(&v15);
      LogicMath::mulDivReduced(v11, v11, v9, &v15);
      v13 = v12 + v10 * v10 - v15;
    }
  }
  else
  {
    v13 = v8 * v8 + v10 * v10;
  }
  return LogicMath::sqrt(v13);
}

//----- (000000000074D02C) ----------------------------------------------------
__int64 __fastcall LogicMath::sin(int a1, int a2)
{
  int v2; // w9
  int v3; // w8
  unsigned int v4; // w8
  int v5; // w8

  v2 = a1 % 360 + (a1 % 360 < 0 ? 0x168 : 0);
  if ( v2 > 179 )
  {
    v5 = 360 - v2;
    if ( v2 - 180 <= 90 )
      v5 = v2 - 180;
    v4 = -LogicMath::SIN_TABLE[v5];
  }
  else
  {
    v3 = 180 - v2;
    if ( v2 <= 90 )
      v3 = a1 % 360 + (a1 % 360 < 0 ? 0x168 : 0);
    v4 = LogicMath::SIN_TABLE[v3];
  }
  return ((v4 * a2) / 1024);
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (00000000007D78D4) ----------------------------------------------------
__int64 __fastcall LogicMath::getAngle(int a1, int a2)
{
  int v3; // w8
  int v4; // w9
  int v5; // w8

  if ( !(a2 | a1) )
    return 0;
  if ( a1 >= 1 && (a2 & 0x80000000) == 0 )
  {
    if ( a2 >= a1 )
      return 90 - LogicMath::ATAN_TABLE[(a1 << 7) / a2];
    else
      return LogicMath::ATAN_TABLE[(a2 << 7) / a1];
  }
  if ( a1 >= 0 )
    v3 = a1;
  else
    v3 = -a1;
  if ( a1 <= 0 && a2 >= 1 )
  {
    if ( v3 >= a2 )
      return 180 - LogicMath::ATAN_TABLE[(a2 << 7) / v3];
    else
      return LogicMath::ATAN_TABLE[(v3 << 7) / a2] + 90;
  }
  if ( a2 >= 0 )
    v4 = a2;
  else
    v4 = -a2;
  if ( a1 < 0 && a2 <= 0 )
  {
    if ( v4 < v3 )
      return LogicMath::ATAN_TABLE[(v4 << 7) / v3] + 180;
    if ( v4 )
      return 270 - LogicMath::ATAN_TABLE[(v3 << 7) / v4];
    return 0;
  }
  if ( v3 < v4 )
    return LogicMath::ATAN_TABLE[(v3 << 7) / v4] + 270;
  if ( !v3 )
    return 0;
  v5 = (360 - LogicMath::ATAN_TABLE[(v4 << 7) / v3]) % 360;
  if ( v5 >= 0 )
    return v5;
  else
    return (v5 + 360);
}
// E1F3A4: using guessed type unsigned int LogicMath::ATAN_TABLE[129];

//----- (00000000007DE0E4) ----------------------------------------------------
__int64 __fastcall LogicMath::sqrt(int a1)
{
  unsigned int v2; // w8
  bool v3; // cc
  char v4; // w8
  char v5; // w9
  char v6; // w10
  char v7; // w9
  char v8; // w8
  char v9; // w8
  int v10; // w8
  int v11; // w8
  int v12; // w8

  if ( a1 < 0x10000 )
  {
    if ( a1 < 256 )
    {
      if ( a1 < 0 )
        return 0xFFFFFFFFLL;
      else
        return (LogicMath::SQRT_TABLE[a1] >> 4);
    }
    else
    {
      if ( a1 < 4096 )
      {
        if ( a1 < 1024 )
          v2 = *(LogicMath::SQRT_TABLE + (a1 & 0xFFFFFFFC)) >> 3;
        else
          v2 = LogicMath::SQRT_TABLE[a1 >> 4] >> 2;
      }
      else if ( a1 < 0x4000 )
      {
        v2 = LogicMath::SQRT_TABLE[a1 >> 6] >> 1;
      }
      else
      {
        v2 = LogicMath::SQRT_TABLE[a1 >> 8];
      }
      if ( ((v2 + 1) * (v2 + 1)) > a1 )
        return v2;
      else
        return v2 + 1;
    }
  }
  else
  {
    if ( a1 < 0x1000000 )
    {
      if ( a1 < 0x100000 )
      {
        v3 = a1 < 0x40000;
        v4 = 10;
        v5 = 12;
        v6 = 1;
      }
      else
      {
        v3 = a1 < 0x400000;
        v4 = 14;
        v5 = 16;
        v6 = 3;
      }
      if ( v3 )
        v5 = v4;
      if ( v3 )
        v9 = v6;
      else
        v9 = v6 + 1;
      v10 = LogicMath::SQRT_TABLE[a1 >> v5] << v9;
      v11 = (v10 | 1) + a1 / v10;
    }
    else
    {
      if ( a1 < 0x10000000 )
      {
        if ( a1 <= 0x3FFFFFF )
          v7 = 18;
        else
          v7 = 20;
        if ( a1 <= 0x3FFFFFF )
          v8 = 5;
        else
          v8 = 6;
      }
      else if ( a1 < 0x40000000 )
      {
        v8 = 7;
        v7 = 22;
      }
      else
      {
        if ( a1 == 0x7FFFFFFF )
          return 0xFFFF;
        v8 = 8;
        v7 = 24;
      }
      v12 = LogicMath::SQRT_TABLE[a1 >> v7] << v8;
      v11 = a1 / (((v12 | 1) + a1 / v12) >> 1) + (((v12 | 1) + a1 / v12) >> 1) + 1;
    }
    return (v11 >> 1) - ((v11 >> 1) * (v11 >> 1) > a1);
  }
}
// E0A9EC: using guessed type int LogicMath::SQRT_TABLE[256];

//----- (00000000007E053C) ----------------------------------------------------
__int64 __fastcall LogicMath::sin(int a1)
{
  int v1; // w9
  int v2; // w8
  int v4; // w8

  v1 = a1 % 360 + (a1 % 360 < 0 ? 0x168 : 0);
  if ( v1 > 179 )
  {
    v4 = 360 - v1;
    if ( v1 - 180 <= 90 )
      v4 = v1 - 180;
    return -LogicMath::SIN_TABLE[v4];
  }
  else
  {
    v2 = 180 - v1;
    if ( v1 <= 90 )
      v2 = a1 % 360 + (a1 % 360 < 0 ? 0x168 : 0);
    return LogicMath::SIN_TABLE[v2];
  }
}
// D8B378: using guessed type unsigned int LogicMath::SIN_TABLE[91];

//----- (000000000086AD98) ----------------------------------------------------
__int64 __fastcall LogicMath::sign(int a1)
{
  if ( a1 > 0 )
    return 1;
  else
    return (a1 >> 31);
}

//----- (00000000008918E4) ----------------------------------------------------
__int64 __fastcall LogicMath::sqrtApproximate(int a1, int a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w10

  if ( a1 >= 0 )
    v2 = a1;
  else
    v2 = -a1;
  if ( a2 >= 0 )
    v3 = a2;
  else
    v3 = -a2;
  if ( v2 <= v3 )
    v4 = v3;
  else
    v4 = v2;
  if ( v2 >= v3 )
    v2 = v3;
  return v4 + ((53 * v2) >> 7);
}

//----- (00000000008BBAD4) ----------------------------------------------------
_DWORD *__fastcall LogicMath::mulDivReduced(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // w9
  int v6; // w8
  int v7; // w10
  int v9; // w21
  unsigned int v10; // w22
  int v11; // w23
  LogicVector2 *v12; // x4
  int v13; // w11
  _DWORD *v15; // x0
  int v16; // w1
  int v17; // w2
  __int64 v18; // [xsp+8h] [xbp-28h] BYREF

  if ( !a1 || !a2 )
  {
    v15 = a4;
    v16 = 0;
    goto LABEL_18;
  }
  if ( a1 <= a2 )
    v5 = a1;
  else
    v5 = a2;
  if ( a1 <= a2 )
    v6 = a2;
  else
    v6 = a1;
  v7 = a3 / v5;
  v9 = a3 % v5;
  if ( v6 <= a3 / v5 )
  {
    if ( v6 != v7 || v9 )
    {
      v17 = v5 * v6;
      v15 = a4;
      v16 = 0;
      return LogicVector2::set(v15, v16, v17);
    }
    v16 = 1;
    v15 = a4;
LABEL_18:
    v17 = 0;
    return LogicVector2::set(v15, v16, v17);
  }
  v10 = v6 / v7;
  v11 = v6 % v7 * v5;
  LogicVector2::LogicVector2(&v18);
  LogicMath::mulDivReduced(v10, v9, a3, &v18, v12);
  if ( v11 >= SHIDWORD(v18) )
    v13 = 0;
  else
    v13 = a3;
  return LogicVector2::set(a4, v10 - v18 - (v11 < SHIDWORD(v18)), v11 + v13 - HIDWORD(v18));
}
// 8BBB38: variable 'v12' is possibly undefined

//----- (00000000009330B0) ----------------------------------------------------
__int64 __fastcall LogicMath::max(__int64 result, __int64 a2)
{
  if ( result <= a2 )
    return a2;
  return result;
}

//----- (0000000000940D98) ----------------------------------------------------
__int64 __fastcall LogicMath::min(__int64 result, int a2)
{
  if ( result >= a2 )
    return a2;
  else
    return result;
}
