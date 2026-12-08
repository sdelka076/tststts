//
// Group: scThreadSafeRingBuffer
// Total functions: 12
//

//----- (0000000000229468) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::getWritePointer(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  unsigned __int64 v4; // x8
  unsigned __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x10
  unsigned __int64 v9; // x9
  __int64 v10; // x11
  std::chrono::steady_clock *v11; // x0
  std::chrono::steady_clock *v12; // x0
  std::chrono::steady_clock *v13; // x20
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  unsigned __int8 v16; // w8
  std::chrono::steady_clock *v17; // x0
  __int64 v18; // x23
  std::chrono::system_clock *v19; // x0
  __int64 v20; // x24
  long double v21; // q1
  __int64 v22; // x23
  __int64 v23; // x2
  std::chrono::steady_clock *v24; // x0
  __int64 v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 *v28; // [xsp+8h] [xbp-98h]
  std::mutex *v29; // [xsp+40h] [xbp-60h] BYREF
  char v30; // [xsp+48h] [xbp-58h]

  v3 = *(a1 + 200);
  v2 = *(a1 + 208);
  v4 = atomic_load((a1 + 192));
  v6 = v2 - v4;
  if ( v2 - v3 < v6 )
    v6 = *(a1 + 208) - v3;
  if ( !v6 )
  {
    v28 = a2;
    do
    {
      v29 = (a1 + 16);
      v30 = 1;
      v11 = ___ZNSt6__ndk15mutex4lockEv((a1 + 16));
      v12 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v11);
      v13 = (v12 + 1000000000);
      while ( 1 )
      {
        v14 = *(a1 + 208);
        v15 = atomic_load((a1 + 192));
        if ( v14 != v15 )
          break;
        v16 = atomic_load((a1 + 216));
        if ( (v16 & 1) != 0 )
          break;
        v17 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v12);
        v18 = v13 - v17;
        if ( v13 - v17 >= 1 )
        {
          v19 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v17);
          v20 = ___ZNSt6__ndk16chrono12system_clock3nowEv(v19);
          v21 = *&xmmword_B997E0 - v18;
          v22 = v18 + 1000 * v20;
          if ( v20 * *&xmmword_B997F0 >= v21 )
            v23 = 0x7FFFFFFFFFFFFFFFLL;
          else
            v23 = v22;
          v24 = ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(
                  a1 + 56,
                  &v29,
                  v23);
          v17 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v24);
        }
        v12 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v17);
        if ( v12 >= v13 )
        {
          v25 = *(a1 + 208);
          v26 = atomic_load((a1 + 192));
          if ( v25 == v26 )
            atomic_load((a1 + 216));
          break;
        }
      }
      if ( v30 )
        ___ZNSt6__ndk15mutex6unlockEv(v29);
      v8 = *(a1 + 200);
      v7 = *(a1 + 208);
      v9 = atomic_load((a1 + 192));
      v10 = v7;
      v6 = v7 - v9;
      if ( v10 - v8 < v6 )
        v6 = v10 - v8;
    }
    while ( !v6 );
    a2 = v28;
  }
  *a2 = v6;
  return *a1 + *(a1 + 200);
}
// 17E970: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(_QWORD, _QWORD, _QWORD);
// B997E0: using guessed type __int128 xmmword_B997E0;
// B997F0: using guessed type __int128 xmmword_B997F0;

//----- (000000000022B068) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::signalExit(unsigned __int8 *a1)
{
  atomic_store(1u, a1 + 216);
  ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 56));
  return ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 144));
}

//----- (00000000002541C0) ----------------------------------------------------
size_t __fastcall scThreadSafeRingBuffer::read(__int64 a1, char *a2, size_t a3)
{
  size_t v4; // x23
  unsigned __int64 *v6; // x27
  unsigned __int8 v7; // w8
  __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x10
  size_t v11; // x8
  size_t v12; // x24
  std::chrono::steady_clock *v13; // x0
  std::chrono::steady_clock *v14; // x0
  std::chrono::steady_clock *v15; // x21
  unsigned __int64 v16; // x8
  unsigned __int8 v17; // w8
  std::chrono::steady_clock *v18; // x0
  __int64 v19; // x25
  std::chrono::system_clock *v20; // x0
  __int64 v21; // x26
  long double v22; // q1
  __int64 v23; // x25
  __int64 v24; // x2
  std::chrono::steady_clock *v25; // x0
  size_t v26; // x8
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x8
  unsigned __int8 v29; // w8
  std::mutex *v32; // [xsp+10h] [xbp-A0h]
  char *v33; // [xsp+18h] [xbp-98h]
  std::mutex *v34; // [xsp+50h] [xbp-60h] BYREF
  char v35; // [xsp+58h] [xbp-58h]

  if ( a3 )
  {
    v32 = (a1 + 16);
    v4 = a3;
    v6 = (a1 + 192);
    while ( 1 )
    {
      v7 = atomic_load((a1 + 216));
      if ( (v7 & 1) != 0 )
        break;
      v8 = *(a1 + 208);
      v9 = *(a1 + 8);
      v10 = atomic_load((a1 + 192));
      v11 = v8 - v9;
      if ( v4 >= v11 )
        v12 = v11;
      else
        v12 = v4;
      if ( v10 >= v12 )
      {
        if ( v12 )
        {
          __memmove(a2, (*a1 + *(a1 + 8)), v12);
          v26 = v12;
        }
        else
        {
          v26 = 0;
        }
        v4 -= v26;
        a2 += v26;
        do
          v27 = __ldaxr(v6);
        while ( __stlxr(v27 - v26, v6) );
        *(a1 + 8) = (v12 + *(a1 + 8)) % *(a1 + 208);
        ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 56));
        if ( !v4 )
          break;
      }
      else
      {
        v33 = a2;
        v35 = 1;
        v34 = v32;
        v13 = ___ZNSt6__ndk15mutex4lockEv(v32);
        v14 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v13);
        v15 = (v14 + 1000000000);
        while ( 1 )
        {
          v16 = atomic_load((a1 + 192));
          if ( v16 >= v12 )
            break;
          v17 = atomic_load((a1 + 216));
          if ( (v17 & 1) != 0 )
            break;
          v18 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v14);
          v19 = v15 - v18;
          if ( v15 - v18 >= 1 )
          {
            v20 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v18);
            v21 = ___ZNSt6__ndk16chrono12system_clock3nowEv(v20);
            v22 = *&xmmword_B997E0 - v19;
            v23 = v19 + 1000 * v21;
            if ( v21 * *&xmmword_B997F0 >= v22 )
              v24 = 0x7FFFFFFFFFFFFFFFLL;
            else
              v24 = v23;
            v25 = ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(
                    a1 + 56,
                    &v34,
                    v24);
            v18 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v25);
          }
          v14 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v18);
          if ( v14 >= v15 )
          {
            v28 = atomic_load((a1 + 192));
            if ( v28 < v12 )
              atomic_load((a1 + 216));
            break;
          }
        }
        if ( v35 )
          ___ZNSt6__ndk15mutex6unlockEv(v34);
        a2 = v33;
      }
    }
  }
  v29 = atomic_load((a1 + 216));
  if ( (v29 & 1) != 0 )
    return -1;
  else
    return a3;
}
// 25422C: conditional instruction was optimized away because x23.8!=0
// 17E970: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(_QWORD, _QWORD, _QWORD);
// B997E0: using guessed type __int128 xmmword_B997E0;
// B997F0: using guessed type __int128 xmmword_B997F0;

//----- (00000000003F5A00) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::scThreadSafeRingBuffer(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 200) = 0;
  *(a1 + 208) = a2;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 216) = 0;
  result = ___Znam(a2);
  *a1 = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004959A8) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::wakeUp(__int64 a1)
{
  return ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 56));
}

//----- (00000000005964FC) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::numBytesAvailableForWriting(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v2; // x9

  v1 = *(a1 + 208);
  v2 = atomic_load((a1 + 192));
  return v1 - v2;
}

//----- (000000000059BED4) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::finishWrite(__int64 a1, __int64 a2)
{
  std::mutex *v2; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9

  v2 = (a1 + 16);
  *(a1 + 200) = (*(a1 + 200) + a2) % *(a1 + 208);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 16));
  v5 = (a1 + 192);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 + a2, v5) );
  ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 56));
  ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 144));
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (0000000000639F48) ----------------------------------------------------
unsigned __int64 __fastcall scThreadSafeRingBuffer::numBytesAvailableForReading(__int64 a1)
{
  return atomic_load((a1 + 192));
}

//----- (00000000006A7E90) ----------------------------------------------------
unsigned __int64 __fastcall scThreadSafeRingBuffer::waitForData(__int64 a1, __int64 a2)
{
  std::mutex *v3; // x0
  unsigned __int64 v4; // x21
  unsigned __int64 v5; // x8
  unsigned __int8 v6; // w8
  unsigned __int64 v7; // x8
  unsigned __int8 v8; // w8
  unsigned __int64 v9; // x19
  std::mutex *v11; // [xsp+0h] [xbp-30h] BYREF
  char v12; // [xsp+8h] [xbp-28h]

  v3 = (a1 + 104);
  if ( a2 )
    v4 = a2 - 1;
  else
    v4 = 0;
  v11 = v3;
  v12 = 1;
  ___ZNSt6__ndk15mutex4lockEv(v3);
  v5 = atomic_load((a1 + 192));
  if ( v5 <= v4 )
  {
    do
    {
      v6 = atomic_load((a1 + 216));
      if ( (v6 & 1) != 0 )
        break;
      ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 144, &v11);
      v7 = atomic_load((a1 + 192));
    }
    while ( v7 <= v4 );
  }
  v8 = atomic_load((a1 + 216));
  if ( (v8 & 1) == 0 )
  {
    v9 = atomic_load((a1 + 192));
    if ( !v12 )
      return v9;
    goto LABEL_11;
  }
  v9 = 0;
  if ( v12 )
LABEL_11:
    ___ZNSt6__ndk15mutex6unlockEv(v11);
  return v9;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (00000000008A5750) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::waitForFreeSpace(__int64 a1, __int64 a2)
{
  std::mutex *v3; // x0
  unsigned __int64 v4; // x21
  __int64 v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int8 v7; // w8
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  unsigned __int8 v10; // w8
  __int64 v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x19
  std::mutex *v15; // [xsp+0h] [xbp-30h] BYREF
  char v16; // [xsp+8h] [xbp-28h]

  v3 = (a1 + 104);
  if ( a2 )
    v4 = a2 - 1;
  else
    v4 = 0;
  v15 = v3;
  v16 = 1;
  ___ZNSt6__ndk15mutex4lockEv(v3);
  v5 = *(a1 + 208);
  v6 = atomic_load((a1 + 192));
  if ( v5 - v6 <= v4 )
  {
    do
    {
      v7 = atomic_load((a1 + 216));
      if ( (v7 & 1) != 0 )
        break;
      ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 56, &v15);
      v8 = *(a1 + 208);
      v9 = atomic_load((a1 + 192));
    }
    while ( v8 - v9 <= v4 );
  }
  v10 = atomic_load((a1 + 216));
  if ( (v10 & 1) == 0 )
  {
    v11 = *(a1 + 208);
    v12 = atomic_load((a1 + 192));
    v13 = v11 - v12;
    if ( !v16 )
      return v13;
    goto LABEL_11;
  }
  v13 = 0;
  if ( v16 )
LABEL_11:
    ___ZNSt6__ndk15mutex6unlockEv(v15);
  return v13;
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);

//----- (000000000091471C) ----------------------------------------------------
// Alternative name is '_ZN22scThreadSafeRingBufferD1Ev'
void __fastcall scThreadSafeRingBuffer::~scThreadSafeRingBuffer(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 144));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 104));
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 56));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 16));
}

//----- (000000000095921C) ----------------------------------------------------
__int64 __fastcall scThreadSafeRingBuffer::write(__int64 a1, char *a2, size_t a3)
{
  size_t v4; // x19
  unsigned __int64 *v6; // x27
  unsigned __int8 v7; // w8
  __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x10
  size_t v11; // x8
  size_t v12; // x24
  std::chrono::steady_clock *v13; // x0
  std::chrono::steady_clock *v14; // x0
  std::chrono::steady_clock *v15; // x21
  __int64 v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int8 v18; // w8
  std::chrono::steady_clock *v19; // x0
  __int64 v20; // x25
  std::chrono::system_clock *v21; // x0
  __int64 v22; // x26
  long double v23; // q1
  __int64 v24; // x25
  __int64 v25; // x2
  std::chrono::steady_clock *v26; // x0
  unsigned __int64 v27; // x8
  __int64 v28; // x8
  unsigned __int64 v29; // x9
  std::mutex *v31; // [xsp+0h] [xbp-A0h]
  char *v32; // [xsp+8h] [xbp-98h]
  std::mutex *v33; // [xsp+40h] [xbp-60h] BYREF
  char v34; // [xsp+48h] [xbp-58h]

  if ( a3 )
  {
    v31 = (a1 + 16);
    v4 = a3;
    v6 = (a1 + 192);
    while ( 1 )
    {
      v7 = atomic_load((a1 + 216));
      if ( (v7 & 1) != 0 )
        break;
      v8 = *(a1 + 200);
      v9 = *(a1 + 208);
      v10 = atomic_load((a1 + 192));
      v11 = v9 - v8;
      if ( v4 >= v11 )
        v12 = v11;
      else
        v12 = v4;
      if ( v12 <= v9 - v10 )
      {
        if ( v12 )
          __memmove((*a1 + *(a1 + 200)), a2, v12);
        do
          v27 = __ldaxr(v6);
        while ( __stlxr(v27 + v12, v6) );
        v4 -= v12;
        a2 += v12;
        *(a1 + 200) = (*(a1 + 200) + v12) % *(a1 + 208);
        ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 56));
        if ( !v4 )
          return ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 144));
      }
      else
      {
        v32 = a2;
        v34 = 1;
        v33 = v31;
        v13 = ___ZNSt6__ndk15mutex4lockEv(v31);
        v14 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v13);
        v15 = (v14 + 1000000000);
        while ( 1 )
        {
          v16 = *(a1 + 208);
          v17 = atomic_load((a1 + 192));
          if ( v16 - v17 >= v12 )
            break;
          v18 = atomic_load((a1 + 216));
          if ( (v18 & 1) != 0 )
            break;
          v19 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v14);
          v20 = v15 - v19;
          if ( v15 - v19 >= 1 )
          {
            v21 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v19);
            v22 = ___ZNSt6__ndk16chrono12system_clock3nowEv(v21);
            v23 = *&xmmword_B997E0 - v20;
            v24 = v20 + 1000 * v22;
            if ( v22 * *&xmmword_B997F0 >= v23 )
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            else
              v25 = v24;
            v26 = ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(
                    a1 + 56,
                    &v33,
                    v25);
            v19 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v26);
          }
          v14 = ___ZNSt6__ndk16chrono12steady_clock3nowEv(v19);
          if ( v14 >= v15 )
          {
            v28 = *(a1 + 208);
            v29 = atomic_load((a1 + 192));
            if ( v28 - v29 < v12 )
              atomic_load((a1 + 216));
            break;
          }
        }
        if ( v34 )
          ___ZNSt6__ndk15mutex6unlockEv(v33);
        a2 = v32;
      }
    }
  }
  return ___ZNSt6__ndk118condition_variable10notify_allEv((a1 + 144));
}
// 959284: conditional instruction was optimized away because x19.8!=0
// 17E970: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable15__do_timed_waitERNS_11unique_lockINS_5mutexEEENS_6chrono10time_pointINS5_12system_clockENS5_8durationIxNS_5ratioILl1ELl1000000000EEEEEEE(_QWORD, _QWORD, _QWORD);
// B997E0: using guessed type __int128 xmmword_B997E0;
// B997F0: using guessed type __int128 xmmword_B997F0;
