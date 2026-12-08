//
// Group: DatabindUtilArrayAccessorLogicVector3LogicArrayListLogicVector3
// Total functions: 13
//

//----- (000000000099E5DC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::set(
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

//----- (00000000009BFDC0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009CB48C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::addDefaultValue(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+0h] [xbp-20h] BYREF
  int v5; // [xsp+8h] [xbp-18h]
  __int64 v6; // [xsp+18h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v6 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default);
    a1 = v6;
    if ( v3 )
    {
      LogicVector3::LogicVector3(&v4, 0, 0, 0);
      ZZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default = v4;
      unk_120CD00 = v5;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default);
      a1 = v6;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default);
}
// 120CCF8: using guessed type _QWORD ZZN8Databind4Util13ArrayAccessorI12LogicVector314LogicArrayListIS2_EE15addDefaultValueEvE8_default;

//----- (00000000009CE634) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (0000000000A04940) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::add(__int64 a1, __int64 *a2)
{
  __int64 v2; // x21
  int v4; // w8
  int v5; // w22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x24
  int v9; // w8
  _DWORD *v10; // x0
  __int64 v11; // x9
  int v12; // w10
  __int64 v13; // t1
  _DWORD *v14; // x9
  __int64 v15; // x11
  _DWORD *v16; // x8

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
      v8 = 0;
      do
      {
        LogicVector3::LogicVector3(v7 + v8);
        v8 += 12;
      }
      while ( 12LL * v5 != v8 );
      v9 = *(v2 + 12);
      v10 = *v2;
      if ( v9 >= 1 )
      {
        v11 = v7;
        do
        {
          v12 = v10[2];
          v13 = *v10;
          v10 += 3;
          --v9;
          *(v11 + 8) = v12;
          *v11 = v13;
          v11 += 12;
        }
        while ( v9 > 0 );
        v10 = *v2;
      }
      if ( v10 )
        ___ZdaPv(v10);
      v4 = *(v2 + 12);
      *v2 = v7;
      *(v2 + 8) = v5;
    }
  }
  v14 = *v2;
  *(v2 + 12) = v4 + 1;
  v15 = *a2;
  v16 = &v14[3 * v4];
  v16[2] = *(a2 + 2);
  *v16 = v15;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A11540) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::erase(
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

//----- (0000000000A1283C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::resize(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x23
  __int64 v8; // x21
  int v9; // w8
  _DWORD *v10; // x0
  __int64 v11; // x9
  int v12; // w10
  __int64 v13; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) < a2 )
  {
    if ( is_mul_ok(a2, 0xCu) )
      v4 = 12LL * a2;
    else
      v4 = -1;
    v5 = ___Znam(v4);
    v6 = v5;
    if ( a2 )
    {
      v7 = 12LL * a2;
      v8 = v5;
      do
      {
        LogicVector3::LogicVector3(v8);
        v7 -= 12;
        v8 += 12;
      }
      while ( v7 );
    }
    v9 = *(v2 + 12);
    v10 = *v2;
    if ( v9 >= 1 )
    {
      v11 = v6;
      do
      {
        v12 = v10[2];
        v13 = *v10;
        v10 += 3;
        --v9;
        *(v11 + 8) = v12;
        *v11 = v13;
        v11 += 12;
      }
      while ( v9 > 0 );
      v10 = *v2;
    }
    if ( v10 )
      ___ZdaPv(v10);
    *v2 = v6;
    *(v2 + 8) = a2;
  }
  *(v2 + 12) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A41508) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::capacity(__int64 a1, int a2)
{
  __int64 v2; // x22
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x23
  __int64 v8; // x21
  int v9; // w8
  _DWORD *v10; // x0
  __int64 v11; // x9
  int v12; // w10
  __int64 v13; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 8) < a2 )
  {
    if ( is_mul_ok(a2, 0xCu) )
      v4 = 12LL * a2;
    else
      v4 = -1;
    v5 = ___Znam(v4);
    v6 = v5;
    if ( a2 )
    {
      v7 = 12LL * a2;
      v8 = v5;
      do
      {
        LogicVector3::LogicVector3(v8);
        v7 -= 12;
        v8 += 12;
      }
      while ( v7 );
    }
    v9 = *(v2 + 12);
    v10 = *v2;
    if ( v9 >= 1 )
    {
      v11 = v6;
      do
      {
        v12 = v10[2];
        v13 = *v10;
        v10 += 3;
        --v9;
        *(v11 + 8) = v12;
        *v11 = v13;
        v11 += 12;
      }
      while ( v9 > 0 );
      v10 = *v2;
    }
    if ( v10 )
      ___ZdaPv(v10);
    *v2 = v6;
    *(v2 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A4A880) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + 12LL * a2;
}

//----- (0000000000A547FC) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::copy(__int64 a1, __int64 a2)
{
  __int64 **v2; // x23
  int v4; // w22
  __int64 v5; // x24
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  int v10; // w8
  _DWORD *v11; // x0
  __int64 v12; // x9
  int v13; // w10
  __int64 v14; // t1
  __int64 *v15; // x8
  __int64 v16; // x10
  int v17; // w9
  int v18; // w11
  __int64 v19; // t1

  *(a2 + 12) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 3);
  if ( *(a2 + 8) >= v4 )
    goto LABEL_15;
  v5 = 12LL * v4;
  if ( is_mul_ok(v4, 0xCu) )
    v6 = 12LL * v4;
  else
    v6 = -1;
  v7 = ___Znam(v6);
  v8 = v7;
  if ( v4 )
  {
    v9 = v7;
    do
    {
      LogicVector3::LogicVector3(v9);
      v5 -= 12;
      v9 += 12;
    }
    while ( v5 );
    v10 = *(a2 + 12);
    v11 = *a2;
    if ( v10 < 1 )
      goto LABEL_12;
    v12 = v8;
    do
    {
      v13 = v11[2];
      v14 = *v11;
      v11 += 3;
      --v10;
      *(v12 + 8) = v13;
      *v12 = v14;
      v12 += 12;
    }
    while ( v10 > 0 );
  }
  v11 = *a2;
LABEL_12:
  if ( v11 )
    ___ZdaPv(v11);
  *a2 = v8;
  *(a2 + 8) = v4;
LABEL_15:
  if ( v4 >= 1 )
  {
    v15 = *v2;
    v16 = *a2 + 12LL * *(a2 + 12);
    v17 = v4;
    do
    {
      v18 = *(v15 + 2);
      v19 = *v15;
      v15 = (v15 + 12);
      --v17;
      *(v16 + 8) = v18;
      *v16 = v19;
      v16 += 12;
    }
    while ( v17 > 0 );
  }
  *(a2 + 12) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A5EBF4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A61C7C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::swap(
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

//----- (0000000000A67E50) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector3,LogicArrayList<LogicVector3>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}
