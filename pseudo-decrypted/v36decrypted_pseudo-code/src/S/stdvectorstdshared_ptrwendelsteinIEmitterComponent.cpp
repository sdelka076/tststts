//
// Group: stdvectorstdshared_ptrwendelsteinIEmitterComponent
// Total functions: 5
//

//----- (00000000009D15B4) ----------------------------------------------------
_QWORD *__fastcall std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::insert(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  _BYTE *v3; // x23
  unsigned __int64 v4; // x24
  unsigned __int64 v5; // x8
  _QWORD *v7; // x19
  __int64 v9; // x22
  _QWORD *v10; // x25
  _QWORD *v11; // x9
  _QWORD *v12; // x10
  __int64 v13; // t1
  __int64 v14; // x9
  std::__shared_weak_count *v15; // x20
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x24
  __int64 v20; // x8
  __int64 v21; // x9
  _BYTE *v22; // x8
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _BYTE *v26; // x0
  _QWORD *v27; // x8
  _BYTE *v28; // x21
  _BYTE *v29; // x9
  _QWORD *v30; // x10
  __int128 v31; // t1
  _QWORD *v32; // x8
  _OWORD *v33; // x10
  _BYTE *v34; // x19
  _BYTE *v35; // x10
  std::__shared_weak_count *v37; // x20
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  _BYTE *v40; // [xsp+8h] [xbp-68h] BYREF
  _BYTE *v41; // [xsp+10h] [xbp-60h]
  _OWORD *v42; // [xsp+18h] [xbp-58h]
  _BYTE *v43; // [xsp+20h] [xbp-50h]
  _QWORD *v44; // [xsp+28h] [xbp-48h]

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  v7 = a2;
  v9 = (a2 - *a1) >> 4;
  if ( v4 < v5 )
  {
    if ( a2 == v4 )
    {
      *a2 = *a3;
      *a3 = 0;
      *(a3 + 8) = 0;
      a1[1] = a2 + 1;
    }
    else
    {
      v10 = (v4 - 16);
      v11 = a1[1];
      if ( v4 >= 0x10 )
      {
        v12 = (v4 - 16);
        v11 = a1[1];
        do
        {
          *v11 = *v12;
          v11[1] = v12[1];
          *v12 = 0;
          v12[1] = 0;
          v12 += 2;
          v11 += 2;
        }
        while ( v12 < v4 );
      }
      a1[1] = v11;
      if ( v4 - a2 != 16 )
      {
        do
        {
          v13 = *(v10 - 2);
          v10 -= 2;
          v14 = v10[1];
          *v10 = 0;
          v10[1] = 0;
          *(v4 - 16) = v13;
          v4 -= 16LL;
          v15 = *(v4 + 8);
          *(v4 + 8) = v14;
          if ( v15 )
          {
            v16 = (v15 + 8);
            do
              v17 = __ldaxr(v16);
            while ( __stlxr(v17 - 1, v16) );
            if ( !v17 )
            {
              (*(*v15 + 16LL))(v15);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
            }
          }
        }
        while ( v10 != v7 );
      }
      v20 = *a3;
      v21 = *(a3 + 8);
      *a3 = 0;
      *(a3 + 8) = 0;
      *v7 = v20;
      v22 = &v3[16 * v9];
      v23 = *(v22 + 1);
      *(v22 + 1) = v21;
      if ( v23 )
      {
        v24 = (v23 + 8);
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
    }
    return v7;
  }
  v18 = ((v4 - v3) >> 4) + 1;
  if ( v18 >> 60 )
LABEL_21:
    __abort();
  if ( ((v5 - v3) >> 4) >= 0x7FFFFFFFFFFFFFFLL )
  {
    v43 = 0;
    v44 = a1 + 2;
    v19 = 0xFFFFFFFFFFFFFFFLL;
LABEL_28:
    v26 = ___Znwm(16 * v19);
    goto LABEL_29;
  }
  if ( (v5 - v3) >> 3 >= v18 )
    v19 = (v5 - v3) >> 3;
  else
    v19 = ((v4 - v3) >> 4) + 1;
  v43 = 0;
  v44 = a1 + 2;
  if ( v19 )
  {
    if ( v19 >> 60 )
      goto LABEL_21;
    goto LABEL_28;
  }
  v26 = 0;
LABEL_29:
  v40 = v26;
  v41 = &v26[16 * v9];
  v42 = v41;
  v43 = &v26[16 * v19];
  std::__split_buffer<std::shared_ptr<wendelstein::IEmitterComponent>>::push_back(&v40, a3);
  v27 = *a1;
  v28 = v41;
  v29 = v41;
  if ( *a1 != v7 )
  {
    v29 = v41;
    v30 = v7;
    do
    {
      v31 = *(v30 - 1);
      v30 -= 2;
      *(v29 - 1) = v31;
      *v30 = 0;
      v30[1] = 0;
      v29 = v41 - 16;
      v41 -= 16;
    }
    while ( v27 != v30 );
  }
  v32 = a1[1];
  if ( v32 == v7 )
  {
    v33 = v42;
  }
  else
  {
    v33 = v42;
    do
    {
      *v33 = *v7;
      *v7 = 0;
      v7[1] = 0;
      v7 += 2;
      v33 = ++v42;
    }
    while ( v32 != v7 );
    v29 = v41;
    v32 = a1[1];
  }
  v34 = *a1;
  *a1 = v29;
  a1[1] = v33;
  v41 = v34;
  v42 = v32;
  v35 = a1[2];
  a1[2] = v43;
  v43 = v35;
  v40 = v34;
  if ( v32 == v34 )
  {
    if ( !v34 )
      return v28;
LABEL_41:
    ___ZdlPv(v34);
    return v28;
  }
  do
  {
    v42 = v32 - 2;
    v37 = *(v32 - 1);
    if ( v37 )
    {
      v38 = (v37 + 8);
      do
        v39 = __ldaxr(v38);
      while ( __stlxr(v39 - 1, v38) );
      if ( !v39 )
      {
        (*(*v37 + 16LL))(v37);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
      }
    }
    v32 = v42;
  }
  while ( v42 != v34 );
  v34 = v40;
  if ( v40 )
    goto LABEL_41;
  return v28;
}

//----- (0000000000A2312C) ----------------------------------------------------
void __fastcall std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::__append(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  __int64 v6; // x21
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x22
  _QWORD *v10; // x9
  __int64 v11; // x10
  _QWORD *v12; // x11
  __int64 v13; // x0
  _QWORD *v14; // x9
  __int64 v15; // x11
  _QWORD *v16; // x10
  _QWORD *v17; // x12
  _QWORD *v18; // x13
  _QWORD *v19; // x11
  _QWORD *v20; // x21
  __int128 v21; // t1
  _QWORD *v22; // x20
  std::__shared_weak_count *v23; // x19
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9

  v2 = a1[1];
  v3 = a1[2];
  if ( a2 > (v3 - v2) >> 4 )
  {
    v6 = (v2 - *a1) >> 4;
    if ( (v6 + a2) >> 60 )
      goto LABEL_9;
    v7 = v3 - *a1;
    if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v9 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 3;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v13 = 0;
LABEL_17:
        v14 = (v13 + 16 * v6);
        v15 = 16 * a2;
        v16 = &v14[2 * a2];
        v17 = v14 + 2;
        v18 = v14;
        do
        {
          *v18 = 0;
          v18[1] = 0;
          v18 = v17;
          v15 -= 16;
          v17 += 2;
        }
        while ( v15 );
        v20 = *a1;
        v19 = a1[1];
        if ( v19 == *a1 )
        {
          v22 = *a1;
        }
        else
        {
          do
          {
            v21 = *(v19 - 1);
            v19 -= 2;
            *(v14 - 1) = v21;
            v14 -= 2;
            *v19 = 0;
            v19[1] = 0;
          }
          while ( v20 != v19 );
          v22 = *a1;
          v20 = a1[1];
        }
        *a1 = v14;
        a1[1] = v16;
        a1[2] = v13 + 16 * v9;
        while ( v20 != v22 )
        {
          v23 = *(v20 - 1);
          v20 -= 2;
          if ( v23 )
          {
            v24 = (v23 + 8);
            do
              v25 = __ldaxr(v24);
            while ( __stlxr(v25 - 1, v24) );
            if ( !v25 )
            {
              (*(*v23 + 16LL))(v23);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
            }
          }
        }
        if ( v22 )
          ___ZdlPv(v22);
        return;
      }
      if ( v9 >> 60 )
LABEL_9:
        __abort();
    }
    v13 = ___Znwm(16 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v2[2 * a2];
    v11 = 16 * a2;
    v12 = v2 + 2;
    do
    {
      *v2 = 0;
      v2[1] = 0;
      v2 = v12;
      v11 -= 16;
      v12 += 2;
    }
    while ( v11 );
    v2 = v10;
  }
  a1[1] = v2;
}

//----- (0000000000A35D48) ----------------------------------------------------
__int64 __fastcall std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::assign<std::shared_ptr<wendelstein::IEmitterComponent>*>(
        __int64 result,
        char *a2,
        char *a3)
{
  __int64 v3; // x8
  _QWORD *v4; // x23
  unsigned __int64 v5; // x24
  char *v7; // x21
  __int64 v8; // x19
  _QWORD *v9; // x25
  _QWORD *v10; // x0
  std::__shared_weak_count *v11; // x22
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  unsigned __int64 v15; // x27
  char *v16; // x25
  char *v17; // x26
  _QWORD *v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9
  unsigned __int64 *v21; // x10
  unsigned __int64 v22; // x11
  std::__shared_weak_count *v23; // x22
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  __int64 v26; // x9
  unsigned __int64 *v27; // x9
  unsigned __int64 v28; // x10
  _QWORD *v29; // x21
  std::__shared_weak_count *v30; // x20
  unsigned __int64 *v31; // x8
  unsigned __int64 v32; // x9
  unsigned __int64 v33; // x8
  __int64 v34; // x8
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9

  v3 = *(result + 16);
  v4 = *result;
  v5 = (a3 - a2) >> 4;
  v7 = a2;
  v8 = result;
  if ( v5 <= (v3 - *result) >> 4 )
  {
    v14 = *(result + 8) - v4;
    v15 = v14 >> 4;
    v16 = &a2[v14];
    if ( v5 <= v14 >> 4 )
      v17 = a3;
    else
      v17 = &a2[v14];
    if ( v17 != a2 )
    {
      do
      {
        v20 = *v7;
        v19 = *(v7 + 1);
        if ( v19 )
        {
          v21 = (v19 + 8);
          do
            v22 = __ldxr(v21);
          while ( __stxr(v22 + 1, v21) );
        }
        v23 = v4[1];
        *v4 = v20;
        v4[1] = v19;
        if ( v23 )
        {
          v24 = (v23 + 8);
          do
            v25 = __ldaxr(v24);
          while ( __stlxr(v25 - 1, v24) );
          if ( !v25 )
          {
            (*(*v23 + 16LL))(v23);
            result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
          }
        }
        v7 += 16;
        v4 += 2;
      }
      while ( v7 != v17 );
    }
    if ( v5 <= v15 )
    {
      v29 = *(v8 + 8);
      while ( v29 != v4 )
      {
        while ( 1 )
        {
          v30 = *(v29 - 1);
          v29 -= 2;
          if ( !v30 )
            break;
          v31 = (v30 + 8);
          do
            v32 = __ldaxr(v31);
          while ( __stlxr(v32 - 1, v31) );
          if ( v32 )
            break;
          (*(*v30 + 16LL))(v30);
          result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v30);
          if ( v29 == v4 )
            goto LABEL_39;
        }
      }
LABEL_39:
      *(v8 + 8) = v4;
    }
    else
    {
      v18 = *(v8 + 8);
      if ( v17 != a3 )
      {
        do
        {
          *v18 = *v16;
          v26 = *(v16 + 1);
          v18[1] = v26;
          if ( v26 )
          {
            v27 = (v26 + 8);
            do
              v28 = __ldxr(v27);
            while ( __stxr(v28 + 1, v27) );
          }
          v16 += 16;
          v18 += 2;
        }
        while ( v16 != a3 );
      }
      *(v8 + 8) = v18;
    }
  }
  else
  {
    if ( v4 )
    {
      v9 = *(result + 8);
      if ( v9 == v4 )
      {
        v10 = *result;
      }
      else
      {
        do
        {
          v11 = *(v9 - 1);
          v9 -= 2;
          if ( v11 )
          {
            v12 = (v11 + 8);
            do
              v13 = __ldaxr(v12);
            while ( __stlxr(v13 - 1, v12) );
            if ( !v13 )
            {
              (*(*v11 + 16LL))(v11);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
            }
          }
        }
        while ( v9 != v4 );
        v10 = *v8;
      }
      *(v8 + 8) = v4;
      ___ZdlPv(v10);
      v3 = 0;
      *v8 = 0;
      *(v8 + 8) = 0;
      *(v8 + 16) = 0;
    }
    if ( v5 >> 60 )
LABEL_47:
      __abort();
    if ( (v3 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v5 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v33 = v3 >> 3;
      if ( v33 >= v5 )
      {
        v5 = v33;
        if ( v33 >> 60 )
          goto LABEL_47;
      }
    }
    result = ___Znwm(16 * v5);
    *v8 = result;
    *(v8 + 8) = result;
    for ( *(v8 + 16) = result + 16 * v5; v7 != a3; result += 16 )
    {
      *result = *v7;
      v34 = *(v7 + 1);
      *(result + 8) = v34;
      if ( v34 )
      {
        v35 = (v34 + 8);
        do
          v36 = __ldxr(v35);
        while ( __stxr(v36 + 1, v35) );
      }
      v7 += 16;
    }
    *(v8 + 8) = result;
  }
  return result;
}

//----- (0000000000A40E90) ----------------------------------------------------
void __fastcall std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::__emplace_back_slow_path<std::shared_ptr<wendelstein::IEmitterComponent>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  _OWORD *v9; // x9
  _OWORD *v10; // x8
  _QWORD *v11; // x11
  _QWORD *v12; // x21
  __int128 v13; // t1
  _QWORD *v14; // x20
  std::__shared_weak_count *v15; // x19
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9

  v2 = (a1[1] - *a1) >> 4;
  if ( (v2 + 1) >> 60 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(16 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 3;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = (v8 + 16 * v2);
  *v9 = *a2;
  v10 = v9 + 1;
  *a2 = 0;
  *(a2 + 8) = 0;
  v12 = *a1;
  v11 = a1[1];
  if ( v11 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    do
    {
      v13 = *(v11 - 1);
      v11 -= 2;
      *--v9 = v13;
      *v11 = 0;
      v11[1] = 0;
    }
    while ( v12 != v11 );
    v14 = *a1;
    v12 = a1[1];
  }
  *a1 = v9;
  a1[1] = v10;
  a1[2] = v8 + 16 * v7;
  while ( v12 != v14 )
  {
    v15 = *(v12 - 1);
    v12 -= 2;
    if ( v15 )
    {
      v16 = (v15 + 8);
      do
        v17 = __ldaxr(v16);
      while ( __stlxr(v17 - 1, v16) );
      if ( !v17 )
      {
        (*(*v15 + 16LL))(v15);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
      }
    }
  }
  if ( v14 )
    ___ZdlPv(v14);
}

//----- (0000000000A60E50) ----------------------------------------------------
void __fastcall std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::reserve(__int64 a1, unsigned __int64 a2)
{
  char *v2; // x19
  char *v3; // x22
  __int64 v4; // x21
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x10
  __int128 v10; // t1
  char *v11; // x21
  std::__shared_weak_count *v12; // x20
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9

  v2 = *a1;
  if ( a2 > (*(a1 + 16) - *a1) >> 4 )
  {
    if ( a2 >> 60 )
      __abort();
    v3 = *(a1 + 8);
    v4 = 16 * a2;
    v6 = ___Znwm(16 * a2);
    v7 = v6 + v3 - v2;
    v8 = v6 + v4;
    if ( v3 == v2 )
    {
      *a1 = v7;
      *(a1 + 8) = v7;
      *(a1 + 16) = v8;
      if ( v2 )
LABEL_8:
        ___ZdlPv(v2);
    }
    else
    {
      v9 = v6 + v3 - v2;
      do
      {
        v10 = *(v3 - 1);
        v3 -= 16;
        *(v9 - 16) = v10;
        v9 -= 16;
        *v3 = 0;
        *(v3 + 1) = 0;
      }
      while ( v2 != v3 );
      v2 = *a1;
      v11 = *(a1 + 8);
      *a1 = v9;
      *(a1 + 8) = v7;
      *(a1 + 16) = v8;
      while ( v11 != v2 )
      {
        v12 = *(v11 - 1);
        v11 -= 16;
        if ( v12 )
        {
          v13 = (v12 + 8);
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
      if ( v2 )
        goto LABEL_8;
    }
  }
}
