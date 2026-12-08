//
// Group: scWorkerPoolWorker
// Total functions: 4
//

//----- (0000000000242994) ----------------------------------------------------
// Alternative name is '_ZN18scWorkerPoolWorkerD1Ev'
void __fastcall scWorkerPoolWorker::~scWorkerPoolWorker(__int64 a1)
{
  if ( (*a1 & 1) != 0 )
    ___ZdlPv(*(a1 + 16));
}

//----- (0000000000593D20) ----------------------------------------------------
// Alternative name is '_ZN18scWorkerPoolWorkerC1EP12scWorkerPoolRKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEi'
__int64 __fastcall scWorkerPoolWorker::scWorkerPoolWorker(__int64 a1, __int64 a2, __int128 *a3)
{
  __int128 v5; // q0
  size_t v6; // x21
  const void *v7; // x22
  void *v8; // x23
  __int64 (__fastcall **v9)(unsigned __int8 *); // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( (*a3 & 1) != 0 )
  {
    v6 = *(a3 + 1);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v7 = *(a3 + 2);
    if ( v6 >= 0x17 )
    {
      v8 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a1 + 8) = v6;
      *(a1 + 16) = v8;
      *a1 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *a1 = 2 * v6;
      v8 = (a1 + 1);
      if ( !v6 )
        goto LABEL_9;
    }
    __memcpy(v8, v7, v6);
LABEL_9:
    *(v8 + v6) = 0;
    goto LABEL_10;
  }
  v5 = *a3;
  *(a1 + 16) = *(a3 + 2);
  *a1 = v5;
LABEL_10:
  *(a1 + 24) = a2;
  *(a1 + 40) = 1;
  v9 = ___Znwm(0x10u);
  *v9 = scWorkerPoolWorker::threadStart;
  v9[1] = a1;
  return __pthread_create((a1 + 32), 0, `anonymous namespace'::threadStartWrapper, v9);
}

//----- (000000000073CAAC) ----------------------------------------------------
__int64 __fastcall scWorkerPoolWorker::worker(unsigned __int8 *a1)
{
  unsigned __int64 v1; // x8
  pthread_t v3; // x0
  const char *v4; // x1
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  __int64 v7; // x20
  std::mutex *v8; // x21
  int v9; // w8
  int v10; // w8
  bool v11; // vf
  int v12; // w8
  int v13; // w9
  std::__shared_weak_count *v14; // x20
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  JavaVM *VmEv; // x19
  __int64 result; // x0
  _BYTE v19[8]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v20; // [xsp+10h] [xbp-40h] BYREF
  unsigned __int64 *v21; // [xsp+18h] [xbp-38h]
  std::mutex *v22; // [xsp+20h] [xbp-30h] BYREF
  unsigned __int8 v23; // [xsp+28h] [xbp-28h]

  v1 = *a1;
  if ( (v1 & 1) != 0 )
  {
    if ( !*(a1 + 1) )
      goto LABEL_9;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_9;
  }
  v3 = *(a1 + 4);
  if ( (v1 & 1) != 0 )
    v4 = *(a1 + 2);
  else
    v4 = (a1 + 1);
  __pthread_setname_np(v3, v4);
LABEL_9:
  v5 = atomic_load(a1 + 40);
  if ( (v5 & 1) != 0 )
  {
    do
    {
      v20 = 0;
      v21 = 0;
      v7 = *(a1 + 3);
      v23 = 1;
      v8 = (v7 + 136);
      v22 = (v7 + 136);
      ___ZNSt6__ndk15mutex4lockEv((v7 + 136));
      v9 = *(v7 + 224);
      if ( v9 <= 0 )
      {
        do
        {
          ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(v7 + 176, &v22);
          v10 = *(v7 + 224);
          v11 = __OFSUB__(v10, 1);
          v12 = v10 - 1;
        }
        while ( v12 < 0 != v11 );
        v13 = v23;
        *(v7 + 224) = v12;
        if ( !v13 )
          goto LABEL_18;
        v8 = v22;
      }
      else
      {
        *(v7 + 224) = v9 - 1;
      }
      ___ZNSt6__ndk15mutex6unlockEv(v8);
LABEL_18:
      if ( (scWorkerPool::getTaskNoBlock(v7, &v20) & 1) != 0 )
        (*(*v20 + 16LL))(v20);
      v14 = v21;
      if ( v21 )
      {
        v15 = v21 + 1;
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v14 + 16LL))(v14);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
        }
      }
      v6 = atomic_load(a1 + 40);
    }
    while ( (v6 & 1) != 0 );
  }
  VmEv = ___ZN8safe_jni5GetVmEv();
  result = (VmEv->functions->GetEnv)(VmEv, v19, 65542);
  if ( result != -2 )
    return (VmEv->functions->DetachCurrentThread)(VmEv);
  return result;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (0000000000A71D40) ----------------------------------------------------
__int64 __fastcall scWorkerPoolWorker::threadStart(unsigned __int8 *a1)
{
  scWorkerPoolWorker::worker(a1);
  return 0;
}
