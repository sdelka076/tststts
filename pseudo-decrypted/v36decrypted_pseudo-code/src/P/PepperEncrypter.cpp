//
// Group: PepperEncrypter
// Total functions: 8
//

//----- (000000000024486C) ----------------------------------------------------
long double __fastcall PepperEncrypter::initializeMembers(__int64 a1)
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

//----- (000000000039F6B4) ----------------------------------------------------
bool __fastcall PepperEncrypter::decrypt(unsigned __int8 *a1, const void *a2, void *a3, int a4)
{
  __int64 v4; // x23
  int v9; // w8

  v4 = (a1 + 40);
  nextNonce(a1 + 40);
  v9 = a4 - (*(*a1 + 32LL))(a1);
  return PepperCrypto::secretbox_open(a2, a4, a3, v9, v4, (a1 + 8), 16);
}

//----- (00000000004491DC) ----------------------------------------------------
bool __fastcall PepperEncrypter::encrypt(unsigned __int8 *a1, const void *a2, void *a3, int a4)
{
  __int64 v4; // x23
  int v9; // w8

  v4 = (a1 + 40);
  nextNonce(a1 + 40);
  v9 = (*(*a1 + 32LL))(a1) + a4;
  return PepperCrypto::secretbox(a2, a4, a3, v9, v4, (a1 + 8), 16);
}

//----- (00000000006867CC) ----------------------------------------------------
void __fastcall PepperEncrypter::~PepperEncrypter(char *a1)
{
  *(a1 + 6) = 0;
  *(a1 + 7) = 0;
  *a1 = off_D4C950;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 5) = 0;
  ___ZdlPv(a1);
}
// D4C950: using guessed type void (__fastcall *off_D4C950[2])(PepperEncrypter *__hidden this);

//----- (00000000006899E8) ----------------------------------------------------
// Alternative name is '_ZN15PepperEncrypterC1Ev'
void __fastcall PepperEncrypter::PepperEncrypter(__int64 a1)
{
  *a1 = off_D4C950;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0;
  PepperCrypto::generateRandom();
  PepperCrypto::generateRandom();
}
// D4C950: using guessed type void (__fastcall *off_D4C950[2])(PepperEncrypter *__hidden this);

//----- (00000000007020C4) ----------------------------------------------------
// Alternative name is '_ZN15PepperEncrypterC1EN12PepperCrypto9SecureKeyILm32EEENS1_ILm24EEE'
long double __fastcall PepperEncrypter::PepperEncrypter(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int128 v3; // q1
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0;
  *a1 = off_D4C950;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  v3 = a2[1];
  *(a1 + 8) = *a2;
  *(a1 + 24) = v3;
  result = *a3;
  *(a1 + 56) = *(a3 + 16);
  *(a1 + 40) = result;
  return result;
}
// D4C950: using guessed type void (__fastcall *off_D4C950[2])(PepperEncrypter *__hidden this);

//----- (000000000089822C) ----------------------------------------------------
// Alternative name is '_ZN15PepperEncrypterD1Ev'
long double __fastcall PepperEncrypter::~PepperEncrypter(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *a1 = off_D4C950;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}
// D4C950: using guessed type void (__fastcall *off_D4C950[2])(PepperEncrypter *__hidden this);

//----- (00000000009B6EC8) ----------------------------------------------------
__int64 PepperEncrypter::getEncryptionOverhead()
{
  return 16;
}
