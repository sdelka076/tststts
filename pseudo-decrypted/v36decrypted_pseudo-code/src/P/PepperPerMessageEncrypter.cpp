//
// Group: PepperPerMessageEncrypter
// Total functions: 12
//

//----- (00000000001BA4B8) ----------------------------------------------------
// Alternative name is '_ZN25PepperPerMessageEncrypterC1ERN12PepperCrypto9SecureKeyILm32EEERNS1_ILm24EEEiiPKhi'
__int64 __fastcall PepperPerMessageEncrypter::PepperPerMessageEncrypter(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        int a4,
        int a5)
{
  __int128 v5; // q1
  char *v7; // x20
  __int128 v8; // q0
  __int64 v9; // x8
  unsigned __int64 v10; // x23
  int v11; // w0
  size_t v12; // x22
  __int64 result; // x0
  int v14; // [xsp+Ch] [xbp-34h] BYREF

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0;
  *a1 = off_D414D0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  v5 = a2[1];
  v7 = (a1 + 72);
  *(a1 + 8) = *a2;
  *(a1 + 24) = v5;
  v8 = *a3;
  v9 = *(a3 + 2);
  v10 = 256;
  *(a1 + 64) = a4;
  *(a1 + 68) = a5;
  *(a1 + 56) = v9;
  *(a1 + 40) = v8;
  do
  {
    v11 = LogicMersenneTwisterRandom::rand(PepperPerMessageEncrypter::s_rng, 0x7FFFFFFF);
    if ( v10 >= 4 )
      v12 = 4;
    else
      v12 = v10;
    v14 = v11;
    __memcpy(v7, &v14, v12);
    v10 -= v12;
    v7 += v12;
  }
  while ( v10 );
  result = PepperPerMessageEncrypter::verifyNonceShiftBufferData(a1);
  *(a1 + 328) = 0;
  return result;
}
// D414D0: using guessed type void (__fastcall *off_D414D0[2])(PepperPerMessageEncrypter *__hidden this);
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];

//----- (000000000039D734) ----------------------------------------------------
bool __fastcall PepperPerMessageEncrypter::encrypt(int *a1, const void *a2, char *a3, int a4)
{
  __int64 v4; // x9
  __int64 v5; // x8
  _BYTE *v10; // x23
  unsigned __int64 v11; // x27
  char *v12; // x24
  int v13; // w0
  size_t v14; // x26
  _BYTE *v15; // x0
  char *v16; // x22
  int v17; // w0
  _BYTE v19[28]; // [xsp+0h] [xbp-70h] BYREF
  int v20; // [xsp+1Ch] [xbp-54h] BYREF

  v4 = a1[82];
  v5 = a1[17];
  v10 = a1 + v4 + 72;
  LODWORD(v4) = (v5 + v4);
  a1[82] = v4;
  if ( !v4 )
  {
    v11 = 256 - v5;
    if ( v5 != 256 )
    {
      v12 = (a1 + 18);
      do
      {
        v13 = LogicMersenneTwisterRandom::rand(PepperPerMessageEncrypter::s_rng, 0x7FFFFFFF);
        if ( v11 >= 4 )
          v14 = 4;
        else
          v14 = v11;
        v20 = v13;
        __memcpy(v12, &v20, v14);
        v11 -= v14;
        v12 += v14;
      }
      while ( v11 );
    }
    PepperPerMessageEncrypter::verifyNonceShiftBufferData(a1);
  }
  v15 = PepperPerMessageEncrypter::calcNonce(a1, v19, v10);
  __memcpy(a3, v15, a1[17]);
  v16 = &a3[a1[17]];
  v17 = (*(*a1 + 32LL))(a1);
  return PepperCrypto::secretbox(a2, a4, v16, v17 + a4, v19, (a1 + 2), a1[16]);
}
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];

//----- (000000000052CED8) ----------------------------------------------------
_BYTE *__fastcall PepperPerMessageEncrypter::calcNonce(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v3; // x8
  unsigned int v4; // w8
  char v5; // w9

  *a2 = *a3 ^ *(a1 + 40);
  if ( *(a1 + 68) == 1 )
    v3 = a3;
  else
    v3 = a3 + 1;
  a2[1] = *v3 ^ *(a1 + 41);
  a2[2] = a3[2u % *(a1 + 68)] ^ *(a1 + 42);
  a2[3] = a3[3u % *(a1 + 68)] ^ *(a1 + 43);
  a2[4] = a3[4u % *(a1 + 68)] ^ *(a1 + 44);
  a2[5] = a3[5u % *(a1 + 68)] ^ *(a1 + 45);
  a2[6] = a3[6u % *(a1 + 68)] ^ *(a1 + 46);
  a2[7] = a3[7u % *(a1 + 68)] ^ *(a1 + 47);
  a2[8] = a3[8u % *(a1 + 68)] ^ *(a1 + 48);
  a2[9] = a3[9u % *(a1 + 68)] ^ *(a1 + 49);
  a2[10] = a3[0xAu % *(a1 + 68)] ^ *(a1 + 50);
  a2[11] = a3[0xBu % *(a1 + 68)] ^ *(a1 + 51);
  a2[12] = a3[0xCu % *(a1 + 68)] ^ *(a1 + 52);
  a2[13] = a3[0xDu % *(a1 + 68)] ^ *(a1 + 53);
  a2[14] = a3[0xEu % *(a1 + 68)] ^ *(a1 + 54);
  a2[15] = a3[0xFu % *(a1 + 68)] ^ *(a1 + 55);
  a2[16] = a3[0x10u % *(a1 + 68)] ^ *(a1 + 56);
  a2[17] = a3[0x11u % *(a1 + 68)] ^ *(a1 + 57);
  a2[18] = a3[0x12u % *(a1 + 68)] ^ *(a1 + 58);
  a2[19] = a3[0x13u % *(a1 + 68)] ^ *(a1 + 59);
  a2[20] = a3[0x14u % *(a1 + 68)] ^ *(a1 + 60);
  a2[21] = a3[0x15u % *(a1 + 68)] ^ *(a1 + 61);
  a2[22] = a3[0x16u % *(a1 + 68)] ^ *(a1 + 62);
  v4 = *(a1 + 68);
  v5 = *(a1 + 63);
  a2[23] = a3[0x17 % v4] ^ v5;
  return a3;
}

//----- (00000000006325DC) ----------------------------------------------------
__int64 PepperPerMessageEncrypter::selfTest()
{
  return 1;
}

//----- (00000000006609C4) ----------------------------------------------------
__int64 __fastcall PepperPerMessageEncrypter::verifyNonceShiftBufferData(__int64 result)
{
  unsigned __int64 v1; // x24
  unsigned __int64 v2; // x26
  __int64 v3; // x19
  unsigned int v4; // w27
  int v5; // w25
  char *v6; // x21
  const void *v7; // x22
  unsigned __int64 v8; // x23
  int v9; // w1
  char *v10; // x24
  int v11; // w0
  size_t v12; // x25
  int v13; // [xsp+Ch] [xbp-54h] BYREF

  v1 = *(result + 68);
  v2 = 0x100 / v1;
  if ( 0x100 / v1 )
  {
    v3 = result;
    v4 = 0;
    v5 = *(result + 68);
    do
    {
      v6 = (v3 + 72 + v5 * v4);
      v7 = (v3 + 72 + v5 * ((v4 - 1) % v2));
      v8 = v5;
      result = __memcmp(v7, v6, v5);
      if ( result )
      {
        v9 = v5;
      }
      else
      {
        do
        {
          if ( v5 )
          {
            v10 = v6;
            do
            {
              v11 = LogicMersenneTwisterRandom::rand(PepperPerMessageEncrypter::s_rng, 0x7FFFFFFF);
              if ( v8 >= 4 )
                v12 = 4;
              else
                v12 = v8;
              v13 = v11;
              __memcpy(v10, &v13, v12);
              v8 -= v12;
              v10 += v12;
            }
            while ( v8 );
            LODWORD(v1) = *(v3 + 68);
          }
          v8 = v1;
          result = __memcmp(v7, v6, v1);
          v5 = v1;
          v9 = v1;
        }
        while ( !result );
      }
      ++v4;
      v5 = v9;
    }
    while ( v4 < v2 );
  }
  return result;
}
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];

//----- (00000000006A2B3C) ----------------------------------------------------
bool __fastcall PepperPerMessageEncrypter::decrypt(__int64 a1, _BYTE *a2, void *a3, int a4)
{
  _BYTE v9[24]; // [xsp+8h] [xbp-38h] BYREF

  PepperPerMessageEncrypter::calcNonce(a1, v9, a2);
  return PepperCrypto::secretbox_open(
           &a2[*(a1 + 68)],
           a4 - *(a1 + 68),
           a3,
           a4 - *(a1 + 68) - *(a1 + 64),
           v9,
           a1 + 8,
           *(a1 + 64));
}

//----- (00000000007130C8) ----------------------------------------------------
void __fastcall PepperPerMessageEncrypter::fillBufferWithRandomData(__int64 a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x19
  int v5; // w0
  size_t v6; // x22
  int v7; // [xsp+Ch] [xbp-24h] BYREF

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v5 = LogicMersenneTwisterRandom::rand(PepperPerMessageEncrypter::s_rng, 0x7FFFFFFF);
      if ( v3 >= 4 )
        v6 = 4;
      else
        v6 = v3;
      v7 = v5;
      __memcpy(a2, &v7, v6);
      v3 -= v6;
      a2 += v6;
    }
    while ( v3 );
  }
}
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];

//----- (000000000074F008) ----------------------------------------------------
long double __fastcall PepperPerMessageEncrypter::initializeMembers(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000075E698) ----------------------------------------------------
__int64 __fastcall PepperPerMessageEncrypter::nonceShift(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x20
  unsigned __int64 v5; // x24
  char *v6; // x21
  int v7; // w0
  size_t v8; // x23
  int v10; // [xsp+Ch] [xbp-34h] BYREF

  v1 = *(a1 + 328);
  v2 = *(a1 + 68);
  v3 = a1 + v1 + 72;
  LODWORD(v1) = (v2 + v1);
  *(a1 + 328) = v1;
  if ( !v1 )
  {
    v5 = 256 - v2;
    if ( v2 != 256 )
    {
      v6 = (a1 + 72);
      do
      {
        v7 = LogicMersenneTwisterRandom::rand(PepperPerMessageEncrypter::s_rng, 0x7FFFFFFF);
        if ( v5 >= 4 )
          v8 = 4;
        else
          v8 = v5;
        v10 = v7;
        __memcpy(v6, &v10, v8);
        v5 -= v8;
        v6 += v8;
      }
      while ( v5 );
    }
    PepperPerMessageEncrypter::verifyNonceShiftBufferData(a1);
  }
  return v3;
}
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];

//----- (0000000000986F6C) ----------------------------------------------------
long double __fastcall PepperPerMessageEncrypter::~PepperPerMessageEncrypter(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0;
  *a1 = off_D414D0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *&result = 0u;
  return result;
}
// D414D0: using guessed type void (__fastcall *off_D414D0[2])(PepperPerMessageEncrypter *__hidden this);

//----- (00000000009B2B20) ----------------------------------------------------
void __fastcall PepperPerMessageEncrypter::~PepperPerMessageEncrypter(_QWORD *a1)
{
  a1[6] = 0;
  a1[7] = 0;
  *a1 = off_D414D0;
  a1[5] = 0;
  ___ZdlPv(a1);
}
// D414D0: using guessed type void (__fastcall *off_D414D0[2])(PepperPerMessageEncrypter *__hidden this);

//----- (0000000000A0C874) ----------------------------------------------------
__int64 __fastcall PepperPerMessageEncrypter::getEncryptionOverhead(__int64 a1)
{
  return (*(a1 + 64) + *(a1 + 68));
}
