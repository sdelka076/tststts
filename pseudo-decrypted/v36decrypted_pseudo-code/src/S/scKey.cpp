//
// Group: scKey
// Total functions: 7
//

//----- (00000000001C46DC) ----------------------------------------------------
_QWORD *__usercall scKey::getIdString@<X0>(char *a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x1
  __int64 v5; // x2
  long double v6; // q0
  __int64 v7; // x21
  size_t v8; // x0
  _QWORD *result; // x0
  _BYTE v10[32]; // [xsp+8h] [xbp-B8h] BYREF
  char v11[104]; // [xsp+28h] [xbp-98h] BYREF
  char v12[16]; // [xsp+90h] [xbp-30h] BYREF

  _Sha256_Init(v11);
  _Sha256_Update(v11, a1, 32);
  _Sha256_Update(v11, a1 + 32, 24);
  v6 = _Sha256_Final(v11, v10);
  v7 = 0;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  do
  {
    sprintf(v12, v4, v5, v10[v7], *&v6);
    v8 = __strlen(v12);
    result = std::string::append(a2, v12, v8);
    ++v7;
  }
  while ( v7 != 32 );
  return result;
}
// 1C4744: variable 'v4' is possibly undefined
// 1C4744: variable 'v5' is possibly undefined
// 1C4744: variable 'v6' is possibly undefined

//----- (000000000038F2B8) ----------------------------------------------------
void __usercall scKey::fromString(unsigned __int8 *a1@<X0>, unsigned __int8 *a2@<X1>, __int64 a3@<X8>)
{
  _BYTE *v4; // x20

  *(a3 + 48) = 0;
  *a3 = 0u;
  *(a3 + 16) = 0u;
  *(a3 + 32) = 0u;
  v4 = (a3 + 32);
  `anonymous namespace'::stringToBuffer(a1, a3);
  `anonymous namespace'::stringToBuffer(a2, v4);
}

//----- (000000000054E38C) ----------------------------------------------------
_QWORD *__usercall scKey::getKeyString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, _QWORD *a4@<X8>)
{
  __int64 v6; // x21
  size_t v7; // x0
  _QWORD *result; // x0
  char v9[16]; // [xsp+0h] [xbp-30h] BYREF

  v6 = 0;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  do
  {
    sprintf(v9, a2, a3, *(a1 + v6));
    v7 = __strlen(v9);
    result = std::string::append(a4, v9, v7);
    ++v6;
  }
  while ( v6 != 32 );
  return result;
}
// 54E3BC: variable 'a2' is possibly undefined
// 54E3BC: variable 'a3' is possibly undefined

//----- (0000000000554054) ----------------------------------------------------
long double __usercall scKey::calculateId@<Q0>(char *a1@<X0>, char *a2@<X1>, _BYTE *a3@<X8>)
{
  _BYTE v7[104]; // [xsp+8h] [xbp-88h] BYREF

  _Sha256_Init(v7);
  _Sha256_Update(v7, a1, 32);
  _Sha256_Update(v7, a2, 24);
  return _Sha256_Final(v7, a3);
}

//----- (00000000005FF5A0) ----------------------------------------------------
_QWORD *__usercall scKey::getNonceString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, _QWORD *a4@<X8>)
{
  __int64 v5; // x20
  __int64 v6; // x21
  size_t v7; // x0
  _QWORD *result; // x0
  char v9[16]; // [xsp+0h] [xbp-30h] BYREF

  v5 = 0;
  v6 = a1 + 32;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  do
  {
    sprintf(v9, a2, a3, *(v6 + v5));
    v7 = __strlen(v9);
    result = std::string::append(a4, v9, v7);
    ++v5;
  }
  while ( v5 != 24 );
  return result;
}
// 5FF5D0: variable 'a2' is possibly undefined
// 5FF5D0: variable 'a3' is possibly undefined

//----- (0000000000759EF0) ----------------------------------------------------
void __usercall scKey::generateRandomKey(__int64 a1@<X8>)
{
  _BYTE *v1; // x19

  *(a1 + 48) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  v1 = (a1 + 32);
  `anonymous namespace'::randombytes(a1, 32);
  `anonymous namespace'::randombytes(v1, 24);
}

//----- (000000000088CCDC) ----------------------------------------------------
void __fastcall scKey::refreshNonce(__int64 a1)
{
  `anonymous namespace'::randombytes((a1 + 32), 24);
}
