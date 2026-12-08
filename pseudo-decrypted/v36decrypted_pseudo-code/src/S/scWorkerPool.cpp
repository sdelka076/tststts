//
// Group: scWorkerPool
// Total functions: 10
//

//----- (000000000018A798) ----------------------------------------------------
// Alternative name is '_ZN12scWorkerPoolD1Ev'
void __fastcall scWorkerPool::~scWorkerPool(__int64 a1)
{
  void **v2; // x20
  __int64 *v3; // x8
  __int64 *v4; // x23
  __int64 v5; // t1
  __int64 *v6; // x24
  unsigned __int64 v7; // x25
  __int64 v8; // t1
  void **v9; // x21
  void **v10; // t1
  _QWORD *v11; // x22
  _QWORD *v12; // x23
  void *v13; // x0
  void **v14; // x21
  void **v15; // t1
  void **v16; // x21
  void **v17; // x22
  void *v18; // t1
  __int64 v19; // x8
  __int64 v20; // x9

  ___ZNSt6__ndk15mutex4lockEv(a1);
  v2 = (a1 + 40);
  std::__deque_base<std::shared_ptr<scAbstractTask>>::clear((a1 + 40));
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  v4 = *(a1 + 88);
  v3 = *(a1 + 96);
  if ( v4 == v3 )
  {
    v6 = *(a1 + 88);
  }
  else
  {
    do
    {
      v5 = *v4++;
      atomic_store(0, (v5 + 40));
    }
    while ( v3 != v4 );
    v6 = *(a1 + 88);
    v4 = *(a1 + 96);
    if ( v4 != v6 )
    {
      v7 = 0;
      do
      {
        ___ZNSt6__ndk15mutex4lockEv((a1 + 136));
        ++*(a1 + 224);
        ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 176));
        ___ZNSt6__ndk15mutex6unlockEv((a1 + 136));
        v6 = *(a1 + 88);
        v4 = *(a1 + 96);
        ++v7;
      }
      while ( v7 < v4 - v6 );
      if ( v6 != v4 )
      {
        do
        {
          v8 = *v6++;
          __pthread_join(*(v8 + 32), 0);
        }
        while ( v4 != v6 );
        v6 = *(a1 + 88);
        v4 = *(a1 + 96);
      }
    }
  }
  while ( v6 != v4 )
  {
    v10 = *--v4;
    v9 = v10;
    *v4 = 0;
    if ( v10 )
    {
      if ( (*v9 & 1) != 0 )
        ___ZdlPv(v9[2]);
      ___ZdlPv(v9);
    }
  }
  *(a1 + 96) = v6;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 176));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 136));
  if ( (*(a1 + 112) & 1) != 0 )
    ___ZdlPv(*(a1 + 128));
  v11 = *(a1 + 88);
  if ( v11 )
  {
    v12 = *(a1 + 96);
    if ( v12 == v11 )
    {
      v13 = *(a1 + 88);
    }
    else
    {
      do
      {
        v15 = *--v12;
        v14 = v15;
        *v12 = 0;
        if ( v15 )
        {
          if ( (*v14 & 1) != 0 )
            ___ZdlPv(v14[2]);
          ___ZdlPv(v14);
        }
      }
      while ( v11 != v12 );
      v13 = *(a1 + 88);
    }
    *(a1 + 96) = v11;
    ___ZdlPv(v13);
  }
  std::__deque_base<std::shared_ptr<scAbstractTask>>::clear((a1 + 40));
  v16 = *(a1 + 48);
  v17 = *(a1 + 56);
  if ( v16 != v17 )
  {
    do
    {
      v18 = *v16++;
      ___ZdlPv(v18);
    }
    while ( v17 != v16 );
    v19 = *(a1 + 56);
    v20 = v19 - *(a1 + 48);
    if ( v20 )
      *(a1 + 56) = v19 + 8 * ~((v20 - 8) >> 3);
  }
  if ( *v2 )
    ___ZdlPv(*v2);
  ___ZNSt6__ndk15mutexD1Ev(a1);
}

//----- (000000000026CA20) ----------------------------------------------------
// Alternative name is '_ZN12scWorkerPoolC1EiRKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE'
void __fastcall scWorkerPool::scWorkerPool(__int64 a1, int a2, __int128 *a3)
{
  _OWORD *v3; // x23
  __int64 v4; // x19
  __int128 v6; // q0
  size_t v7; // x21
  const void *v8; // x22
  void *v9; // x25
  int v10; // w21
  const char *v11; // x25
  void *v12; // x24
  size_t v13; // x0
  size_t v14; // x26
  void *v15; // x27
  _QWORD *v16; // x8
  void *v17; // x9
  void **v18; // x24
  const char *v19; // [xsp+0h] [xbp-A0h]
  char *v20; // [xsp+8h] [xbp-98h]
  __int64 v21; // [xsp+10h] [xbp-90h]
  _QWORD *v22; // [xsp+18h] [xbp-88h]
  __int64 v23; // [xsp+20h] [xbp-80h] BYREF
  const char *v24; // [xsp+28h] [xbp-78h] BYREF
  void *v25; // [xsp+30h] [xbp-70h] BYREF
  __int128 v26; // [xsp+38h] [xbp-68h] BYREF
  void *v27; // [xsp+48h] [xbp-58h]

  *(a1 + 128) = 0;
  *(a1 + 112) = 0u;
  v3 = (a1 + 112);
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  v4 = a1;
  if ( (*a3 & 1) == 0 )
  {
    v6 = *a3;
    *(a1 + 128) = *(a3 + 2);
    *v3 = v6;
    goto LABEL_10;
  }
  v7 = *(a3 + 1);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_32:
    __abort();
  v8 = *(a3 + 2);
  if ( v7 >= 0x17 )
  {
    v9 = ___Znwm((v7 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(v4 + 120) = v7;
    *(v4 + 128) = v9;
    *(v4 + 112) = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v3 = 2 * v7;
    v9 = (a1 + 113);
    if ( !v7 )
      goto LABEL_9;
  }
  __memcpy(v9, v8, v7);
LABEL_9:
  *(v9 + v7) = 0;
LABEL_10:
  *(v4 + 212) = 0u;
  *(v4 + 200) = 0u;
  *(v4 + 184) = 0u;
  *(v4 + 168) = 0u;
  *(v4 + 152) = 0u;
  *(v4 + 136) = 0u;
  if ( a2 >= 1 )
  {
    v21 = v4;
    v22 = (v4 + 88);
    v10 = 0;
    v20 = &v26 + 1;
    do
    {
      String::format(&v23, "%s-w-%d", v19, v20);
      if ( SHIDWORD(v23) >= 8 )
        v11 = v24;
      else
        v11 = &v24;
      v12 = ___Znwm(0x30u);
      v27 = 0;
      v26 = 0u;
      v13 = __strlen(v11);
      if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_32;
      v14 = v13;
      if ( v13 >= 0x17 )
      {
        v4 = v21;
        v15 = ___Znwm((v13 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *&v26 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(&v26 + 1) = v14;
        v27 = v15;
      }
      else
      {
        v15 = v20;
        LOBYTE(v26) = 2 * v13;
        if ( !v13 )
          goto LABEL_23;
      }
      __memcpy(v15, v11, v14);
LABEL_23:
      *(v15 + v14) = 0;
      scWorkerPoolWorker::scWorkerPoolWorker(v12, v4, &v26);
      v25 = v12;
      if ( (v26 & 1) != 0 )
        ___ZdlPv(v27);
      v16 = *(v4 + 96);
      if ( v16 >= *(v4 + 104) )
      {
        std::vector<std::unique_ptr<scWorkerPoolWorker>>::__push_back_slow_path<std::unique_ptr<scWorkerPoolWorker>>(
          v22,
          &v25);
      }
      else
      {
        v17 = v25;
        v25 = 0;
        *v16 = v17;
        *(v4 + 96) = v16 + 1;
      }
      v18 = v25;
      v25 = 0;
      if ( v18 )
      {
        if ( (*v18 & 1) != 0 )
          ___ZdlPv(v18[2]);
        ___ZdlPv(v18);
      }
      String::~String(&v23);
      ++v10;
    }
    while ( a2 != v10 );
  }
}
// 26CB6C: variable 'v19' is possibly undefined
// 26CB6C: variable 'v20' is possibly undefined

//----- (00000000003B4C24) ----------------------------------------------------
void scWorkerPool::deleteInstance()
{
  void *v0; // x19

  v0 = scWorkerPool::s_instance;
  scWorkerPool::s_instance = 0;
  if ( v0 )
  {
    scWorkerPool::~scWorkerPool(v0);
    ___ZdlPv(v0);
  }
}

//----- (000000000049B504) ----------------------------------------------------
__int64 scWorkerPool::getInstance()
{
  __int64 result; // x0
  int v1; // w0
  int v2; // w8
  int v3; // w19
  __int64 v4; // x20
  void *v5; // x19
  __int64 v6; // x20
  __int64 v7; // x22
  pthread_t v8; // x19
  __int128 v9; // [xsp+8h] [xbp-48h] BYREF
  __int64 v10; // [xsp+18h] [xbp-38h]
  int policy; // [xsp+24h] [xbp-2Ch] BYREF
  struct sched_param param; // [xsp+28h] [xbp-28h] BYREF

  result = scWorkerPool::s_instance;
  if ( !scWorkerPool::s_instance )
  {
    v1 = ___ZNSt6__ndk16thread20hardware_concurrencyEv(0);
    if ( v1 <= 3 )
      v2 = 3;
    else
      v2 = v1;
    v3 = v2 - 1;
    v4 = ___Znwm(0xE8u);
    *(&v9 + 1) = 0;
    v10 = 0;
    LOBYTE(v9) = 12;
    strcpy(&v9 + 1, "worker");
    scWorkerPool::scWorkerPool(v4, v3, &v9);
    v5 = scWorkerPool::s_instance;
    scWorkerPool::s_instance = v4;
    if ( v5 )
    {
      scWorkerPool::~scWorkerPool(v5);
      ___ZdlPv(v5);
    }
    result = scWorkerPool::s_instance;
    v6 = *(scWorkerPool::s_instance + 88LL);
    v7 = *(scWorkerPool::s_instance + 96LL);
    if ( v6 != v7 )
    {
      do
      {
        v8 = *(*v6 + 32LL);
        if ( !__pthread_getschedparam(v8, &policy, &param) )
          __pthread_setschedparam(v8, 3, &param);
        v6 += 8;
      }
      while ( v7 != v6 );
      return scWorkerPool::s_instance;
    }
  }
  return result;
}

//----- (000000000059C9DC) ----------------------------------------------------
__int64 __fastcall scWorkerPool::getNumWorkers(__int64 a1)
{
  return (*(a1 + 96) - *(a1 + 88)) >> 3;
}

//----- (00000000006EFF0C) ----------------------------------------------------
__int64 __fastcall scWorkerPool::getTaskBlock(__int64 a1, _QWORD *a2)
{
  std::mutex *v2; // x21
  int v5; // w8
  int v6; // w8
  bool v7; // vf
  int v8; // w8
  int v9; // w9
  std::mutex *v11; // [xsp+0h] [xbp-30h] BYREF
  unsigned __int8 v12; // [xsp+8h] [xbp-28h]

  v2 = (a1 + 136);
  v11 = (a1 + 136);
  v12 = 1;
  ___ZNSt6__ndk15mutex4lockEv((a1 + 136));
  v5 = *(a1 + 224);
  if ( v5 > 0 )
  {
    *(a1 + 224) = v5 - 1;
LABEL_6:
    ___ZNSt6__ndk15mutex6unlockEv(v2);
    return scWorkerPool::getTaskNoBlock(a1, a2) & 1;
  }
  do
  {
    ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 176, &v11);
    v6 = *(a1 + 224);
    v7 = __OFSUB__(v6, 1);
    v8 = v6 - 1;
  }
  while ( v8 < 0 != v7 );
  v9 = v12;
  *(a1 + 224) = v8;
  if ( v9 )
  {
    v2 = v11;
    goto LABEL_6;
  }
  return scWorkerPool::getTaskNoBlock(a1, a2) & 1;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000006F9944) ----------------------------------------------------
__int64 __fastcall scWorkerPool::insertTask(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x12
  unsigned __int64 v8; // x9

  ___ZNSt6__ndk15mutex4lockEv(a1);
  v4 = *(a1 + 48);
  v5 = *(a1 + 72);
  v6 = *(a1 + 80);
  if ( *(a1 + 56) == v4 )
    v7 = 0;
  else
    v7 = 32 * (*(a1 + 56) - v4) - 1;
  v8 = v6 + v5;
  if ( v7 == v6 + v5 )
  {
    std::deque<std::shared_ptr<scAbstractTask>>::__add_back_capacity(a1 + 40);
    v4 = *(a1 + 48);
    v8 = *(a1 + 72) + *(a1 + 80);
  }
  *(*(v4 + ((v8 >> 5) & 0x7FFFFFFFFFFFFF8LL)) + 16LL * v8) = *a2;
  *a2 = 0;
  *(a2 + 8) = 0;
  ++*(a1 + 80);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 136));
  ++*(a1 + 224);
  ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 176));
  ___ZNSt6__ndk15mutex6unlockEv((a1 + 136));
  return ___ZNSt6__ndk15mutex6unlockEv(a1);
}

//----- (00000000006FE610) ----------------------------------------------------
__int64 __fastcall scWorkerPool::reduceWorkerPriority(__int64 result)
{
  __int64 v1; // x20
  __int64 i; // x21
  pthread_t v3; // x19
  struct sched_param param; // [xsp+8h] [xbp-18h] BYREF
  int policy; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(result + 88);
  for ( i = *(result + 96); i != v1; v1 += 8 )
  {
    v3 = *(*v1 + 32LL);
    result = __pthread_getschedparam(v3, &policy, &param);
    if ( !result )
      result = __pthread_setschedparam(v3, 3, &param);
  }
  return result;
}

//----- (0000000000746208) ----------------------------------------------------
__int64 __fastcall scWorkerPool::flush(__int64 a1)
{
  __int64 result; // x0
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // [xsp+0h] [xbp-20h] BYREF
  unsigned __int64 *v10; // [xsp+8h] [xbp-18h]

  v9 = 0;
  v10 = 0;
  for ( result = scWorkerPool::getTaskNoBlock(a1, &v9); (result & 1) != 0; result = scWorkerPool::getTaskNoBlock(
                                                                                      a1,
                                                                                      &v9) )
  {
    (*(*v9 + 16LL))(v9);
    v3 = v10;
    if ( v10 )
    {
      v4 = v10 + 1;
      do
        v5 = __ldaxr(v4);
      while ( __stlxr(v5 - 1, v4) );
      if ( !v5 )
      {
        (*(*v3 + 16LL))(v3);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
      }
    }
    v9 = 0;
    v10 = 0;
  }
  v6 = v10;
  if ( v10 )
  {
    v7 = v10 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return result;
}

//----- (00000000008B8850) ----------------------------------------------------
__int64 __fastcall scWorkerPool::getTaskNoBlock(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  int64x2_t v13; // q0
  __int64 v14; // x9
  unsigned int v15; // w20

  ___ZNSt6__ndk15mutex4lockEv(a1);
  if ( *(a1 + 80) )
  {
    v4 = (*(*(a1 + 48) + ((*(a1 + 72) >> 5) & 0x7FFFFFFFFFFFFF8LL)) + 16LL * *(a1 + 72));
    v5 = *v4;
    v6 = v4[1];
    *v4 = 0;
    v4[1] = 0;
    v7 = a2[1];
    *a2 = v5;
    a2[1] = v6;
    if ( v7 )
    {
      v8 = (v7 + 8);
      do
        v9 = __ldaxr(v8);
      while ( __stlxr(v9 - 1, v8) );
      if ( !v9 )
      {
        (*(*v7 + 16LL))(v7);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
      }
    }
    v10 = *(*(*(a1 + 48) + ((*(a1 + 72) >> 5) & 0x7FFFFFFFFFFFFF8LL)) + 16LL * *(a1 + 72) + 8);
    if ( v10 )
    {
      v11 = (v10 + 8);
      do
        v12 = __ldaxr(v11);
      while ( __stlxr(v12 - 1, v11) );
      if ( !v12 )
      {
        (*(*v10 + 16LL))(v10);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
      }
    }
    v13 = vaddq_s64(*(a1 + 72), xmmword_B9A460);
    *(a1 + 72) = v13;
    if ( v13.n128_u64[0] >= 0x200 )
    {
      ___ZdlPv(**(a1 + 48));
      v14 = *(a1 + 72) - 256LL;
      *(a1 + 48) += 8LL;
      *(a1 + 72) = v14;
    }
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  return v15;
}
// B9A460: using guessed type __int128 xmmword_B9A460;
