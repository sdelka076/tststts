//
// Group: scLZMADecompressFilter
// Total functions: 13
//

//----- (00000000002265E4) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::setDownstream(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x22
  _QWORD *v7; // x21
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 Instance; // x20
  _QWORD *v12; // x0
  _QWORD *v13; // x21
  _QWORD *v14; // x22
  __int64 v15; // x8
  __int64 v16; // x9
  std::__shared_weak_count *v17; // x21
  _QWORD *v18; // x0
  unsigned __int64 *v19; // x23
  void (*v20)(void); // x8
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // [xsp+8h] [xbp-98h] BYREF
  _QWORD *v29; // [xsp+10h] [xbp-90h] BYREF
  unsigned __int64 *v30; // [xsp+18h] [xbp-88h]
  _QWORD v31[4]; // [xsp+20h] [xbp-80h] BYREF
  _QWORD *v32; // [xsp+40h] [xbp-60h]
  __int64 v33; // [xsp+58h] [xbp-48h] BYREF
  __int64 v34; // [xsp+60h] [xbp-40h] BYREF
  __int64 v35; // [xsp+68h] [xbp-38h] BYREF

  v3 = *(a1 + 8);
  *(a1 + 8) = a2;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  result = scLZMADecompressFilter::parseHeader(a1);
  *(a1 + 32) = result & 1;
  if ( (result & 1) != 0 )
  {
    v5 = ___Znwm(0xF8u);
    v6 = v5 + 3;
    v7 = v5;
    v5[1] = 0;
    v5[2] = 0;
    *v5 = off_D7AAC8;
    scThreadSafeRingBuffer::scThreadSafeRingBuffer((v5 + 3), 0x100000);
    v8 = *(a1 + 48);
    *(a1 + 40) = v6;
    *(a1 + 48) = v7;
    if ( v8 )
    {
      v9 = (v8 + 8);
      do
        v10 = __ldaxr(v9);
      while ( __stlxr(v10 - 1, v9) );
      if ( !v10 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
    }
    Instance = scWorkerPool::getInstance();
    v12 = ___Znwm(0x60u);
    v12[2] = 0;
    v12[3] = 0;
    *v12 = off_D7A6A8;
    v12[1] = 0;
    v12[4] = off_D24A18;
    v13 = v12 + 10;
    v14 = v12;
    v12[5] = a1;
    v12[8] = v12 + 4;
    v31[0] = off_D24A18;
    v31[1] = a1;
    v32 = v31;
    ___ZNSt6__ndk17promiseIvEC1Ev(v12 + 10);
    v14[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v33, v13);
    v15 = v14[11];
    v16 = v33;
    v33 = 0;
    v34 = v15;
    v14[11] = v16;
    ___ZNSt6__ndk16futureIvED1Ev(&v34);
    ___ZNSt6__ndk16futureIvED1Ev(&v33);
    v17 = ___Znwm(0x20u);
    v18 = v32;
    *(v17 + 1) = 0;
    v19 = (v17 + 8);
    *(v17 + 2) = 0;
    *(v17 + 3) = v14;
    *v17 = &off_D78828;
    if ( v31 == v18 )
    {
      v20 = *(*v18 + 32LL);
    }
    else
    {
      if ( !v18 )
        goto LABEL_14;
      v20 = *(*v18 + 40LL);
    }
    v20();
LABEL_14:
    v21 = v14[11];
    v14[11] = 0;
    v30 = v17;
    v28 = v21;
    v29 = v14;
    do
      v22 = __ldxr(v19);
    while ( __stxr(v22 + 1, v19) );
    scWorkerPool::insertTask(Instance, &v29);
    v23 = v30;
    if ( v30 )
    {
      v24 = v30 + 1;
      do
        v25 = __ldaxr(v24);
      while ( __stlxr(v25 - 1, v24) );
      if ( !v25 )
      {
        (*(*v23 + 16LL))(v23);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
      }
    }
    do
      v26 = __ldaxr(v19);
    while ( __stlxr(v26 - 1, v19) );
    if ( !v26 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
    v27 = v28;
    v28 = 0;
    v35 = *(a1 + 64);
    *(a1 + 64) = v27;
    ___ZNSt6__ndk16futureIvED1Ev(&v35);
    return ___ZNSt6__ndk16futureIvED1Ev(&v28);
  }
  return result;
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D24A18: using guessed type __int64 (__fastcall *off_D24A18[9])();
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7AAC8: using guessed type __int64 (__fastcall *off_D7AAC8[3])();

//----- (00000000002B0718) ----------------------------------------------------
bool __fastcall scLZMADecompressFilter::isOpen(__int64 a1)
{
  return ((*(**(a1 + 8) + 32LL))(*(a1 + 8)) & 1) != 0 && *(a1 + 32) != 0;
}

//----- (00000000003E85E8) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::parseHeader(__int64 a1)
{
  _QWORD *v2; // x0
  std::__shared_weak_count *v3; // x19
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int8 *v7; // x22
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  int v10; // w8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned __int64 v14; // x8
  unsigned int v15; // w21
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  __int64 v21; // x0
  void *v22; // x8

  v2 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
  v3 = v2[2];
  if ( v3 )
  {
    v4 = (v3 + 8);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  v7 = v2[3];
  v6 = v2[4];
  if ( v6 )
  {
    v8 = (v6 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  if ( v2[5] < 9u )
    goto LABEL_13;
  v10 = *v7;
  if ( v10 != 93 && v10 != 94 )
    goto LABEL_13;
  if ( v7[1] )
    goto LABEL_13;
  if ( v7[2] )
    goto LABEL_13;
  v11 = *(a1 + 24) + v7[5];
  *(a1 + 24) = v11;
  v12 = v11 + (v7[6] << 8);
  *(a1 + 24) = v12;
  v13 = v12 + (v7[7] << 16);
  *(a1 + 24) = v13;
  v14 = v13 + (v7[8] << 24);
  *(a1 + 24) = v14;
  if ( v14 >> 29 )
  {
LABEL_13:
    v15 = 0;
    if ( !v6 )
      goto LABEL_18;
    goto LABEL_14;
  }
  v21 = ___Znwm(0x88u);
  *v21 = 0u;
  *(v21 + 16) = 0u;
  *(v21 + 32) = 0u;
  *(v21 + 48) = 0u;
  *(v21 + 64) = 0u;
  *(v21 + 80) = 0u;
  *(v21 + 96) = 0u;
  *(v21 + 112) = 0u;
  *(v21 + 128) = 0;
  v22 = *(a1 + 72);
  *(a1 + 72) = v21;
  if ( v22 )
  {
    ___ZdlPv(v22);
    v21 = *(a1 + 72);
  }
  *(v21 + 24) = 0;
  *(*(a1 + 72) + 16LL) = 0;
  _LzmaDec_Allocate(*(a1 + 72), v7, 5u, &g_Alloc);
  _LzmaDec_Init(*(a1 + 72));
  v15 = 1;
  if ( v6 )
  {
LABEL_14:
    v16 = (v6 + 8);
    do
      v17 = __ldaxr(v16);
    while ( __stlxr(v17 - 1, v16) );
    if ( !v17 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
LABEL_18:
  if ( v3 )
  {
    v18 = (v3 + 8);
    do
      v19 = __ldaxr(v18);
    while ( __stlxr(v19 - 1, v18) );
    if ( !v19 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  return v15;
}
// DC23E8: using guessed type __int64 (__fastcall *g_Alloc)();

//----- (00000000005C2818) ----------------------------------------------------
// Alternative name is '_ZN22scLZMADecompressFilterD1Ev'
__int64 __fastcall scLZMADecompressFilter::~scLZMADecompressFilter(__int64 a1)
{
  std::__assoc_sub_state *v2; // x0
  __int64 v3; // x20
  void *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 result; // x0

  *a1 = off_D59758;
  atomic_store(1u, (a1 + 56));
  v3 = a1 + 64;
  v2 = *(a1 + 64);
  if ( v2 )
    ___ZNSt6__ndk117__assoc_sub_state4waitEv(v2);
  v4 = *(a1 + 72);
  *(a1 + 72) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  ___ZNSt6__ndk16futureIvED1Ev(v3);
  v5 = *(a1 + 48);
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 - 1, v6) );
    if ( !v7 )
    {
      (*(*v5 + 16LL))(v5);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
  }
  result = *(a1 + 8);
  *a1 = off_D79DA0;
  *(a1 + 8) = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// D59758: using guessed type void (__fastcall *off_D59758[2])(scLZMADecompressFilter *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (00000000005DE218) ----------------------------------------------------
unsigned __int64 __fastcall scLZMADecompressFilter::seek(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x20
  __int64 v5; // x2
  __int64 v6; // x0
  __int64 v8; // [xsp+0h] [xbp-420h] BYREF

  v2 = a1[2];
  v3 = a2 - v2;
  if ( a2 != v2 )
  {
    do
    {
      if ( v2 >= a1[3] )
        break;
      v5 = v3 >= 0x400 ? 1024LL : v3;
      v6 = (*(*a1 + 64LL))(a1, &v8, v5);
      v2 = a1[2];
      v3 -= v6;
    }
    while ( v3 );
  }
  return v2;
}

//----- (00000000005EF748) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::size(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000069DA2C) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::decompressThread(__int64 a1)
{
  std::__shared_weak_count *v1; // x19
  __int64 v2; // x22
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x25
  _QWORD *v7; // x0
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x8
  std::__shared_weak_count *v12; // x23
  unsigned __int64 *v13; // x9
  unsigned __int64 v14; // x10
  unsigned __int8 v15; // w10
  __int64 v16; // x26
  unsigned __int8 *v17; // x24
  char *v18; // x0
  unsigned __int64 v19; // x8
  int v20; // w5
  __int64 v21; // x10
  unsigned __int8 v22; // w8
  __int64 result; // x0
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  __int64 v30; // [xsp+0h] [xbp-60h] BYREF
  size_t v31; // [xsp+8h] [xbp-58h] BYREF
  int v32; // [xsp+14h] [xbp-4Ch] BYREF
  unsigned __int64 v33; // [xsp+18h] [xbp-48h] BYREF

  v2 = *(a1 + 40);
  v1 = *(a1 + 48);
  if ( v1 )
  {
    v4 = (v1 + 8);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  v6 = *(a1 + 24);
  v7 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
  v8 = v7[2];
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v11 = v7[3];
  v12 = v7[4];
  if ( v12 )
  {
    v13 = (v12 + 8);
    do
      v14 = __ldxr(v13);
    while ( __stxr(v14 + 1, v13) );
  }
  v15 = atomic_load((a1 + 56));
  if ( v6 && (v15 & 1) == 0 )
  {
    v16 = v7[5] - 9LL;
    v17 = (v11 + 9);
    do
    {
      v18 = scThreadSafeRingBuffer::getWritePointer(v2, &v33);
      v19 = v33;
      if ( v33 >= v6 )
      {
        v20 = 1;
        v19 = v6;
        v33 = v6;
      }
      else
      {
        v20 = 0;
      }
      v30 = v19;
      v31 = v16;
      _LzmaDec_DecodeToBuf(*(a1 + 72), v18, &v30, v17, &v31, v20, &v32);
      scThreadSafeRingBuffer::finishWrite(v2, v30);
      v21 = v30;
      v22 = atomic_load((a1 + 56));
      v6 -= v21;
      if ( !v6 )
        break;
      v16 -= v31;
      v17 += v31;
    }
    while ( (v22 & 1) == 0 );
  }
  result = _LzmaDec_Free(*(a1 + 72), &g_Alloc);
  if ( !v12 )
    goto LABEL_22;
  v24 = (v12 + 8);
  do
    v25 = __ldaxr(v24);
  while ( __stlxr(v25 - 1, v24) );
  if ( !v25 )
  {
    (*(*v12 + 16LL))(v12);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
    if ( !v8 )
      goto LABEL_29;
  }
  else
  {
LABEL_22:
    if ( !v8 )
      goto LABEL_29;
  }
  v26 = (v8 + 8);
  do
    v27 = __ldaxr(v26);
  while ( __stlxr(v27 - 1, v26) );
  if ( !v27 )
  {
    (*(*v8 + 16LL))(v8);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    if ( !v1 )
      return result;
    goto LABEL_30;
  }
LABEL_29:
  if ( !v1 )
    return result;
LABEL_30:
  v28 = (v1 + 8);
  do
    v29 = __ldaxr(v28);
  while ( __stlxr(v29 - 1, v28) );
  if ( !v29 )
  {
    (*(*v1 + 16LL))(v1);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
  }
  return result;
}
// DC23E8: using guessed type __int64 (__fastcall *g_Alloc)();

//----- (0000000000703694) ----------------------------------------------------
void __fastcall scLZMADecompressFilter::~scLZMADecompressFilter(char *a1)
{
  std::__assoc_sub_state *v2; // x0
  char *v3; // x20
  void *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x0

  *a1 = off_D59758;
  atomic_store(1u, a1 + 56);
  v3 = a1 + 64;
  v2 = *(a1 + 8);
  if ( v2 )
    ___ZNSt6__ndk117__assoc_sub_state4waitEv(v2);
  v4 = *(a1 + 9);
  *(a1 + 9) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  ___ZNSt6__ndk16futureIvED1Ev(v3);
  v5 = *(a1 + 6);
  if ( v5 )
  {
    v6 = (v5 + 8);
    do
      v7 = __ldaxr(v6);
    while ( __stlxr(v7 - 1, v6) );
    if ( !v7 )
    {
      (*(*v5 + 16LL))(v5);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
    }
  }
  v8 = *(a1 + 1);
  *a1 = off_D79DA0;
  *(a1 + 1) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  ___ZdlPv(a1);
}
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// D59758: using guessed type void (__fastcall *off_D59758[2])(scLZMADecompressFilter *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (00000000007B9AD0) ----------------------------------------------------
__int64 *scLZMADecompressFilter::getMemoryHandle()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'scLZMADecompressFilter::getMemoryHandle(void)::dummy);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'scLZMADecompressFilter::getMemoryHandle(void)::dummy) )
  {
    scLZMADecompressFilter::getMemoryHandle(void)const::dummy = off_D78020;
    xmmword_11F0480 = 0u;
    xmmword_11F0490 = 0u;
    *(&xmmword_11F0490 + 9) = 0u;
    ____cxa_atexit(
      scMemoryHandle::~scMemoryHandle,
      &scLZMADecompressFilter::getMemoryHandle(void)const::dummy,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'scLZMADecompressFilter::getMemoryHandle(void)::dummy);
  }
  return &scLZMADecompressFilter::getMemoryHandle(void)const::dummy;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 11F0478: using guessed type __int64 scLZMADecompressFilter::getMemoryHandle(void)const::dummy;
// 11F0480: using guessed type __int128 xmmword_11F0480;
// 11F0490: using guessed type __int128 xmmword_11F0490;
// 11F8308: using guessed type char `guard variable for'scLZMADecompressFilter::getMemoryHandle(void)::dummy;

//----- (00000000008A00F0) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::tell(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000008BF054) ----------------------------------------------------
// Alternative name is '_ZN22scLZMADecompressFilterC1Ev'
__int64 __fastcall scLZMADecompressFilter::scLZMADecompressFilter(__int64 result)
{
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 48) = 0;
  *(result + 56) = 0;
  *result = off_D59758;
  *(result + 8) = 0;
  *(result + 64) = 0;
  *(result + 72) = 0;
  return result;
}
// D59758: using guessed type void (__fastcall *off_D59758[2])(scLZMADecompressFilter *__hidden this);

//----- (0000000000974674) ----------------------------------------------------
__int64 __fastcall scLZMADecompressFilter::read(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x19
  unsigned __int64 v6; // x23
  size_t v7; // x8
  __int64 v8; // x22
  size_t v9; // x9
  bool v10; // cf
  size_t v11; // x8
  unsigned __int64 v12; // x9
  size_t v13; // x2
  size_t v14; // x0

  if ( !a3 )
    return 0;
  v3 = a3;
  v6 = *(a1[5] + 208LL);
  v7 = a1[2];
  v8 = 0;
  do
  {
    v9 = a1[3];
    v10 = v9 >= v7;
    v11 = v9 - v7;
    if ( v11 == 0 || !v10 )
      break;
    v12 = v6 >= v3 ? v3 : v6;
    v13 = v11 >= v12 ? v12 : v11;
    v14 = scThreadSafeRingBuffer::read(a1[5], a2, v13);
    a2 += v14;
    v8 += v14;
    v3 -= v14;
    v7 = a1[2] + v14;
    a1[2] = v7;
  }
  while ( v3 );
  return v8;
}

//----- (0000000000A0BAA4) ----------------------------------------------------
const char *scLZMADecompressFilter::getFilterName()
{
  return "LZMA";
}
