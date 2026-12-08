//
// Group: DatabindUtilArrayAccessorVector2floatLogicArrayListVector2float
// Total functions: 13
//

//----- (00000000009803A8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::get(
        __int64 a1,
        int a2)
{
  return **(a1 + 8) + 8LL * a2;
}

//----- (0000000000990304) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::addDefaultValue(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
}
// 120CB30: using guessed type char ZGVZN8Databind4Util13ArrayAccessorI7Vector2IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default;

//----- (000000000099AB70) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009ACF44) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::swap(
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

//----- (00000000009B3514) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::resize(
        __int64 a1,
        int a2)
{
  __int64 v2; // x21
  __int64 v4; // x0
  char *v5; // x0
  char *v6; // x20
  int v7; // w8
  __int64 *v8; // x0
  __int64 v9; // x9
  __int64 v10; // x10
  char *v11; // x9
  __int64 v12; // x9
  bool v13; // cc
  __int64 v14; // x9
  _OWORD *v15; // x13
  __int64 *v16; // x12
  __int128 *v17; // x14
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  __int64 v21; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    goto LABEL_20;
  if ( a2 >> 61 )
    v4 = -1;
  else
    v4 = 8LL * a2;
  v5 = ___Znam(v4);
  v6 = v5;
  if ( a2 )
    __memset(v5, 0, 8LL * a2);
  v7 = *(v2 + 12);
  v8 = *v2;
  v9 = (v7 - 1);
  if ( v7 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v12 = 8 * v9 + 8;
      if ( v6 >= v8 + v12 || (v13 = &v6[v12] > v8, v11 = v6, !v13) )
      {
        v14 = v10 & 0x1FFFFFFFCLL;
        v15 = v6 + 16;
        v7 -= v10 & 0xFFFFFFFC;
        v16 = &v8[v14];
        v11 = &v6[v14 * 8];
        v17 = (v8 + 2);
        v18 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v19 = *(v17 - 1);
          v20 = *v17;
          v18 -= 4;
          v17 += 2;
          *(v15 - 1) = v19;
          *v15 = v20;
          v15 += 2;
        }
        while ( v18 );
        v8 = v16;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_16;
      }
    }
    else
    {
      v11 = v6;
    }
    do
    {
      v21 = *v8++;
      --v7;
      *v11 = v21;
      v11 += 8;
    }
    while ( v7 > 0 );
LABEL_16:
    v8 = *v2;
  }
  if ( v8 )
    ___ZdaPv(v8);
  *v2 = v6;
  *(v2 + 8) = a2;
LABEL_20:
  *(v2 + 12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009BBDC8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::set(
        __int64 result,
        int a2,
        _QWORD *a3)
{
  *(**(result + 8) + 8LL * a2) = *a3;
  return result;
}

//----- (00000000009CCC0C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::erase(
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

//----- (0000000000A0E258) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A255F8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::copy(
        __int64 a1,
        char **a2)
{
  __int64 v2; // x23
  int v4; // w22
  __int64 v5; // x0
  char *v6; // x0
  char *v7; // x20
  __int64 v8; // x12
  __int64 v9; // x10
  char *v10; // x9
  __int64 v11; // x11
  char *v12; // x8
  int i; // w10
  bool v14; // cf
  __int64 v15; // x15
  char *v16; // x14
  char *v17; // x12
  __int128 *v18; // x9
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1

  *(a2 + 3) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( *(a2 + 2) >= v4 )
  {
    v7 = *a2;
    v8 = 0;
    v9 = (v4 - 1);
    if ( v4 < 1 )
      goto LABEL_22;
  }
  else
  {
    if ( v4 >> 61 )
      v5 = -1;
    else
      v5 = 8LL * v4;
    v6 = ___Znam(v5);
    v7 = v6;
    if ( v4 )
      __memset(v6, 0, 8LL * v4);
    if ( *a2 )
    {
      ___ZdaPv(*a2);
      v8 = *(a2 + 3);
    }
    else
    {
      v8 = 0;
    }
    *a2 = v7;
    *(a2 + 2) = v4;
    v9 = (v4 - 1);
    if ( v4 < 1 )
      goto LABEL_22;
  }
  v10 = *v2;
  v11 = v9 + 1;
  v12 = &v7[8 * v8];
  if ( (v9 + 1) < 4 )
  {
    for ( i = v4; i > 0; --i )
    {
LABEL_21:
      v22 = *v10;
      v10 += 8;
      *v12 = v22;
      v12 += 8;
    }
    goto LABEL_22;
  }
  if ( v12 < &v10[8 * v9 + 8] )
  {
    v14 = v10 >= &v7[8 * v8 + 8 + 8 * v9];
    i = v4;
    if ( !v14 )
      goto LABEL_21;
  }
  v15 = 8 * (v11 & 0x1FFFFFFFCLL);
  i = v4 - (v11 & 0xFFFFFFFC);
  v16 = &v7[8 * v8 + 16];
  v17 = &v10[v15];
  v12 += v15;
  v18 = (v10 + 16);
  v19 = v11 & 0x1FFFFFFFCLL;
  do
  {
    v20 = *(v18 - 1);
    v21 = *v18;
    v19 -= 4;
    v18 += 2;
    *(v16 - 1) = v20;
    *v16 = v21;
    v16 += 32;
  }
  while ( v19 );
  v10 = v17;
  if ( v11 != (v11 & 0x1FFFFFFFCLL) )
    goto LABEL_21;
LABEL_22:
  *(a2 + 3) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A2A1AC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A3B094) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::add(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // x22
  int v4; // w23
  int v5; // w24
  __int64 v6; // x0
  char *v7; // x20
  __int64 *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  char *v11; // x8
  __int64 v12; // x8
  bool v13; // cc
  __int64 v14; // x8
  _OWORD *v15; // x12
  __int64 *v16; // x11
  __int128 *v17; // x13
  __int64 v18; // x14
  __int128 v19; // q0
  __int128 v20; // q1
  __int64 v21; // t1

  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_22;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  __memset(v7, 0, 8LL * v5);
  v8 = *v2;
  v9 = (v4 - 1);
  if ( v4 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v12 = 8 * v9 + 8;
      if ( v7 >= v8 + v12 || (v13 = &v7[v12] > v8, v11 = v7, !v13) )
      {
        v14 = v10 & 0x1FFFFFFFCLL;
        v15 = v7 + 16;
        v4 -= v10 & 0xFFFFFFFC;
        v16 = &v8[v14];
        v11 = &v7[v14 * 8];
        v17 = (v8 + 2);
        v18 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v19 = *(v17 - 1);
          v20 = *v17;
          v18 -= 4;
          v17 += 2;
          *(v15 - 1) = v19;
          *v15 = v20;
          v15 += 2;
        }
        while ( v18 );
        v8 = v16;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v11 = v7;
    }
    do
    {
      v21 = *v8++;
      --v4;
      *v11 = v21;
      v11 += 8;
    }
    while ( v4 > 0 );
LABEL_18:
    v8 = *v2;
  }
  if ( v8 )
    ___ZdaPv(v8);
  v4 = *(v2 + 12);
  *v2 = v7;
  *(v2 + 8) = v5;
LABEL_22:
  *(v2 + 12) = v4 + 1;
  *(*v2 + 8LL * v4) = *a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A41A9C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (0000000000A4717C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector2<float>,LogicArrayList<Vector2<float>>>::capacity(
        __int64 a1,
        int a2)
{
  __int64 v2; // x21
  __int64 v4; // x0
  char *v5; // x0
  char *v6; // x20
  int v7; // w8
  __int64 *v8; // x0
  __int64 v9; // x9
  __int64 v10; // x10
  char *v11; // x9
  __int64 v12; // x9
  bool v13; // cc
  __int64 v14; // x9
  _OWORD *v15; // x13
  __int64 *v16; // x12
  __int128 *v17; // x14
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  __int64 v21; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) >= a2 )
    return;
  if ( a2 >> 61 )
    v4 = -1;
  else
    v4 = 8LL * a2;
  v5 = ___Znam(v4);
  v6 = v5;
  if ( a2 )
    __memset(v5, 0, 8LL * a2);
  v7 = *(v2 + 12);
  v8 = *v2;
  v9 = (v7 - 1);
  if ( v7 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v12 = 8 * v9 + 8;
      if ( v6 >= v8 + v12 || (v13 = &v6[v12] > v8, v11 = v6, !v13) )
      {
        v14 = v10 & 0x1FFFFFFFCLL;
        v15 = v6 + 16;
        v7 -= v10 & 0xFFFFFFFC;
        v16 = &v8[v14];
        v11 = &v6[v14 * 8];
        v17 = (v8 + 2);
        v18 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v19 = *(v17 - 1);
          v20 = *v17;
          v18 -= 4;
          v17 += 2;
          *(v15 - 1) = v19;
          *v15 = v20;
          v15 += 2;
        }
        while ( v18 );
        v8 = v16;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_16;
      }
    }
    else
    {
      v11 = v6;
    }
    do
    {
      v21 = *v8++;
      --v7;
      *v11 = v21;
      v11 += 8;
    }
    while ( v7 > 0 );
LABEL_16:
    v8 = *v2;
  }
  if ( v8 )
    ___ZdaPv(v8);
  *v2 = v6;
  *(v2 + 8) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
