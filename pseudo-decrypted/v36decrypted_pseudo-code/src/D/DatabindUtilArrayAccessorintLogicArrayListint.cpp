//
// Group: DatabindUtilArrayAccessorintLogicArrayListint
// Total functions: 13
//

//----- (0000000000981B3C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (00000000009A854C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::set(__int64 result, int a2, _DWORD *a3)
{
  *(**(result + 8) + 4LL * a2) = *a3;
  return result;
}

//----- (00000000009B117C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000009C300C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::copy(__int64 a1, char **a2)
{
  __int64 v2; // x22
  int v4; // w21
  __int64 v5; // x0
  char *v6; // x20
  __int64 v7; // x12
  __int64 v8; // x10
  char *v9; // x9
  __int64 v10; // x11
  char *v11; // x8
  int i; // w10
  bool v13; // cf
  __int64 v14; // x15
  char *v15; // x14
  char *v16; // x12
  __int128 *v17; // x9
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1

  *(a2 + 3) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( *(a2 + 2) >= v4 )
  {
    v6 = *a2;
    v7 = 0;
    v8 = (v4 - 1);
    if ( v4 < 1 )
      goto LABEL_20;
  }
  else
  {
    if ( v4 >> 62 )
      v5 = -1;
    else
      v5 = 4LL * v4;
    v6 = ___Znam(v5);
    if ( *a2 )
    {
      ___ZdaPv(*a2);
      v7 = *(a2 + 3);
    }
    else
    {
      v7 = 0;
    }
    *a2 = v6;
    *(a2 + 2) = v4;
    v8 = (v4 - 1);
    if ( v4 < 1 )
      goto LABEL_20;
  }
  v9 = *v2;
  v10 = v8 + 1;
  v11 = &v6[4 * v7];
  if ( (v8 + 1) < 8 )
  {
    for ( i = v4; i > 0; --i )
    {
LABEL_19:
      v21 = *v9;
      v9 += 4;
      *v11 = v21;
      v11 += 4;
    }
    goto LABEL_20;
  }
  if ( v11 < &v9[4 * v8 + 4] )
  {
    v13 = v9 >= &v6[4 * v7 + 4 + 4 * v8];
    i = v4;
    if ( !v13 )
      goto LABEL_19;
  }
  v14 = 4 * (v10 & 0x1FFFFFFF8LL);
  i = v4 - (v10 & 0xFFFFFFF8);
  v15 = &v6[4 * v7 + 16];
  v16 = &v9[v14];
  v11 += v14;
  v17 = (v9 + 16);
  v18 = v10 & 0x1FFFFFFF8LL;
  do
  {
    v19 = *(v17 - 1);
    v20 = *v17;
    v18 -= 8;
    v17 += 2;
    *(v15 - 1) = v19;
    *v15 = v20;
    v15 += 32;
  }
  while ( v18 );
  v9 = v16;
  if ( v10 != (v10 & 0x1FFFFFFF8LL) )
    goto LABEL_19;
LABEL_20:
  *(a2 + 3) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009D4524) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009E0554) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::add(__int64 a1, int *a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  int v23; // w8
  int *v24; // x9

  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_21;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_21;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  v7 = ___Znam(v6);
  v8 = *v2;
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) < 8 )
    {
      v12 = *v2;
      v13 = v7;
      do
      {
LABEL_17:
        v22 = *v12++;
        --v4;
        *v13++ = v22;
      }
      while ( v4 > 0 );
      goto LABEL_18;
    }
    v14 = 4 * v9 + 4;
    if ( v7 < v8 + v14 )
    {
      v15 = v7 + v14 > v8;
      v12 = *v2;
      v13 = v7;
      if ( v15 )
        goto LABEL_17;
    }
    v16 = v11 & 0x1FFFFFFF8LL;
    v17 = (v7 + 16);
    v4 -= v11 & 0xFFFFFFF8;
    v12 = &v8[v16];
    v13 = (v7 + v16 * 4);
    v18 = (v8 + 4);
    v19 = v11 & 0x1FFFFFFF8LL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 8;
      v18 += 2;
      *(v17 - 1) = v20;
      *v17 = v21;
      v17 += 2;
    }
    while ( v19 );
    if ( v11 != (v11 & 0x1FFFFFFF8LL) )
      goto LABEL_17;
  }
LABEL_18:
  if ( v8 )
    ___ZdaPv(v8);
  v4 = *(v2 + 12);
  *v2 = v10;
  *(v2 + 8) = v5;
LABEL_21:
  v23 = *a2;
  v24 = *v2;
  *(v2 + 12) = v4 + 1;
  v24[v4] = v23;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009F19A0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + 4LL * a2;
}

//----- (0000000000A0AB00) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::resize(__int64 a1, int a2)
{
  __int64 v2; // x21
  __int64 v4; // x0
  unsigned __int64 v5; // x0
  int v6; // w9
  int *v7; // x8
  unsigned __int64 v8; // x20
  __int64 v9; // x10
  __int64 v10; // x12
  int *v11; // x10
  _DWORD *v12; // x11
  __int64 v13; // x10
  bool v14; // cc
  __int64 v15; // x11
  _OWORD *v16; // x14
  __int128 *v17; // x15
  __int64 v18; // x16
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    goto LABEL_17;
  if ( a2 >> 62 )
    v4 = -1;
  else
    v4 = 4LL * a2;
  v5 = ___Znam(v4);
  v6 = *(v2 + 12);
  v7 = *v2;
  v8 = v5;
  v9 = (v6 - 1);
  if ( v6 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) < 8 )
    {
      v11 = *v2;
      v12 = v5;
      do
      {
LABEL_13:
        v21 = *v11++;
        --v6;
        *v12++ = v21;
      }
      while ( v6 > 0 );
      goto LABEL_14;
    }
    v13 = 4 * v9 + 4;
    if ( v5 < v7 + v13 )
    {
      v14 = v5 + v13 > v7;
      v11 = *v2;
      v12 = v5;
      if ( v14 )
        goto LABEL_13;
    }
    v15 = v10 & 0x1FFFFFFF8LL;
    v16 = (v5 + 16);
    v6 -= v10 & 0xFFFFFFF8;
    v11 = &v7[v15];
    v12 = (v5 + v15 * 4);
    v17 = (v7 + 4);
    v18 = v10 & 0x1FFFFFFF8LL;
    do
    {
      v19 = *(v17 - 1);
      v20 = *v17;
      v18 -= 8;
      v17 += 2;
      *(v16 - 1) = v19;
      *v16 = v20;
      v16 += 2;
    }
    while ( v18 );
    if ( v10 != (v10 & 0x1FFFFFFF8LL) )
      goto LABEL_13;
  }
LABEL_14:
  if ( v7 )
    ___ZdaPv(v7);
  *v2 = v8;
  *(v2 + 8) = a2;
LABEL_17:
  *(v2 + 12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A0E8BC) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::capacity(__int64 a1, int a2)
{
  __int64 v2; // x21
  __int64 v4; // x0
  unsigned __int64 v5; // x0
  int v6; // w9
  int *v7; // x8
  unsigned __int64 v8; // x20
  __int64 v9; // x10
  __int64 v10; // x12
  int *v11; // x10
  _DWORD *v12; // x11
  __int64 v13; // x10
  bool v14; // cc
  __int64 v15; // x11
  _OWORD *v16; // x14
  __int128 *v17; // x15
  __int64 v18; // x16
  __int128 v19; // q0
  __int128 v20; // q1
  int v21; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    return;
  if ( a2 >> 62 )
    v4 = -1;
  else
    v4 = 4LL * a2;
  v5 = ___Znam(v4);
  v6 = *(v2 + 12);
  v7 = *v2;
  v8 = v5;
  v9 = (v6 - 1);
  if ( v6 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) >= 8 )
    {
      v13 = 4 * v9 + 4;
      if ( v5 >= v7 + v13 || (v14 = v5 + v13 > v7, v11 = *v2, v12 = v5, !v14) )
      {
        v15 = v10 & 0x1FFFFFFF8LL;
        v16 = (v5 + 16);
        v6 -= v10 & 0xFFFFFFF8;
        v11 = &v7[v15];
        v12 = (v5 + v15 * 4);
        v17 = (v7 + 4);
        v18 = v10 & 0x1FFFFFFF8LL;
        do
        {
          v19 = *(v17 - 1);
          v20 = *v17;
          v18 -= 8;
          v17 += 2;
          *(v16 - 1) = v19;
          *v16 = v20;
          v16 += 2;
        }
        while ( v18 );
        if ( v10 == (v10 & 0x1FFFFFFF8LL) )
          goto LABEL_14;
      }
    }
    else
    {
      v11 = *v2;
      v12 = v5;
    }
    do
    {
      v21 = *v11++;
      --v6;
      *v12++ = v21;
    }
    while ( v6 > 0 );
  }
LABEL_14:
  if ( v7 )
    ___ZdaPv(v7);
  *v2 = v8;
  *(v2 + 8) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A230E4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A4B20C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::swap(__int64 result, int a2, int a3)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8
  int v6; // w12

  v3 = 4LL * a2;
  v4 = 4LL * a3;
  v5 = **(result + 8);
  v6 = *(v5 + v3);
  *(v5 + v3) = *(v5 + v4);
  *(v5 + v4) = v6;
  return result;
}

//----- (0000000000A4E328) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(a1, &ZZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default);
}
// 1211428: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorIi14LogicArrayListIiEE15addDefaultValueEvE8_default;

//----- (0000000000A69D28) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,LogicArrayList<int>>::erase(__int64 result, int a2)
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
  _DWORD *v11; // x9

  v2 = *(result + 8);
  v3 = *(v2 + 3);
  v4 = *v2;
  v5 = v3 - 1 - a2;
  *(v2 + 3) = v3 - 1;
  if ( v3 - 1 > a2 && v5 >= 1 )
  {
    v6 = (v3 - a2 - 2) + 1LL;
    v7 = v4 + 4LL * a2;
    if ( v6 < 8 )
      goto LABEL_7;
    v5 -= v6 & 0xFFFFFFF8;
    v7 += 4 * (v6 & 0x1FFFFFFF8LL);
    v8 = (v4 + 4LL * a2 + 16);
    v9 = v6 & 0x1FFFFFFF8LL;
    do
    {
      v10 = *(v8 + 4);
      v9 -= 8;
      *(v8 - 1) = *(v8 - 12);
      *v8 = v10;
      v8 += 2;
    }
    while ( v9 );
    if ( v6 != (v6 & 0x1FFFFFFF8LL) )
    {
LABEL_7:
      v11 = (v7 + 4);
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
