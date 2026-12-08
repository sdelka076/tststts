//
// Group: scCryptoBoxFilter
// Total functions: 14
//

//----- (00000000001A328C) ----------------------------------------------------
__int64 __fastcall scCryptoBoxFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (000000000042EC2C) ----------------------------------------------------
void scCryptoBoxFilter::flush()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+E4h] [xbp-24CCh]

  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_42ECA0 & v2) - v0;
  if ( (_sub_42ECA0 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 42EC9C: unbalanced stack, ignored a potential tail call
// 42EC70: variable 'v4' is possibly undefined
// 42EC84: variable 'v0' is possibly undefined

//----- (00000000005296D0) ----------------------------------------------------
// Alternative name is '_ZN17scCryptoBoxFilterD1Ev'
__int64 __fastcall scCryptoBoxFilter::~scCryptoBoxFilter(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  void *v8; // x0
  __int64 result; // x0

  *a1 = off_D6B1B0;
  scCryptoBoxFilter::flush();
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
// D6B1B0: using guessed type void (__fastcall *off_D6B1B0[2])(scCryptoBoxFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (000000000052F66C) ----------------------------------------------------
size_t __fastcall scCryptoBoxFilter::read(_QWORD *a1, void *a2, size_t a3)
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

//----- (000000000053D360) ----------------------------------------------------
__int64 __fastcall scCryptoBoxFilter::write(__int64 a1, _BYTE *a2, __int64 a3)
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

//----- (00000000005E236C) ----------------------------------------------------
__int64 __fastcall scCryptoBoxFilter::size(__int64 a1)
{
  if ( ((*(*a1 + 72LL))(a1) & 1) != 0 )
    return (*(**(a1 + 8) + 24LL))(*(a1 + 8));
  if ( *(a1 + 64) )
    return *(a1 + 80);
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8)) - 16;
}

//----- (0000000000614CE8) ----------------------------------------------------
void __fastcall scCryptoBoxFilter::~scCryptoBoxFilter(_QWORD *a1)
{
  scCryptoBoxFilter::~scCryptoBoxFilter(a1);
  ___ZdlPv(a1);
}

//----- (00000000006E33D8) ----------------------------------------------------
__int64 __fastcall scCryptoBoxFilter::tell(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000007CA598) ----------------------------------------------------
// Alternative name is '_ZN17scCryptoBoxFilterC1ERK5scKey'
void __fastcall scCryptoBoxFilter::scCryptoBoxFilter(__int64 a1, __int128 *a2)
{
  _QWORD *v2; // x20
  __int128 v3; // q0
  __int128 v4; // q1
  __int128 v5; // q2
  _BYTE *v7; // x9
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x8
  _OWORD *v11; // x12
  unsigned __int64 v12; // x13

  *(a1 + 16) = 0;
  v2 = (a1 + 16);
  *a1 = off_D6B1B0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = off_D78020;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 73) = 0u;
  *(a1 + 96) = 0;
  v4 = a2[1];
  v3 = a2[2];
  v5 = *a2;
  *(a1 + 152) = *(a2 + 6);
  *(a1 + 136) = v3;
  *(a1 + 120) = v4;
  *(a1 + 104) = v5;
  std::vector<unsigned char>::__append(a1 + 16, 0x20u);
  v7 = *v2;
  v8 = *(a1 + 24);
  v9 = v8 - *v2;
  if ( v9 >= 1 )
  {
    if ( v9 < 0x20 )
    {
      v10 = v8 - *v2;
      do
      {
LABEL_7:
        --v10;
        *v7++ = 0;
      }
      while ( v10 > 0 );
      return;
    }
    v11 = v7 + 16;
    v10 = v9 - (v9 & 0xFFFFFFFFFFFFFFE0LL);
    v7 += v9 & 0xFFFFFFFFFFFFFFE0LL;
    v12 = v9 & 0xFFFFFFFFFFFFFFE0LL;
    do
    {
      *(v11 - 1) = 0u;
      *v11 = 0u;
      v12 -= 32LL;
      v11 += 2;
    }
    while ( v12 );
    if ( v9 != (v9 & 0x7FFFFFFFFFFFFFE0LL) )
      goto LABEL_7;
  }
}
// 7CA628: mask 0xFFFFFFFFFFFFFFE0 is shortened because x10.8 <= 0x7FFFFFFFFFFFFFFF
// D6B1B0: using guessed type void (__fastcall *off_D6B1B0[2])(scCryptoBoxFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000007D0F94) ----------------------------------------------------
void scCryptoBoxFilter::boxData()
{
  __asm { BR              X8 }
}
// 7D1000: unbalanced stack, ignored a potential tail call

//----- (00000000007E3330) ----------------------------------------------------
__int64 __fastcall scCryptoBoxFilter::unboxData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 *a35,
        __int64 *a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56)
{
  _BYTE v57[2792]; // [xsp+188h] [xbp-3778h] BYREF

  return _sub_7E3384(
           a1,
           a2,
           a3,
           a4,
           a5,
           v57,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39,
           a40,
           a41,
           a42,
           a43,
           a44,
           a45,
           a46,
           a47,
           a48,
           a49,
           a50,
           a51,
           a52,
           a53,
           a54,
           a55,
           a56);
}

//----- (0000000000862CA4) ----------------------------------------------------
__int64 scCryptoBoxFilter::getOverheadSize()
{
  return 16;
}

//----- (00000000008E2910) ----------------------------------------------------
__int64 scCryptoBoxFilter::seek()
{
  return 0;
}

//----- (00000000009DF840) ----------------------------------------------------
const char *scCryptoBoxFilter::getFilterName()
{
  return "Crypto";
}
