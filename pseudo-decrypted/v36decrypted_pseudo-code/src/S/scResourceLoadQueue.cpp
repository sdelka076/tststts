//
// Group: scResourceLoadQueue
// Total functions: 6
//

//----- (00000000002C25DC) ----------------------------------------------------
bool __fastcall scResourceLoadQueue::isEmpty(__int64 a1)
{
  _BOOL4 v2; // w20

  ___ZNSt6__ndk15mutex4lockEv(a1);
  v2 = *(a1 + 128) == 0;
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  return v2;
}

//----- (00000000003EE394) ----------------------------------------------------
__int64 __fastcall scResourceLoadQueue::push(__int64 a1, __int128 *a2)
{
  ___ZNSt6__ndk15mutex4lockEv(a1);
  std::deque<scResourceLoadInfo>::push_back((a1 + 88), a2);
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  return ___ZNSt6__ndk118condition_variable10notify_oneEv((a1 + 40));
}

//----- (00000000005C6C74) ----------------------------------------------------
__int64 __fastcall scResourceLoadQueue::pop(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // x8
  __int64 v5; // x24
  unsigned __int64 v6; // x25
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x9
  unsigned int v9; // t1
  __int64 v10; // x8
  size_t v11; // x11
  unsigned __int8 *v12; // x12
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x13
  bool v15; // zf
  unsigned __int8 *v16; // x7
  size_t v17; // x21
  unsigned __int64 v18; // x1
  unsigned __int64 v19; // x2
  _BYTE *v20; // x22
  __int64 v21; // x3
  unsigned int v22; // w19
  __int64 v23; // x8
  __int128 v24; // q0
  unsigned __int64 v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x9
  std::mutex *v31; // [xsp+0h] [xbp-50h] BYREF
  char v32; // [xsp+8h] [xbp-48h]

  v31 = a1;
  v32 = 1;
  ___ZNSt6__ndk15mutex4lockEv(a1);
  if ( !*(a1 + 128) )
  {
    ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 40, &v31);
    if ( !*(a1 + 128) )
    {
      v22 = 0;
      if ( !v32 )
        return v22;
      goto LABEL_32;
    }
  }
  v4 = *(a1 + 120);
  v5 = *(*(a1 + 96) + 8 * (v4 / 0x55));
  v6 = v4 % 0x55;
  v7 = (v5 + 48 * (v4 % 0x55));
  if ( v7 != a2 )
  {
    v9 = *v7;
    v8 = v7 + 1;
    v10 = v5 + 48 * v6;
    v11 = *(v10 + 8);
    v12 = *(v10 + 16);
    v13 = *a2;
    v14 = v9 >> 1;
    v15 = (v9 & 1) == 0;
    if ( (v9 & 1) != 0 )
      v16 = v12;
    else
      v16 = v8;
    if ( v15 )
      v17 = v14;
    else
      v17 = v11;
    if ( (v13 & 1) != 0 )
    {
      v18 = (*a2 & 0xFFFFFFFFFFFFFFFELL) - 1;
      v19 = v17 - v18;
      if ( v17 <= v18 )
      {
LABEL_12:
        if ( (v13 & 1) != 0 )
        {
          v20 = *(a2 + 2);
          if ( !v17 )
            goto LABEL_22;
        }
        else
        {
          v20 = a2 + 1;
          if ( !v17 )
          {
LABEL_22:
            v20[v17] = 0;
            if ( (*a2 & 1) != 0 )
              *(a2 + 1) = v17;
            else
              *a2 = 2 * v17;
            goto LABEL_27;
          }
        }
        __memmove(v20, v16, v17);
        goto LABEL_22;
      }
    }
    else
    {
      v18 = 22;
      v19 = v17 - 22;
      if ( v17 <= 0x16 )
        goto LABEL_12;
    }
    if ( (v13 & 1) != 0 )
      v21 = *(a2 + 1);
    else
      v21 = v13 >> 1;
    std::string::__grow_by_and_replace(a2, v18, v19, v21, 0, v21, v17, v16);
  }
LABEL_27:
  v23 = v5 + 48 * v6;
  v24 = *(v23 + 24);
  a2[40] = *(v23 + 40);
  *(a2 + 24) = v24;
  v25 = *(a1 + 120);
  v26 = *(*(a1 + 96) + 8 * (v25 / 0x55));
  if ( (*(v26 + 48 * (v25 % 0x55)) & 1) != 0 )
  {
    ___ZdlPv(*(v26 + 48 * (v25 % 0x55) + 16));
    v25 = *(a1 + 120);
  }
  v27 = v25 + 1;
  v28 = *(a1 + 128) - 1LL;
  *(a1 + 120) = v27;
  *(a1 + 128) = v28;
  if ( v27 >= 0xAA )
  {
    ___ZdlPv(**(a1 + 96));
    v29 = *(a1 + 120) - 85LL;
    *(a1 + 96) += 8LL;
    *(a1 + 120) = v29;
  }
  v22 = 1;
  if ( v32 )
LABEL_32:
    ___ZNSt6__ndk15mutex6unlockEv(v31);
  return v22;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000005E70BC) ----------------------------------------------------
// Alternative name is '_ZN19scResourceLoadQueueD1Ev'
void __fastcall scResourceLoadQueue::~scResourceLoadQueue(__int64 a1)
{
  void **v2; // x20
  void **v3; // x21
  void **v4; // x22
  void *v5; // t1
  __int64 v6; // x8
  __int64 v7; // x9

  scResourceLoadQueue::cancel(a1);
  v2 = (a1 + 88);
  std::__deque_base<scResourceLoadInfo>::clear((a1 + 88));
  v3 = *(a1 + 96);
  v4 = *(a1 + 104);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *v3++;
      ___ZdlPv(v5);
    }
    while ( v4 != v3 );
    v6 = *(a1 + 104);
    v7 = v6 - *(a1 + 96);
    if ( v7 )
      *(a1 + 104) = v6 + 8 * ~((v7 - 8) >> 3);
  }
  if ( *v2 )
    ___ZdlPv(*v2);
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 40));
  ___ZNSt6__ndk15mutexD1Ev(a1);
}

//----- (0000000000646DA0) ----------------------------------------------------
__int64 __fastcall scResourceLoadQueue::cancel(__int64 a1)
{
  void *v2; // x20
  void **v3; // x21
  void **v4; // x22
  unsigned __int64 v5; // x24
  __int64 v6; // x25
  unsigned __int64 v7; // x8
  char *v8; // x14
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x24
  char *v11; // x25
  void **v12; // x26
  unsigned __int64 v13; // t1
  void *v14; // t1
  void *v15; // t1
  PublishPlayerMapResponseMessage *v17; // x0
  int v18; // w1

  ___ZNSt6__ndk15mutex4lockEv(a1);
  v2 = *(a1 + 88);
  v3 = *(a1 + 96);
  v4 = *(a1 + 104);
  v5 = *(a1 + 120);
  v6 = *(a1 + 128);
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0u;
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 40));
  if ( a1 )
  {
    ___ZNSt6__ndk15mutex4lockEv(a1);
    v7 = v5 / 0x55;
    if ( v4 != v3 )
    {
      v8 = v3[(v6 + v5) / 0x55];
      v9 = (v6 + v5) % 0x55;
      v10 = v3[v5 / 0x55] + 48 * (v5 % 0x55);
      v11 = &v8[48 * v9];
      if ( v11 != v10 )
      {
        v12 = &v3[v7];
        if ( (*v10 & 1) == 0 )
          goto LABEL_11;
LABEL_10:
        ___ZdlPv(*(v10 + 16));
        while ( 1 )
        {
LABEL_11:
          v10 += 48LL;
          if ( v10 - *v12 == 4080 )
          {
            v13 = v12[1];
            ++v12;
            v10 = v13;
          }
          if ( v11 == v10 )
            break;
          if ( (*v10 & 1) != 0 )
            goto LABEL_10;
        }
      }
    }
    if ( (v4 - v3) >= 3 )
    {
      do
      {
        v14 = *v3++;
        ___ZdlPv(v14);
      }
      while ( (v4 - v3) > 2 );
    }
    while ( v4 != v3 )
    {
      v15 = *v3++;
      ___ZdlPv(v15);
    }
    if ( v2 )
      ___ZdlPv(v2);
    return ___ZNSt6__ndk15mutex6unlockEv(a1);
  }
  else
  {
    v17 = ___ZNSt6__ndk120__throw_system_errorEiPKc(1, "unique_lock::lock: references null mutex");
    return PublishPlayerMapResponseMessage::setMapState(v17, v18);
  }
}
// 646F0D: variable 'v18' is possibly undefined
// 646F10: using guessed type _QWORD PublishPlayerMapResponseMessage::setMapState(PublishPlayerMapResponseMessage *__hidden this, int);

//----- (0000000000662E6C) ----------------------------------------------------
__int64 __fastcall scResourceLoadQueue::tryPop(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // x8
  __int64 v5; // x24
  unsigned __int64 v6; // x25
  unsigned __int8 *v7; // x9
  unsigned __int8 *v8; // x9
  unsigned int v9; // t1
  __int64 v10; // x8
  size_t v11; // x11
  unsigned __int8 *v12; // x12
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x13
  bool v15; // zf
  unsigned __int8 *v16; // x7
  size_t v17; // x21
  unsigned __int64 v18; // x1
  unsigned __int64 v19; // x2
  _BYTE *v20; // x22
  unsigned int v21; // w20
  __int64 v22; // x3
  __int64 v23; // x8
  __int128 v24; // q0
  unsigned __int64 v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x9

  ___ZNSt6__ndk15mutex4lockEv(a1);
  if ( !*(a1 + 128) )
  {
    v21 = 0;
    goto LABEL_30;
  }
  v4 = *(a1 + 120);
  v5 = *(*(a1 + 96) + 8 * (v4 / 0x55));
  v6 = v4 % 0x55;
  v7 = (v5 + 48 * (v4 % 0x55));
  if ( v7 != a2 )
  {
    v9 = *v7;
    v8 = v7 + 1;
    v10 = v5 + 48 * v6;
    v11 = *(v10 + 8);
    v12 = *(v10 + 16);
    v13 = *a2;
    v14 = v9 >> 1;
    v15 = (v9 & 1) == 0;
    if ( (v9 & 1) != 0 )
      v16 = v12;
    else
      v16 = v8;
    if ( v15 )
      v17 = v14;
    else
      v17 = v11;
    if ( (v13 & 1) != 0 )
    {
      v18 = (*a2 & 0xFFFFFFFFFFFFFFFELL) - 1;
      v19 = v17 - v18;
      if ( v17 <= v18 )
      {
LABEL_11:
        if ( (v13 & 1) != 0 )
        {
          v20 = *(a2 + 2);
          if ( !v17 )
            goto LABEL_20;
        }
        else
        {
          v20 = a2 + 1;
          if ( !v17 )
          {
LABEL_20:
            v20[v17] = 0;
            if ( (*a2 & 1) != 0 )
              *(a2 + 1) = v17;
            else
              *a2 = 2 * v17;
            goto LABEL_25;
          }
        }
        __memmove(v20, v16, v17);
        goto LABEL_20;
      }
    }
    else
    {
      v18 = 22;
      v19 = v17 - 22;
      if ( v17 <= 0x16 )
        goto LABEL_11;
    }
    if ( (v13 & 1) != 0 )
      v22 = *(a2 + 1);
    else
      v22 = v13 >> 1;
    std::string::__grow_by_and_replace(a2, v18, v19, v22, 0, v22, v17, v16);
  }
LABEL_25:
  v23 = v5 + 48 * v6;
  v24 = *(v23 + 24);
  a2[40] = *(v23 + 40);
  *(a2 + 24) = v24;
  v25 = *(a1 + 120);
  v26 = *(*(a1 + 96) + 8 * (v25 / 0x55));
  if ( (*(v26 + 48 * (v25 % 0x55)) & 1) != 0 )
  {
    ___ZdlPv(*(v26 + 48 * (v25 % 0x55) + 16));
    v25 = *(a1 + 120);
  }
  v27 = v25 + 1;
  v28 = *(a1 + 128) - 1LL;
  *(a1 + 120) = v27;
  *(a1 + 128) = v28;
  if ( v27 >= 0xAA )
  {
    ___ZdlPv(**(a1 + 96));
    v29 = *(a1 + 120) - 85LL;
    *(a1 + 96) += 8LL;
    *(a1 + 120) = v29;
  }
  v21 = 1;
LABEL_30:
  ___ZNSt6__ndk15mutex6unlockEv(a1);
  return v21;
}
