//
// Group: scMainThreadTaskQueue
// Total functions: 8
//

//----- (000000000032B704) ----------------------------------------------------
void __fastcall scMainThreadTaskQueue::checkPredicates(__int64 a1)
{
  std::mutex *v1; // x20
  char *v3; // x19
  char *v4; // x25
  char *v5; // x23
  __int64 v6; // x0
  _QWORD *v7; // x24
  char *v8; // x0
  __int64 v9; // x8
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  _QWORD *v12; // x23
  _QWORD *v13; // x27
  _QWORD *v14; // x24
  _QWORD *v15; // x0
  __int64 v16; // x8
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  _QWORD *v19; // x21
  _QWORD *v20; // x23
  void *v21; // x0
  void (*v22)(void); // x8
  std::__shared_weak_count *v23; // x20
  _QWORD *v24; // x22
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  _QWORD *v27; // x0
  void (*v28)(void); // x8
  std::__shared_weak_count *v29; // x20
  char *v30; // x21
  unsigned __int64 *v31; // x8
  unsigned __int64 v32; // x9
  char *v33; // x0
  void *v34; // [xsp+8h] [xbp-68h] BYREF
  _QWORD *v35; // [xsp+10h] [xbp-60h]
  _QWORD *v36; // [xsp+18h] [xbp-58h]

  v1 = (a1 + 224);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 224));
  v3 = *(a1 + 200);
  *(a1 + 200) = 0;
  v4 = *(a1 + 208);
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  v35 = 0;
  v36 = 0;
  v34 = 0;
  std::vector<scMainThreadTaskQueue::PredicateTask>::reserve(&v34, (v4 - v3) >> 6);
  if ( v3 != v4 )
  {
    v5 = v3;
    v6 = *(v3 + 4);
    if ( !v6 )
LABEL_64:
      std::__throw_bad_function_call();
    while ( 1 )
    {
      if ( ((*(*v6 + 48LL))(v6) & 1) != 0 )
      {
        scTaskQueue::insertTask(a1, v5 + 6);
      }
      else
      {
        v7 = v35;
        if ( v35 == v36 )
        {
          std::vector<scMainThreadTaskQueue::PredicateTask>::__push_back_slow_path<scMainThreadTaskQueue::PredicateTask const&>(
            &v34,
            v5);
        }
        else
        {
          v8 = *(v5 + 4);
          if ( v8 )
          {
            if ( v5 == v8 )
            {
              v35[4] = v35;
              (*(**(v5 + 4) + 24LL))(*(v5 + 4), v7);
            }
            else
            {
              v7[4] = (*(*v8 + 16LL))(v8);
            }
          }
          else
          {
            v35[4] = 0;
          }
          v7[6] = *(v5 + 6);
          v9 = *(v5 + 7);
          v7[7] = v9;
          if ( v9 )
          {
            v10 = (v9 + 8);
            do
              v11 = __ldxr(v10);
            while ( __stxr(v11 + 1, v10) );
          }
          v35 = v7 + 8;
        }
      }
      v5 += 64;
      if ( v5 == v4 )
        break;
      v6 = *(v5 + 4);
      if ( !v6 )
        goto LABEL_64;
    }
  }
  ___ZNSt6__ndk15mutex4lockEv(v1);
  v12 = v34;
  v13 = v35;
  if ( v34 != v35 )
  {
    do
    {
      while ( 1 )
      {
        v14 = *(a1 + 208);
        if ( v14 != *(a1 + 216) )
          break;
        std::vector<scMainThreadTaskQueue::PredicateTask>::__push_back_slow_path<scMainThreadTaskQueue::PredicateTask const&>(
          (a1 + 200),
          v12);
        v12 += 8;
        if ( v12 == v13 )
          goto LABEL_32;
      }
      v15 = v12[4];
      if ( v15 )
      {
        if ( v12 == v15 )
        {
          v14[4] = v14;
          (*(*v12[4] + 24LL))(v12[4], v14);
        }
        else
        {
          v14[4] = (*(*v15 + 16LL))(v15);
        }
      }
      else
      {
        v14[4] = 0;
      }
      v14[6] = v12[6];
      v16 = v12[7];
      v14[7] = v16;
      if ( v16 )
      {
        v17 = (v16 + 8);
        do
          v18 = __ldxr(v17);
        while ( __stxr(v18 + 1, v17) );
      }
      *(a1 + 208) = v14 + 8;
      v12 += 8;
    }
    while ( v12 != v13 );
  }
LABEL_32:
  ___ZNSt6__ndk15mutex6unlockEv(v1);
  v19 = v34;
  if ( v34 )
  {
    v20 = v35;
    v21 = v34;
    if ( v35 == v34 )
    {
LABEL_47:
      v35 = v19;
      ___ZdlPv(v21);
      goto LABEL_48;
    }
    while ( 1 )
    {
      v23 = *(v20 - 1);
      v24 = v20 - 8;
      if ( v23 )
      {
        v25 = (v23 + 8);
        do
          v26 = __ldaxr(v25);
        while ( __stlxr(v26 - 1, v25) );
        if ( !v26 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      v27 = *(v20 - 4);
      if ( v24 == v27 )
      {
        v22 = *(*v27 + 32LL);
      }
      else
      {
        if ( !v27 )
          goto LABEL_37;
        v22 = *(*v27 + 40LL);
      }
      v22();
LABEL_37:
      v20 -= 8;
      if ( v24 == v19 )
      {
        v21 = v34;
        goto LABEL_47;
      }
    }
  }
LABEL_48:
  if ( !v3 )
    return;
  if ( v3 != v4 )
  {
    do
    {
      v29 = *(v4 - 1);
      v30 = v4 - 64;
      if ( v29 )
      {
        v31 = (v29 + 8);
        do
          v32 = __ldaxr(v31);
        while ( __stlxr(v32 - 1, v31) );
        if ( !v32 )
        {
          (*(*v29 + 16LL))(v29);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v29);
        }
      }
      v33 = *(v4 - 4);
      if ( v30 == v33 )
      {
        v28 = *(*v33 + 32LL);
      }
      else
      {
        if ( !v33 )
          goto LABEL_53;
        v28 = *(*v33 + 40LL);
      }
      v28();
LABEL_53:
      v4 -= 64;
    }
    while ( v30 != v3 );
  }
  ___ZdlPv(v3);
}

//----- (00000000003B37A0) ----------------------------------------------------
void __fastcall scMainThreadTaskQueue::runTasks(__int64 a1)
{
  scMainThreadTaskQueue::checkPredicates(a1);
  scTaskQueue::runTasks(a1);
}

//----- (000000000048CE60) ----------------------------------------------------
__int64 scMainThreadTaskQueue::getMainThreadQueue()
{
  return scMainThreadTaskQueue::s_pMainThreadQueue;
}
// 11EF020: using guessed type __int64 scMainThreadTaskQueue::s_pMainThreadQueue;

//----- (00000000005E9CC8) ----------------------------------------------------
pthread_t scMainThreadTaskQueue::initMainThreadQueue()
{
  pthread_t result; // x0

  scMainThreadTaskQueue::s_pMainThreadQueue = &`anonymous namespace'::s_mainQueue;
  result = __pthread_self();
  qword_11F4C50 = result;
  return result;
}
// 11EF020: using guessed type __int64 scMainThreadTaskQueue::s_pMainThreadQueue;
// 11F4C48: using guessed type __int64 `anonymous namespace'::s_mainQueue;
// 11F4C50: using guessed type __int64 qword_11F4C50;

//----- (0000000000766EB0) ----------------------------------------------------
void scMainThreadTaskQueue::deinitMainThreadQueue()
{
  __int64 v0; // x21
  __int128 v1; // q0
  __int128 v2; // q0
  __int128 v3; // q0
  void **v4; // x19
  void **v5; // x21
  void *v6; // t1
  void *v7[2]; // [xsp+0h] [xbp-50h] BYREF
  __int128 v8; // [xsp+10h] [xbp-40h]
  __int128 v9; // [xsp+20h] [xbp-30h]

  v0 = scMainThreadTaskQueue::s_pMainThreadQueue;
  if ( scMainThreadTaskQueue::s_pMainThreadQueue )
  {
    ___ZNSt6__ndk15mutex4lockEv((scMainThreadTaskQueue::s_pMainThreadQueue + 20));
    v1 = *(v0 + 152);
    *(v0 + 152) = 0u;
    *v7 = v1;
    v2 = *(v0 + 168);
    *(v0 + 168) = 0u;
    v8 = v2;
    v3 = *(v0 + 184);
    *(v0 + 184) = 0u;
    v9 = v3;
    ___ZNSt6__ndk15mutex6unlockEv((v0 + 20));
    std::__deque_base<std::shared_ptr<scAbstractTask>>::clear(v7);
    v5 = v7[1];
    v4 = v8;
    if ( v7[1] != v8 )
    {
      do
      {
        v6 = *v5++;
        ___ZdlPv(v6);
      }
      while ( v4 != v5 );
      if ( v8 != v7[1] )
        *&v8 = v8 + 8 * ~((v8 - v7[1] - 8) >> 3);
    }
    if ( v7[0] )
      ___ZdlPv(v7[0]);
    scMainThreadTaskQueue::s_pMainThreadQueue = 0;
  }
}
// 11EF020: using guessed type __int64 scMainThreadTaskQueue::s_pMainThreadQueue;

//----- (0000000000A2B36C) ----------------------------------------------------
__int64 __fastcall scMainThreadTaskQueue::insertPredicateTask(__int64 a1, __int64 a2, _QWORD *a3)
{
  std::mutex *v3; // x19
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x21
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  void (*v15)(void); // x8
  _BYTE v17[32]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE *v18; // [xsp+20h] [xbp-60h]
  __int128 v19; // [xsp+30h] [xbp-50h]
  __int64 v20; // [xsp+48h] [xbp-38h]

  v3 = (a1 + 224);
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 224));
  v7 = *(a2 + 32);
  if ( v7 )
  {
    if ( a2 == v7 )
    {
      v18 = v17;
      (*(*v7 + 24LL))(v7, v17);
    }
    else
    {
      v18 = (*(*v7 + 16LL))(v7);
    }
  }
  else
  {
    v18 = 0;
  }
  *&v19 = *a3;
  v8 = a3[1];
  *(&v19 + 1) = v8;
  if ( v8 )
  {
    v9 = (v8 + 8);
    do
      v10 = __ldxr(v9);
    while ( __stxr(v10 + 1, v9) );
  }
  v11 = *(a1 + 208);
  if ( v11 >= *(a1 + 216) )
  {
    std::vector<scMainThreadTaskQueue::PredicateTask>::__push_back_slow_path<scMainThreadTaskQueue::PredicateTask>(
      (a1 + 200),
      v17);
    v12 = *(&v19 + 1);
    if ( *(&v19 + 1) )
    {
      v13 = (*(&v19 + 1) + 8LL);
      do
        v14 = __ldaxr(v13);
      while ( __stlxr(v14 - 1, v13) );
      if ( !v14 )
      {
        (*(*v12 + 16LL))(v12);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
      }
    }
  }
  else
  {
    if ( v18 )
    {
      if ( v17 == v18 )
      {
        *(v11 + 32) = v11;
        (*(*v18 + 24LL))(v18, v11);
      }
      else
      {
        *(v11 + 32) = v18;
        v18 = 0;
      }
    }
    else
    {
      *(v11 + 32) = 0;
    }
    *(v11 + 48) = v19;
    v19 = 0u;
    *(a1 + 208) = v11 + 64;
  }
  if ( v17 == v18 )
  {
    v15 = *(*v18 + 32LL);
    goto LABEL_25;
  }
  if ( v18 )
  {
    v15 = *(*v18 + 40LL);
LABEL_25:
    v15();
  }
  return ___ZNSt6__ndk15mutex6unlockEv(v3);
}

//----- (0000000000A3B088) ----------------------------------------------------
void __usercall scMainThreadTaskQueue::createRunThread(_QWORD *a1@<X8>)
{
  *a1 = 0;
}

//----- (0000000000A40FCC) ----------------------------------------------------
void __fastcall scMainThreadTaskQueue::~scMainThreadTaskQueue(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x23
  void *v4; // x0
  void (*v5)(void); // x8
  std::__shared_weak_count *v6; // x20
  __int64 v7; // x22
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x0

  *a1 = off_D5EBE8;
  ___ZNSt6__ndk15mutexD1Ev((a1 + 224));
  v2 = *(a1 + 200);
  if ( v2 )
  {
    v3 = *(a1 + 208);
    v4 = *(a1 + 200);
    if ( v3 == v2 )
    {
LABEL_16:
      *(a1 + 208) = v2;
      ___ZdlPv(v4);
      goto LABEL_17;
    }
    while ( 1 )
    {
      v6 = *(v3 - 8);
      v7 = v3 - 64;
      if ( v6 )
      {
        v8 = (v6 + 8);
        do
          v9 = __ldaxr(v8);
        while ( __stlxr(v9 - 1, v8) );
        if ( !v9 )
        {
          (*(*v6 + 16LL))(v6);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
        }
      }
      v10 = *(v3 - 32);
      if ( v7 == v10 )
      {
        v5 = *(*v10 + 32LL);
      }
      else
      {
        if ( !v10 )
          goto LABEL_6;
        v5 = *(*v10 + 40LL);
      }
      v5();
LABEL_6:
      v3 -= 64;
      if ( v7 == v2 )
      {
        v4 = *(a1 + 200);
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  scTaskQueue::~scTaskQueue(a1);
}
// D5EBE8: using guessed type __int64 (__fastcall *off_D5EBE8[2])(scMainThreadTaskQueue *__hidden this);
