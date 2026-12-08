//
// Group: DatabindUtilArrayAccessorVector3floatLogicArrayListVector3float
// Total functions: 13
//

//----- (000000000098DA6C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009A73B0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (00000000009ACA48) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::addDefaultValue(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default = 0;
      unk_120B328 = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default);
}
// 120B320: using guessed type _QWORD ZZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default;
// 120B710: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfE14LogicArrayListIS3_EE15addDefaultValueEvE8_default;

//----- (00000000009CFE90) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::erase(
        __int64 result,
        int a2)
{
  __int64 *v2; // x10
  __int64 v3; // x9
  int v4; // w11
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x9
  __int64 v8; // t1
  int v9; // w12

  v2 = *(result + 8);
  v3 = *v2;
  v4 = *(v2 + 3) - 1;
  v5 = v4 - a2;
  *(v2 + 3) = v4;
  if ( v4 > a2 && v5 >= 1 )
  {
    v6 = v3 + 12LL * a2;
    v7 = v6;
    do
    {
      v8 = *(v7 + 12);
      v7 += 12;
      v9 = *(v6 + 20);
      --v5;
      *v6 = v8;
      *(v6 + 8) = v9;
      v6 = v7;
    }
    while ( v5 > 0 );
  }
  return result;
}

//----- (00000000009D2AA0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::get(
        __int64 a1,
        int a2)
{
  return **(a1 + 8) + 12LL * a2;
}

//----- (0000000000A04A54) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A1FBF8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::copy(
        __int64 a1,
        char **a2)
{
  __int64 **v2; // x22
  int v4; // w21
  __int64 v5; // x0
  char *v6; // x0
  char *v7; // x20
  __int64 v8; // x8
  __int64 *v9; // x9
  char *v10; // x10
  int v11; // w8
  int v12; // w11
  __int64 v13; // t1

  *(a2 + 3) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 3);
  if ( *(a2 + 2) >= v4 )
  {
    v7 = *a2;
    v8 = 0;
    if ( v4 < 1 )
      goto LABEL_15;
    goto LABEL_13;
  }
  if ( is_mul_ok(v4, 0xCu) )
    v5 = 12LL * v4;
  else
    v5 = -1;
  v6 = ___Znam(v5);
  v7 = v6;
  if ( v4 )
    __memset(v6, 0, 12 * ((12LL * v4 - 12) / 0xCuLL) + 12);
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
  if ( v4 >= 1 )
  {
LABEL_13:
    v9 = *v2;
    v10 = &v7[12 * v8];
    v11 = v4;
    do
    {
      v12 = *(v9 + 2);
      v13 = *v9;
      v9 = (v9 + 12);
      --v11;
      *(v10 + 2) = v12;
      *v10 = v13;
      v10 += 12;
    }
    while ( v11 > 0 );
  }
LABEL_15:
  *(a2 + 3) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A3642C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::resize(
        __int64 a1,
        int a2)
{
  __int64 v2; // x21
  __int64 v4; // x22
  __int64 v5; // x0
  _DWORD *v6; // x0
  _DWORD *v7; // x20
  int v8; // w8
  _DWORD *v9; // x0
  _DWORD *v10; // x9
  int v11; // w10
  __int64 v12; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) < a2 )
  {
    v4 = 12LL * a2;
    if ( is_mul_ok(a2, 0xCu) )
      v5 = 12LL * a2;
    else
      v5 = -1;
    v6 = ___Znam(v5);
    v7 = v6;
    if ( a2 )
      __memset(v6, 0, 12 * ((v4 - 12) / 0xCuLL) + 12);
    v8 = *(v2 + 12);
    v9 = *v2;
    if ( v8 >= 1 )
    {
      v10 = v7;
      do
      {
        v11 = v9[2];
        v12 = *v9;
        v9 += 3;
        --v8;
        v10[2] = v11;
        *v10 = v12;
        v10 += 3;
      }
      while ( v8 > 0 );
      v9 = *v2;
    }
    if ( v9 )
      ___ZdaPv(v9);
    *v2 = v7;
    *(v2 + 8) = a2;
  }
  *(v2 + 12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A40174) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::capacity(
        __int64 a1,
        int a2)
{
  __int64 v2; // x21
  __int64 v4; // x22
  __int64 v5; // x0
  _DWORD *v6; // x0
  _DWORD *v7; // x20
  int v8; // w8
  _DWORD *v9; // x0
  _DWORD *v10; // x9
  int v11; // w10
  __int64 v12; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) < a2 )
  {
    v4 = 12LL * a2;
    if ( is_mul_ok(a2, 0xCu) )
      v5 = 12LL * a2;
    else
      v5 = -1;
    v6 = ___Znam(v5);
    v7 = v6;
    if ( a2 )
      __memset(v6, 0, 12 * ((v4 - 12) / 0xCuLL) + 12);
    v8 = *(v2 + 12);
    v9 = *v2;
    if ( v8 >= 1 )
    {
      v10 = v7;
      do
      {
        v11 = v9[2];
        v12 = *v9;
        v9 += 3;
        --v8;
        v10[2] = v11;
        *v10 = v12;
        v10 += 3;
      }
      while ( v8 > 0 );
      v9 = *v2;
    }
    if ( v9 )
      ___ZdaPv(v9);
    *v2 = v7;
    *(v2 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A4CDF4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A5A0AC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::swap(
        __int64 result,
        int a2,
        int a3)
{
  __int64 v3; // x8
  __int64 *v4; // x10
  __int64 *v5; // x8
  __int64 v6; // x11
  __int64 v7; // [xsp+0h] [xbp-10h]
  int v8; // [xsp+8h] [xbp-8h]

  v3 = **(result + 8);
  v4 = (v3 + 12LL * a2);
  v5 = (v3 + 12LL * a3);
  v8 = *(v4 + 2);
  v7 = *v4;
  v6 = *v5;
  *(v4 + 2) = *(v5 + 2);
  *v4 = v6;
  *v5 = v7;
  *(v5 + 2) = v8;
  return result;
}

//----- (0000000000A619A0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::set(
        __int64 result,
        int a2,
        __int64 *a3)
{
  __int64 v3; // x10
  __int64 v4; // x8

  v3 = *a3;
  v4 = **(result + 8) + 12LL * a2;
  *(v4 + 8) = *(a3 + 2);
  *v4 = v3;
  return result;
}

//----- (0000000000A64C6C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,LogicArrayList<Vector3<float>>>::add(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  void *v7; // x20
  _DWORD *v8; // x0
  _DWORD *v9; // x8
  int v10; // w9
  __int64 v11; // t1
  _DWORD *v12; // x8
  __int64 v13; // x10
  _DWORD *v14; // x8

  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( v4 == *(v2 + 8) )
  {
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 < v5 )
    {
      if ( is_mul_ok(v5, 0xCu) )
        v6 = 12LL * v5;
      else
        v6 = -1;
      v7 = ___Znam(v6);
      __memset(v7, 0, 12 * ((12LL * v5 - 12) / 0xCuLL) + 12);
      v8 = *v2;
      if ( v4 >= 1 )
      {
        v9 = v7;
        do
        {
          v10 = v8[2];
          v11 = *v8;
          v8 += 3;
          --v4;
          v9[2] = v10;
          *v9 = v11;
          v9 += 3;
        }
        while ( v4 > 0 );
        v8 = *v2;
      }
      if ( v8 )
        ___ZdaPv(v8);
      v4 = *(v2 + 12);
      *v2 = v7;
      *(v2 + 8) = v5;
    }
  }
  v12 = *v2;
  *(v2 + 12) = v4 + 1;
  v13 = *a2;
  v14 = &v12[3 * v4];
  v14[2] = *(a2 + 2);
  *v14 = v13;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
