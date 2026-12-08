//
// Group: LogicMersenneTwisterRandom
// Total functions: 11
//

//----- (0000000000232EE8) ----------------------------------------------------
long double __fastcall LogicMersenneTwisterRandom::copyValuesFrom(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 j; // x8
  __int64 i; // x8
  long double result; // q0
  __int128 v5; // q1
  __int64 v6; // x10

  *(a1 + 2496) = *(a2 + 2496);
  if ( a2 + 2496 <= a1 || a1 + 2496 <= a2 )
  {
    for ( i = 0; i != 2496; i += 32 )
    {
      result = *(a2 + i);
      v5 = *(a2 + i + 16);
      v6 = a1 + i;
      *v6 = result;
      *(v6 + 16) = v5;
    }
  }
  else
  {
    for ( j = 0; j != 2496; j += 4 )
      *(a1 + j) = *(a2 + j);
  }
  return result;
}

//----- (00000000002C3948) ----------------------------------------------------
// Alternative name is '_ZN26LogicMersenneTwisterRandomC1Ei'
void *__fastcall LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(int *a1, int a2)
{
  void *result; // x0
  __int64 v5; // x8

  result = __memset(a1 + 1, 0, 0x9C0u);
  v5 = 1;
  *a1 = a2;
  a1[625] = 0;
  do
  {
    a2 = 1812433253 * (a2 ^ (a2 >> 30)) + 1812433253;
    a1[v5++] = a2;
  }
  while ( v5 != 624 );
  return result;
}

//----- (00000000002CA704) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::initialize(__int64 result, int a2)
{
  __int64 v2; // x9

  v2 = 4;
  *result = a2;
  *(result + 2496) = 0;
  do
  {
    a2 = 1812433253 * (a2 ^ (a2 >> 30)) + 1812433253;
    *(result + v2) = a2;
    v2 += 4;
  }
  while ( v2 != 2496 );
  return result;
}

//----- (000000000035BBF0) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::initializeToIndex(__int64 result, int a2, int a3, int a4)
{
  __int64 v4; // x9
  int i; // w8
  __int64 v6; // x12
  __int64 v7; // x13
  unsigned __int16 v8; // w14
  int v9; // w16
  int v10; // w14

  v4 = 4;
  *result = a2;
  *(result + 2496) = 0;
  do
  {
    a2 = 1812433253 * (a2 ^ (a2 >> 30)) + 1812433253;
    *(result + v4) = a2;
    v4 += 4;
  }
  while ( v4 != 2496 );
  if ( a3 >= 1 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v6 = 0;
      do
      {
        v7 = 4 * v6;
        v8 = v6++ + 397;
        v9 = *(result + 4LL * (v6 % 0x270u));
        v10 = *(result + 4LL * (v8 % 0x270u)) ^ ((v9 & 0x7FFFFFFE | *(result + v7) & 0x80000000) >> 1);
        if ( (v9 & 1) != 0 )
          v10 ^= 0x9908B0DF;
        *(result + v7) = v10;
      }
      while ( v6 != 624 );
      ++*(result + 2500);
    }
  }
  *(result + 2496) = a4;
  return result;
}

//----- (00000000003E963C) ----------------------------------------------------
void *__fastcall LogicMersenneTwisterRandom::destruct(void *a1)
{
  return __memset(a1, 0, 0x9C8u);
}

//----- (00000000005994E8) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::generate(__int64 result)
{
  __int64 v1; // x11
  __int64 v2; // x12
  unsigned __int16 v3; // w13
  int v4; // w15
  int v5; // w13

  v1 = 0;
  do
  {
    v2 = 4 * v1;
    v3 = v1++ + 397;
    v4 = *(result + 4LL * (v1 % 0x270u));
    v5 = *(result + 4LL * (v3 % 0x270u)) ^ ((v4 & 0x7FFFFFFE | *(result + v2) & 0x80000000) >> 1);
    if ( (v4 & 1) != 0 )
      v5 ^= 0x9908B0DF;
    *(result + v2) = v5;
  }
  while ( v1 != 624 );
  ++*(result + 2500);
  return result;
}

//----- (00000000006D6168) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::encode(__int64 a1, __int64 a2)
{
  __int64 i; // x21
  __int64 result; // x0

  (*(*a2 + 72LL))(a2, *(a1 + 2496));
  for ( i = 0; i != 2496; i += 4 )
    result = (*(*a2 + 72LL))(a2, *(a1 + i));
  return result;
}

//----- (000000000072E1E8) ----------------------------------------------------
// Alternative name is '_ZN26LogicMersenneTwisterRandomC1Ev'
void *__fastcall LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(_DWORD *a1)
{
  int v2; // w21
  void *result; // x0
  __int64 v4; // x8

  v2 = 324876476;
  result = __memset(a1 + 1, 0, 0x9C0u);
  v4 = 1;
  *a1 = 324876476;
  a1[625] = 0;
  do
  {
    v2 = 1812433253 * (v2 ^ (v2 >> 30)) + 1812433253;
    a1[v4++] = v2;
  }
  while ( v4 != 624 );
  return result;
}

//----- (00000000008FDE60) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::rand(__int64 a1, int a2)
{
  int v2; // w8
  __int64 v3; // x11
  __int64 v4; // x12
  unsigned __int16 v5; // w13
  int v6; // w15
  int v7; // w13
  unsigned int v8; // w9

  if ( a2 < 1 )
    return 0;
  v2 = *(a1 + 2496);
  if ( !v2 )
  {
    v3 = 0;
    do
    {
      v4 = 4 * v3;
      v5 = v3++ + 397;
      v6 = *(a1 + 4LL * (v3 % 0x270u));
      v7 = *(a1 + 4LL * (v5 % 0x270u)) ^ ((v6 & 0x7FFFFFFE | *(a1 + v4) & 0x80000000) >> 1);
      if ( (v6 & 1) != 0 )
        v7 ^= 0x9908B0DF;
      *(a1 + v4) = v7;
    }
    while ( v3 != 624 );
    v2 = *(a1 + 2496);
    ++*(a1 + 2500);
  }
  v8 = ((*(a1 + 4LL * v2) ^ (*(a1 + 4LL * v2) >> 11)) << 7) & 0x9D2C5680 ^ *(a1 + 4LL * v2) ^ (*(a1 + 4LL * v2) >> 11);
  *(a1 + 2496) = (v2 + 1) % 624;
  return ((((v8 << 15) & 0xEFC60000 ^ v8 ^ (((v8 << 15) & 0xEFC60000 ^ v8) >> 18)) & 0x7FFFFFFF) % a2);
}

//----- (000000000093CAC8) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  v4 = 0;
  *(a1 + 2496) = (*(*a2 + 216LL))(a2);
  do
  {
    result = (*(*a2 + 216LL))(a2);
    *(a1 + v4) = result;
    v4 += 4;
  }
  while ( v4 != 2496 );
  return result;
}

//----- (000000000097B5B4) ----------------------------------------------------
__int64 __fastcall LogicMersenneTwisterRandom::nextInt(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x11
  __int64 v3; // x12
  unsigned __int16 v4; // w13
  int v5; // w15
  int v6; // w13
  int v7; // w10
  unsigned int v8; // w8

  v1 = *(a1 + 2496);
  if ( !v1 )
  {
    v2 = 0;
    do
    {
      v3 = 4 * v2;
      v4 = v2++ + 397;
      v5 = *(a1 + 4LL * (v2 % 0x270u));
      v6 = *(a1 + 4LL * (v4 % 0x270u)) ^ ((v5 & 0x7FFFFFFE | *(a1 + v3) & 0x80000000) >> 1);
      if ( (v5 & 1) != 0 )
        v6 ^= 0x9908B0DF;
      *(a1 + v3) = v6;
    }
    while ( v2 != 624 );
    v1 = *(a1 + 2496);
    ++*(a1 + 2500);
  }
  v7 = v1 + 1;
  v8 = ((*(a1 + 4LL * v1) ^ (*(a1 + 4LL * v1) >> 11)) << 7) & 0x9D2C5680 ^ *(a1 + 4LL * v1) ^ (*(a1 + 4LL * v1) >> 11);
  *(a1 + 2496) = v7 % 624;
  return (v8 << 15) & 0xEFC60000 ^ v8 ^ (((v8 << 15) & 0xEFC60000 ^ v8) >> 18);
}
