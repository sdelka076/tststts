//
// Group: DatabindUtilArrayAccessorboolLogicArrayListbool
// Total functions: 13
//

//----- (0000000000983020) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default[0] = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(a1, ZZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default);
}
// 12119B9: using guessed type _BYTE ZZN8Databind4Util13ArrayAccessorIb14LogicArrayListIbEE15addDefaultValueEvE8_default[7];

//----- (0000000000992F38) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::resize(__int64 a1, int a2)
{
  unsigned __int64 *v2; // x21
  unsigned __int64 v4; // x0
  int v5; // w9
  char *v6; // x8
  unsigned __int64 v7; // x20
  __int64 v8; // x10
  __int64 v9; // x12
  char *v10; // x10
  _BYTE *v11; // x11
  __int64 v12; // x10
  bool v13; // cf
  _OWORD *v14; // x14
  __int128 *v15; // x15
  __int64 v16; // x16
  __int128 v17; // q0
  __int128 v18; // q1
  char v19; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 2) >= a2 )
    goto LABEL_15;
  v4 = ___Znam(a2);
  v5 = *(v2 + 3);
  v6 = *v2;
  v7 = v4;
  v8 = (v5 - 1);
  if ( v5 >= 1 )
  {
    v9 = v8 + 1;
    if ( (v8 + 1) < 0x20 )
    {
      v10 = *v2;
      v11 = v4;
      do
      {
LABEL_11:
        v19 = *v10++;
        --v5;
        *v11++ = v19;
      }
      while ( v5 > 0 );
      goto LABEL_12;
    }
    v12 = v8 + 1;
    if ( v4 < &v6[v12] )
    {
      v13 = v6 >= v4 + v12;
      v10 = *v2;
      v11 = v4;
      if ( !v13 )
        goto LABEL_11;
    }
    v14 = (v4 + 16);
    v5 -= v9 & 0xFFFFFFE0;
    v10 = &v6[v9 & 0x1FFFFFFE0LL];
    v11 = (v4 + (v9 & 0x1FFFFFFE0LL));
    v15 = (v6 + 16);
    v16 = v9 & 0x1FFFFFFE0LL;
    do
    {
      v17 = *(v15 - 1);
      v18 = *v15;
      v16 -= 32;
      v15 += 2;
      *(v14 - 1) = v17;
      *v14 = v18;
      v14 += 2;
    }
    while ( v16 );
    if ( v9 != (v9 & 0x1FFFFFFE0LL) )
      goto LABEL_11;
  }
LABEL_12:
  if ( v6 )
    ___ZdaPv(v6);
  *v2 = v7;
  *(v2 + 2) = a2;
LABEL_15:
  *(v2 + 3) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000997B90) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000009B03E4) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::add(__int64 a1, char *a2)
{
  unsigned __int64 *v2; // x21
  int v4; // w22
  int v5; // w23
  unsigned __int64 v6; // x0
  char *v7; // x8
  __int64 v8; // x13
  unsigned __int64 v9; // x20
  __int64 v10; // x12
  int v11; // w9
  char *v12; // x10
  _BYTE *v13; // x11
  _OWORD *v14; // x14
  __int128 *v15; // x15
  __int64 v16; // x16
  __int128 v17; // q0
  __int128 v18; // q1
  char v19; // t1
  char v20; // w8
  char *v21; // x9

  v2 = *(a1 + 8);
  v4 = *(v2 + 3);
  if ( v4 == *(v2 + 2) )
  {
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 < v5 )
    {
      v6 = ___Znam(v5);
      v7 = *v2;
      v8 = (v4 - 1);
      v9 = v6;
      if ( v4 >= 1 )
      {
        v10 = v8 + 1;
        v11 = v4;
        v12 = *v2;
        v13 = v6;
        if ( (v8 + 1) < 0x20 )
          goto LABEL_20;
        if ( v6 < &v7[v8 + 1] )
        {
          v11 = v4;
          v12 = *v2;
          v13 = v6;
          if ( v7 < v6 + v8 + 1 )
            goto LABEL_20;
        }
        v14 = (v6 + 16);
        v11 = v4 - (v10 & 0xFFFFFFE0);
        v12 = &v7[v10 & 0x1FFFFFFE0LL];
        v13 = (v6 + (v10 & 0x1FFFFFFE0LL));
        v15 = (v7 + 16);
        v16 = v10 & 0x1FFFFFFE0LL;
        do
        {
          v17 = *(v15 - 1);
          v18 = *v15;
          v16 -= 32;
          v15 += 2;
          *(v14 - 1) = v17;
          *v14 = v18;
          v14 += 2;
        }
        while ( v16 );
        if ( v10 != (v10 & 0x1FFFFFFE0LL) )
        {
LABEL_20:
          do
          {
            v19 = *v12++;
            --v11;
            *v13++ = v19;
          }
          while ( v11 > 0 );
        }
      }
      if ( v7 )
      {
        ___ZdaPv(v7);
        v4 = *(v2 + 3);
      }
      *v2 = v9;
      *(v2 + 2) = v5;
    }
  }
  v20 = *a2;
  v21 = *v2;
  *(v2 + 3) = v4 + 1;
  v21[v4] = v20;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009CD378) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::capacity(__int64 a1, int a2)
{
  unsigned __int64 *v2; // x21
  unsigned __int64 v4; // x0
  int v5; // w9
  char *v6; // x8
  unsigned __int64 v7; // x20
  __int64 v8; // x10
  __int64 v9; // x12
  char *v10; // x10
  _BYTE *v11; // x11
  __int64 v12; // x10
  bool v13; // cf
  _OWORD *v14; // x14
  __int128 *v15; // x15
  __int64 v16; // x16
  __int128 v17; // q0
  __int128 v18; // q1
  char v19; // t1

  v2 = *(a1 + 8);
  if ( *(v2 + 2) >= a2 )
    return;
  v4 = ___Znam(a2);
  v5 = *(v2 + 3);
  v6 = *v2;
  v7 = v4;
  v8 = (v5 - 1);
  if ( v5 >= 1 )
  {
    v9 = v8 + 1;
    if ( (v8 + 1) >= 0x20 )
    {
      v12 = v8 + 1;
      if ( v4 >= &v6[v12] || (v13 = v6 >= v4 + v12, v10 = *v2, v11 = v4, v13) )
      {
        v14 = (v4 + 16);
        v5 -= v9 & 0xFFFFFFE0;
        v10 = &v6[v9 & 0x1FFFFFFE0LL];
        v11 = (v4 + (v9 & 0x1FFFFFFE0LL));
        v15 = (v6 + 16);
        v16 = v9 & 0x1FFFFFFE0LL;
        do
        {
          v17 = *(v15 - 1);
          v18 = *v15;
          v16 -= 32;
          v15 += 2;
          *(v14 - 1) = v17;
          *v14 = v18;
          v14 += 2;
        }
        while ( v16 );
        if ( v9 == (v9 & 0x1FFFFFFE0LL) )
          goto LABEL_12;
      }
    }
    else
    {
      v10 = *v2;
      v11 = v4;
    }
    do
    {
      v19 = *v10++;
      --v5;
      *v11++ = v19;
    }
    while ( v5 > 0 );
  }
LABEL_12:
  if ( v6 )
    ___ZdaPv(v6);
  *v2 = v7;
  *(v2 + 2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009CFF18) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::set(__int64 result, int a2, _BYTE *a3)
{
  *(**(result + 8) + a2) = *a3;
  return result;
}

//----- (00000000009E06F0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + a2;
}

//----- (00000000009F1138) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::copy(__int64 a1, char **a2)
{
  __int64 v2; // x22
  int v4; // w21
  __int64 v5; // x0
  char *v6; // x8
  char *v7; // x20
  __int64 v8; // x10
  char *v9; // x9
  __int64 v10; // x13
  __int64 v11; // x11
  char *v12; // x8
  int v13; // w10
  bool v14; // cf
  char *v15; // x14
  char *v16; // x13
  _OWORD *v17; // x14
  __int128 *v18; // x9
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  char v22; // t1

  *(a2 + 3) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  if ( *(a2 + 2) >= v4 )
  {
    v7 = *a2;
    LODWORD(v6) = 0;
    v8 = (v4 - 1);
    if ( v4 < 1 )
      goto LABEL_16;
LABEL_7:
    v9 = *v2;
    v10 = v6;
    v11 = v8 + 1;
    v12 = &v7[v6];
    if ( (v8 + 1) >= 0x20 )
    {
      if ( v12 >= &v9[v8 + 1] || (v14 = v9 >= &v7[v10 + 1 + v8], v13 = v4, v14) )
      {
        v15 = &v7[v10];
        v13 = v4 - (v11 & 0xFFFFFFE0);
        v16 = &v9[v11 & 0x1FFFFFFE0LL];
        v12 += v11 & 0x1FFFFFFE0LL;
        v17 = v15 + 16;
        v18 = (v9 + 16);
        v19 = v11 & 0x1FFFFFFE0LL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 32;
          v18 += 2;
          *(v17 - 1) = v20;
          *v17 = v21;
          v17 += 2;
        }
        while ( v19 );
        v9 = v16;
        if ( v11 == (v11 & 0x1FFFFFFE0LL) )
          goto LABEL_16;
      }
    }
    else
    {
      v13 = v4;
    }
    do
    {
      v22 = *v9++;
      --v13;
      *v12++ = v22;
    }
    while ( v13 > 0 );
    goto LABEL_16;
  }
  v5 = ___Znam(v4);
  v6 = *a2;
  v7 = v5;
  if ( *a2 )
  {
    ___ZdaPv(*a2);
    LODWORD(v6) = *(a2 + 3);
  }
  *a2 = v7;
  *(a2 + 2) = v4;
  v8 = (v4 - 1);
  if ( v4 >= 1 )
    goto LABEL_7;
LABEL_16:
  *(a2 + 3) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009F449C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000009FF5AC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (0000000000A0BAB0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::swap(__int64 result, int a2, int a3)
{
  __int64 v3; // x8
  char v4; // w12

  v3 = **(result + 8);
  v4 = *(v3 + a2);
  *(v3 + a2) = *(v3 + a3);
  *(v3 + a3) = v4;
  return result;
}

//----- (0000000000A2417C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (0000000000A6D0B8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,LogicArrayList<bool>>::erase(__int64 result, int a2)
{
  __int64 *v2; // x10
  int v3; // w9
  __int64 v4; // x12
  int v5; // w8
  unsigned __int64 v6; // x10
  __int64 v7; // x9
  __int128 *v8; // x12
  __int64 v9; // x13
  __int128 v10; // q1
  _BYTE *v11; // x9

  v2 = *(result + 8);
  v3 = *(v2 + 3);
  v4 = *v2;
  v5 = v3 - 1 - a2;
  *(v2 + 3) = v3 - 1;
  if ( v3 - 1 > a2 && v5 >= 1 )
  {
    v6 = (v3 - a2 - 2) + 1LL;
    v7 = v4 + a2;
    if ( v6 < 0x20 )
      goto LABEL_7;
    v5 -= v6 & 0xFFFFFFE0;
    v7 += v6 & 0x1FFFFFFE0LL;
    v8 = (v4 + a2 + 17);
    v9 = v6 & 0x1FFFFFFE0LL;
    do
    {
      v10 = *v8;
      v9 -= 32;
      *(v8 - 17) = *(v8 - 1);
      *(v8 - 1) = v10;
      v8 += 2;
    }
    while ( v9 );
    if ( v6 != (v6 & 0x1FFFFFFE0LL) )
    {
LABEL_7:
      v11 = (v7 + 1);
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
