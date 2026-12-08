//
// Group: stdvectorscMainThreadTaskQueuePredicateTask
// Total functions: 3
//

//----- (0000000000992CBC) ----------------------------------------------------
void __fastcall std::vector<scMainThreadTaskQueue::PredicateTask>::__push_back_slow_path<scMainThreadTaskQueue::PredicateTask const&>(
        char **a1,
        _QWORD *a2)
{
  __int64 v2; // x24
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x23
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  char *v15; // x21
  char *v16; // x24
  char *v17; // x22
  char *v18; // x23
  char *v19; // x25
  char *v20; // x21
  char *v21; // x8
  __int128 v22; // q0
  char *v23; // x9
  char *v24; // x8
  char *v25; // x9
  char *v26; // x10
  char *v27; // x24
  void (*v28)(void); // x8
  std::__shared_weak_count *v29; // x19
  char *v30; // x20
  unsigned __int64 *v31; // x8
  unsigned __int64 v32; // x9
  char *v33; // x0

  v2 = (a1[1] - *a1) >> 6;
  if ( (v2 + 1) >> 58 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 6) > 0x1FFFFFFFFFFFFFELL )
  {
    v7 = 0x3FFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(v7 << 6);
    goto LABEL_11;
  }
  v6 = v5 >> 5;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 58 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = a2[4];
  v10 = v8 + (v2 << 6);
  if ( v9 )
  {
    if ( a2 == v9 )
    {
      *(v8 + (v2 << 6) + 32) = v10;
      (*(*v9 + 24LL))(v9, v8 + (v2 << 6));
    }
    else
    {
      *(v8 + (v2 << 6) + 32) = (*(*v9 + 16LL))(v9);
    }
  }
  else
  {
    *(v10 + 32) = 0;
  }
  v11 = v8 + (v2 << 6);
  *(v11 + 48) = a2[6];
  v12 = a2[7];
  *(v11 + 56) = v12;
  if ( v12 )
  {
    v13 = (v12 + 8);
    do
      v14 = __ldxr(v13);
    while ( __stxr(v14 + 1, v13) );
  }
  v15 = *a1;
  v16 = a1[1];
  v17 = (v8 + (v7 << 6));
  v18 = (v10 + 64);
  if ( v16 == *a1 )
  {
    *a1 = v10;
    a1[1] = v18;
    a1[2] = v17;
    if ( v15 )
      goto LABEL_29;
    return;
  }
  v19 = 0;
  v20 = (v15 - v16);
  do
  {
    v24 = &v19[v16];
    v25 = *&v19[v16 - 32];
    v26 = &v19[v10];
    if ( v25 )
    {
      if ( v24 - 64 == v25 )
      {
        *&v19[v10 - 32] = v26 - 64;
        (*(**(v24 - 4) + 24LL))(*(v24 - 4), &v19[v10 - 64]);
      }
      else
      {
        *&v19[v10 - 32] = v25;
        *(v24 - 4) = 0;
      }
    }
    else
    {
      *(v26 - 4) = 0;
    }
    v21 = &v19[v16];
    v22 = *&v19[v16 - 16];
    v23 = &v19[v10];
    v19 -= 64;
    *(v23 - 1) = v22;
    *(v21 - 2) = 0;
    *(v21 - 1) = 0;
  }
  while ( v20 != v19 );
  v15 = *a1;
  v27 = a1[1];
  *a1 = &v19[v10];
  a1[1] = v18;
  a1[2] = v17;
  if ( v27 != v15 )
  {
    do
    {
      v29 = *(v27 - 1);
      v30 = v27 - 64;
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
      v33 = *(v27 - 4);
      if ( v30 == v33 )
      {
        v28 = *(*v33 + 32LL);
      }
      else
      {
        if ( !v33 )
          goto LABEL_32;
        v28 = *(*v33 + 40LL);
      }
      v28();
LABEL_32:
      v27 -= 64;
    }
    while ( v30 != v15 );
  }
  if ( v15 )
LABEL_29:
    ___ZdlPv(v15);
}

//----- (000000000099CD18) ----------------------------------------------------
void __fastcall std::vector<scMainThreadTaskQueue::PredicateTask>::reserve(char **a1, unsigned __int64 a2)
{
  char *v2; // x19
  char *v3; // x24
  unsigned __int64 v4; // x22
  __int64 v6; // x0
  __int64 v7; // x8
  char *v8; // x23
  char *v9; // x22
  __int64 v10; // x26
  __int64 v11; // x21
  char *v12; // x25
  __int64 v13; // x27
  char *v14; // x19
  char *v15; // x8
  __int128 v16; // q0
  char *v17; // x9
  char *v18; // x8
  char *v19; // x9
  char *v20; // x10
  char *v21; // x24
  void (*v22)(void); // x8
  std::__shared_weak_count *v23; // x20
  char *v24; // x21
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  char *v27; // x0

  v2 = *a1;
  if ( a2 <= (a1[2] - *a1) >> 6 )
    return;
  if ( a2 >> 58 )
    __abort();
  v3 = a1[1];
  v4 = a2 << 6;
  v6 = ___Znwm(a2 << 6);
  v7 = v3 - v2;
  v8 = (v6 + v3 - v2);
  v9 = (v6 + v4);
  if ( v3 == v2 )
  {
    *a1 = v8;
    a1[1] = v8;
    a1[2] = v9;
    if ( v2 )
      goto LABEL_13;
    return;
  }
  v10 = v7 >> 6;
  v11 = v6;
  v12 = 0;
  v13 = v6 + (v7 >> 6 << 6);
  v14 = (v2 - v3);
  do
  {
    v18 = &v12[v3];
    v19 = *&v12[v3 - 32];
    v20 = &v12[v13];
    if ( v19 )
    {
      if ( v18 - 64 == v19 )
      {
        *&v12[v13 - 32] = v20 - 64;
        (*(**(v18 - 4) + 24LL))(*(v18 - 4), &v12[v13 - 64]);
      }
      else
      {
        *&v12[v13 - 32] = v19;
        *(v18 - 4) = 0;
      }
    }
    else
    {
      *(v20 - 4) = 0;
    }
    v15 = &v12[v3];
    v16 = *&v12[v3 - 16];
    v17 = &v12[v13];
    v12 -= 64;
    *(v17 - 1) = v16;
    *(v15 - 2) = 0;
    *(v15 - 1) = 0;
  }
  while ( v14 != v12 );
  v2 = *a1;
  v21 = a1[1];
  *a1 = &v12[64 * v10 + v11];
  a1[1] = v8;
  a1[2] = v9;
  if ( v21 != v2 )
  {
    do
    {
      v23 = *(v21 - 1);
      v24 = v21 - 64;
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
      v27 = *(v21 - 4);
      if ( v24 == v27 )
      {
        v22 = *(*v27 + 32LL);
      }
      else
      {
        if ( !v27 )
          goto LABEL_16;
        v22 = *(*v27 + 40LL);
      }
      v22();
LABEL_16:
      v21 -= 64;
    }
    while ( v24 != v2 );
  }
  if ( v2 )
LABEL_13:
    ___ZdlPv(v2);
}

//----- (0000000000A21C64) ----------------------------------------------------
void __fastcall std::vector<scMainThreadTaskQueue::PredicateTask>::__push_back_slow_path<scMainThreadTaskQueue::PredicateTask>(
        char **a1,
        __int64 a2)
{
  __int64 v2; // x23
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x24
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x8
  char *v13; // x22
  char *v14; // x23
  char *v15; // x21
  char *v16; // x25
  char *v17; // x24
  char *v18; // x21
  char *v19; // x8
  __int128 v20; // q0
  char *v21; // x9
  char *v22; // x8
  char *v23; // x9
  char *v24; // x10
  char *v25; // x25
  void (*v26)(void); // x8
  std::__shared_weak_count *v27; // x19
  char *v28; // x20
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  char *v31; // x0

  v2 = (a1[1] - *a1) >> 6;
  if ( (v2 + 1) >> 58 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 6) > 0x1FFFFFFFFFFFFFELL )
  {
    v7 = 0x3FFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(v7 << 6);
    goto LABEL_11;
  }
  v6 = v5 >> 5;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 58 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = *(a2 + 32);
  v10 = v8 + (v2 << 6);
  if ( v9 )
  {
    v11 = v8 + (v2 << 6);
    if ( a2 == v9 )
    {
      *(v11 + 32) = v10;
      (*(*v9 + 24LL))(v9, v8 + (v2 << 6));
    }
    else
    {
      *(v11 + 32) = v9;
      *(a2 + 32) = 0;
    }
  }
  else
  {
    *(v10 + 32) = 0;
  }
  v12 = v8 + (v2 << 6);
  v13 = (v8 + (v7 << 6));
  v14 = (v10 + 64);
  *(v12 + 48) = *(a2 + 48);
  *(a2 + 48) = 0;
  *(a2 + 56) = 0;
  v15 = *a1;
  v16 = a1[1];
  if ( v16 == *a1 )
  {
    *a1 = v10;
    a1[1] = v14;
    a1[2] = v13;
    if ( v15 )
      goto LABEL_26;
    return;
  }
  v17 = 0;
  v18 = (v15 - v16);
  do
  {
    v22 = &v17[v16];
    v23 = *&v17[v16 - 32];
    v24 = &v17[v10];
    if ( v23 )
    {
      if ( v22 - 64 == v23 )
      {
        *&v17[v10 - 32] = v24 - 64;
        (*(**(v22 - 4) + 24LL))(*(v22 - 4), &v17[v10 - 64]);
      }
      else
      {
        *&v17[v10 - 32] = v23;
        *(v22 - 4) = 0;
      }
    }
    else
    {
      *(v24 - 4) = 0;
    }
    v19 = &v17[v16];
    v20 = *&v17[v16 - 16];
    v21 = &v17[v10];
    v17 -= 64;
    *(v21 - 1) = v20;
    *(v19 - 2) = 0;
    *(v19 - 1) = 0;
  }
  while ( v18 != v17 );
  v15 = *a1;
  v25 = a1[1];
  *a1 = &v17[v10];
  a1[1] = v14;
  a1[2] = v13;
  if ( v25 != v15 )
  {
    do
    {
      v27 = *(v25 - 1);
      v28 = v25 - 64;
      if ( v27 )
      {
        v29 = (v27 + 8);
        do
          v30 = __ldaxr(v29);
        while ( __stlxr(v30 - 1, v29) );
        if ( !v30 )
        {
          (*(*v27 + 16LL))(v27);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
        }
      }
      v31 = *(v25 - 4);
      if ( v28 == v31 )
      {
        v26 = *(*v31 + 32LL);
      }
      else
      {
        if ( !v31 )
          goto LABEL_29;
        v26 = *(*v31 + 40LL);
      }
      v26();
LABEL_29:
      v25 -= 64;
    }
    while ( v28 != v15 );
  }
  if ( v15 )
LABEL_26:
    ___ZdlPv(v15);
}
