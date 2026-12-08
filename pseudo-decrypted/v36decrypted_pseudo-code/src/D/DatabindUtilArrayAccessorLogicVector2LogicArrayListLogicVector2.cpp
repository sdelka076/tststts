//
// Group: DatabindUtilArrayAccessorLogicVector2LogicArrayListLogicVector2
// Total functions: 13
//

//----- (000000000097FC30) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (0000000000985C20) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (00000000009A2A98) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000009D0E64) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::addDefaultValue(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-18h]
  __int64 v5; // [xsp+18h] [xbp-8h] BYREF

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector214LogicArrayListIS2_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector214LogicArrayListIS2_EE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      LogicVector2::LogicVector2(&v5, 0, 0);
      ZZN8Databind4Util13ArrayAccessorI12LogicVector214LogicArrayListIS2_EE15addDefaultValueEvE8_default = v5;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector214LogicArrayListIS2_EE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI12LogicVector214LogicArrayListIS2_EE15addDefaultValueEvE8_default);
}

//----- (00000000009D6210) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::set(
        __int64 result,
        int a2,
        _QWORD *a3)
{
  *(**(result + 8) + 8LL * a2) = *a3;
  return result;
}

//----- (00000000009E186C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::copy(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  int v4; // w21
  __int64 v5; // x0
  unsigned __int64 v6; // x20
  __int64 v7; // x24
  int v8; // w8
  __int64 *v9; // x0
  __int64 v10; // x9
  __int64 v11; // x10
  _QWORD *v12; // x9
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x9
  _OWORD *v16; // x13
  __int64 *v17; // x12
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  __int64 v23; // x10
  __int64 *v24; // x13
  __int64 v25; // x14
  __int64 *v26; // x9
  __int64 v27; // x11
  __int64 *v28; // x8
  int i; // w10
  bool v30; // cf
  __int64 v31; // x15
  __int64 *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x9
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1

  *(a2 + 12) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( *(a2 + 8) >= v4 )
    goto LABEL_21;
  if ( v4 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * v4;
  v6 = ___Znam(v5);
  if ( !v4 )
    goto LABEL_17;
  v7 = 0;
  do
  {
    LogicVector2::LogicVector2((v6 + v7));
    v7 += 8;
  }
  while ( 8LL * v4 != v7 );
  v8 = *(a2 + 12);
  v9 = *a2;
  v10 = (v8 - 1);
  if ( v8 < 1 )
    goto LABEL_18;
  v11 = v10 + 1;
  if ( (v10 + 1) >= 4 )
  {
    v13 = 8 * v10 + 8;
    if ( v6 >= v9 + v13 || (v14 = v6 + v13 > v9, v12 = v6, !v14) )
    {
      v15 = v11 & 0x1FFFFFFFCLL;
      v16 = (v6 + 16);
      v8 -= v11 & 0xFFFFFFFC;
      v17 = &v9[v15];
      v12 = (v6 + v15 * 8);
      v18 = (v9 + 2);
      v19 = v11 & 0x1FFFFFFFCLL;
      do
      {
        v20 = *(v18 - 1);
        v21 = *v18;
        v19 -= 4;
        v18 += 2;
        *(v16 - 1) = v20;
        *v16 = v21;
        v16 += 2;
      }
      while ( v19 );
      v9 = v17;
      if ( v11 == (v11 & 0x1FFFFFFFCLL) )
        goto LABEL_17;
    }
  }
  else
  {
    v12 = v6;
  }
  do
  {
    v22 = *v9++;
    --v8;
    *v12++ = v22;
  }
  while ( v8 > 0 );
LABEL_17:
  v9 = *a2;
LABEL_18:
  if ( v9 )
    ___ZdaPv(v9);
  *a2 = v6;
  *(a2 + 8) = v4;
LABEL_21:
  v23 = (v4 - 1);
  if ( v4 < 1 )
    goto LABEL_31;
  v24 = *a2;
  v25 = *(a2 + 12);
  v26 = *v2;
  v27 = v23 + 1;
  v28 = (*a2 + 8 * v25);
  if ( (v23 + 1) < 4 )
  {
    for ( i = v4; i > 0; --i )
    {
LABEL_30:
      v38 = *v26++;
      *v28++ = v38;
    }
    goto LABEL_31;
  }
  if ( v28 < &v26[v23 + 1] )
  {
    v30 = v26 >= &v24[v25 + 1 + v23];
    i = v4;
    if ( !v30 )
      goto LABEL_30;
  }
  v31 = v27 & 0x1FFFFFFFCLL;
  i = v4 - (v27 & 0xFFFFFFFC);
  v32 = &v24[v25 + 2];
  v33 = &v26[v31];
  v28 = (v28 + v31 * 8);
  v34 = (v26 + 2);
  v35 = v27 & 0x1FFFFFFFCLL;
  do
  {
    v36 = *(v34 - 1);
    v37 = *v34;
    v35 -= 4;
    v34 += 2;
    *(v32 - 1) = v36;
    *v32 = v37;
    v32 += 4;
  }
  while ( v35 );
  v26 = v33;
  if ( v27 != (v27 & 0x1FFFFFFFCLL) )
    goto LABEL_30;
LABEL_31:
  *(a2 + 12) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009E60F8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::resize(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v4; // x23
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  _QWORD *v8; // x21
  int v9; // w8
  __int64 *v10; // x0
  __int64 v11; // x9
  __int64 v12; // x10
  _QWORD *v13; // x9
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x9
  _OWORD *v17; // x13
  __int64 *v18; // x12
  __int128 *v19; // x14
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    goto LABEL_21;
  v4 = 8LL * a2;
  if ( a2 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * a2;
  v6 = ___Znam(v5);
  v7 = v6;
  if ( a2 )
  {
    v8 = v6;
    do
    {
      LogicVector2::LogicVector2(v8);
      v4 -= 8;
      ++v8;
    }
    while ( v4 );
  }
  v9 = *(v2 + 12);
  v10 = *v2;
  v11 = (v9 - 1);
  if ( v9 >= 1 )
  {
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v10 + v14 || (v15 = v7 + v14 > v10, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v9 -= v12 & 0xFFFFFFFC;
        v18 = &v10[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v10 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v10 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_17;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v10++;
      --v9;
      *v13++ = v23;
    }
    while ( v9 > 0 );
LABEL_17:
    v10 = *v2;
  }
  if ( v10 )
    ___ZdaPv(v10);
  *v2 = v7;
  *(v2 + 8) = a2;
LABEL_21:
  *(v2 + 12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009F71A8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::add(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x21
  int v4; // w8
  int v5; // w22
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  __int64 v8; // x24
  int v9; // w8
  __int64 *v10; // x0
  __int64 v11; // x9
  __int64 v12; // x10
  _QWORD *v13; // x9
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x9
  _OWORD *v17; // x13
  __int64 *v18; // x12
  __int128 *v19; // x14
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1

  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_24;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_24;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = 0;
  do
  {
    LogicVector2::LogicVector2((v7 + v8));
    v8 += 8;
  }
  while ( 8LL * v5 != v8 );
  v9 = *(v2 + 12);
  v10 = *v2;
  v11 = (v9 - 1);
  if ( v9 >= 1 )
  {
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v10 + v14 || (v15 = v7 + v14 > v10, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v9 -= v12 & 0xFFFFFFFC;
        v18 = &v10[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v10 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v10 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_20;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v10++;
      --v9;
      *v13++ = v23;
    }
    while ( v9 > 0 );
LABEL_20:
    v10 = *v2;
  }
  if ( v10 )
    ___ZdaPv(v10);
  v4 = *(v2 + 12);
  *v2 = v7;
  *(v2 + 8) = v5;
LABEL_24:
  *(v2 + 12) = v4 + 1;
  *(*v2 + 8LL * v4) = *a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A04814) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + 8LL * a2;
}

//----- (0000000000A21AB4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::erase(
        __int64 result,
        int a2)
{
  __int64 *v2; // x10
  int v3; // w9
  __int64 v4; // x12
  int v5; // w8
  unsigned __int64 v6; // x10
  __int64 v7; // x9
  _OWORD *v8; // x12
  __int64 v9; // x13
  __int128 v10; // q1
  _QWORD *v11; // x9

  v2 = *(result + 8);
  v3 = *(v2 + 3);
  v4 = *v2;
  v5 = v3 - 1 - a2;
  *(v2 + 3) = v3 - 1;
  if ( v3 - 1 > a2 && v5 >= 1 )
  {
    v6 = (v3 - a2 - 2) + 1LL;
    v7 = v4 + 8LL * a2;
    if ( v6 < 4 )
      goto LABEL_7;
    v5 -= v6 & 0xFFFFFFFC;
    v7 += 8 * (v6 & 0x1FFFFFFFCLL);
    v8 = (v4 + 8LL * a2 + 16);
    v9 = v6 & 0x1FFFFFFFCLL;
    do
    {
      v10 = *(v8 + 8);
      v9 -= 4;
      *(v8 - 1) = *(v8 - 8);
      *v8 = v10;
      v8 += 2;
    }
    while ( v9 );
    if ( v6 != (v6 & 0x1FFFFFFFCLL) )
    {
LABEL_7:
      v11 = (v7 + 8);
      do
      {
        --v5;
        *(v11 - 1) = *v11;
        ++v11;
      }
      while ( v5 > 0 );
    }
  }
  return result;
}

//----- (0000000000A40268) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::swap(
        __int64 result,
        int a2,
        int a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8
  __int64 v6; // x12

  v3 = 8LL * a2;
  v4 = 8LL * a3;
  v5 = **(result + 8);
  v6 = *(v5 + v3);
  *(v5 + v3) = *(v5 + v4);
  *(v5 + v4) = v6;
  return result;
}

//----- (0000000000A498E0) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::capacity(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v4; // x23
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x20
  _QWORD *v8; // x21
  int v9; // w8
  __int64 *v10; // x0
  __int64 v11; // x9
  __int64 v12; // x10
  _QWORD *v13; // x9
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x9
  _OWORD *v17; // x13
  __int64 *v18; // x12
  __int128 *v19; // x14
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    return;
  v4 = 8LL * a2;
  if ( a2 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * a2;
  v6 = ___Znam(v5);
  v7 = v6;
  if ( a2 )
  {
    v8 = v6;
    do
    {
      LogicVector2::LogicVector2(v8);
      v4 -= 8;
      ++v8;
    }
    while ( v4 );
  }
  v9 = *(v2 + 12);
  v10 = *v2;
  v11 = (v9 - 1);
  if ( v9 >= 1 )
  {
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v10 + v14 || (v15 = v7 + v14 > v10, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v9 -= v12 & 0xFFFFFFFC;
        v18 = &v10[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v10 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v10 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_17;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v10++;
      --v9;
      *v13++ = v23;
    }
    while ( v9 > 0 );
LABEL_17:
    v10 = *v2;
  }
  if ( v10 )
    ___ZdaPv(v10);
  *v2 = v7;
  *(v2 + 8) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A679FC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,LogicArrayList<LogicVector2>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}
