//
// Group: scCryptoStreamFilter
// Total functions: 12
//

//----- (00000000001CD0EC) ----------------------------------------------------
__int64 __fastcall scCryptoStreamFilter::tell(__int64 a1)
{
  return *(a1 + 96);
}

//----- (000000000024380C) ----------------------------------------------------
// Alternative name is '_ZN20scCryptoStreamFilterC1ERK5scKey'
long double __fastcall scCryptoStreamFilter::scCryptoStreamFilter(__int64 a1, long double *a2)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 96) = 0;
  *a1 = off_D57610;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = off_D78020;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 73) = 0u;
  v3 = *(a2 + 1);
  result = a2[2];
  v4 = *a2;
  *(a1 + 152) = *(a2 + 6);
  *(a1 + 136) = result;
  *(a1 + 120) = v3;
  *(a1 + 104) = v4;
  return result;
}
// D57610: using guessed type void (__fastcall *off_D57610[2])(scCryptoStreamFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000319BA4) ----------------------------------------------------
void scCryptoStreamFilter::getMemoryHandle()
{
  __asm { BR              X8 }
}
// 319C00: unbalanced stack, ignored a potential tail call

//----- (000000000043C73C) ----------------------------------------------------
__int64 __fastcall scCryptoStreamFilter::write(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v7; // [xsp+8h] [xbp-18h] BYREF

  v7 = a1 + 16;
  if ( a3 )
  {
    v5 = a3;
    do
    {
      std::back_insert_iterator<std::vector<unsigned char>>::operator=(&v7, a2);
      --v5;
      ++a2;
    }
    while ( v5 );
  }
  return a3;
}

//----- (00000000005DE330) ----------------------------------------------------
void __fastcall scCryptoStreamFilter::~scCryptoStreamFilter(_QWORD *a1)
{
  scCryptoStreamFilter::~scCryptoStreamFilter(a1);
  ___ZdlPv(a1);
}

//----- (00000000005ED430) ----------------------------------------------------
size_t __fastcall scCryptoStreamFilter::read(_QWORD *a1, void *a2, size_t a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8

  v6 = (*(*a1 + 104LL))(a1);
  v7 = (*(*a1 + 24LL))(a1);
  v8 = a1[12];
  if ( v7 - v8 <= a3 )
    a3 = v7 - v8;
  if ( a3 )
    __memmove(a2, (*(v6 + 24) + v8), a3);
  a1[12] += a3;
  return a3;
}

//----- (000000000067E5B0) ----------------------------------------------------
__int64 scCryptoStreamFilter::seek()
{
  return 0;
}

//----- (000000000074884C) ----------------------------------------------------
__int64 __fastcall scCryptoStreamFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000008E0ED8) ----------------------------------------------------
// Alternative name is '_ZN20scCryptoStreamFilterD1Ev'
__int64 __fastcall scCryptoStreamFilter::~scCryptoStreamFilter(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void *v8; // x0
  __int64 result; // x0

  *a1 = off_D57610;
  scCryptoStreamFilter::flush();
  v2 = a1[9];
  a1[5] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[7];
    if ( !v5 )
      goto LABEL_12;
  }
  else
  {
LABEL_5:
    v5 = a1[7];
    if ( !v5 )
      goto LABEL_12;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( v7 )
  {
LABEL_12:
    v8 = a1[2];
    if ( !v8 )
      goto LABEL_14;
    goto LABEL_13;
  }
  (*(*v5 + 16LL))(v5);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  v8 = a1[2];
  if ( v8 )
  {
LABEL_13:
    a1[3] = v8;
    ___ZdlPv(v8);
  }
LABEL_14:
  result = a1[1];
  *a1 = off_D79DA0;
  a1[1] = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D57610: using guessed type void (__fastcall *off_D57610[2])(scCryptoStreamFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (0000000000934954) ----------------------------------------------------
void scCryptoStreamFilter::flush()
{
  _sub_9349A8();
}

//----- (000000000094DA74) ----------------------------------------------------
void scCryptoStreamFilter::xorData()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+34h] [xbp-21BCh]

  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_94DAC8 & v2) - v0;
  if ( (_sub_94DAC8 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 94DAC4: unbalanced stack, ignored a potential tail call
// 94DA98: variable 'v4' is possibly undefined
// 94DAAC: variable 'v0' is possibly undefined

//----- (00000000009B536C) ----------------------------------------------------
const char *scCryptoStreamFilter::getFilterName()
{
  return "Crypto";
}
