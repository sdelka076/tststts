//
// Group: DatabindUtilArrayAccessorboolstdvectorbool
// Total functions: 13
//

//----- (0000000000983C30) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::add(__int64 a1, _BYTE *a2)
{
  __int64 *v2; // x19
  unsigned __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x1
  __int64 v9; // x9
  unsigned __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x8

  v2 = *(a1 + 8);
  v4 = v2[1];
  v5 = v2[2];
  if ( v4 == v5 << 6 )
  {
    if ( (v4 + 1) < 0 )
      __abort();
    if ( v4 > 0x3FFFFFFFFFFFFFFELL )
    {
      v8 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v6 = v5 << 7;
      v7 = (v4 + 64) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v6 >= v7 )
        v8 = v6;
      else
        v8 = v7;
    }
    std::vector<bool>::reserve(*(a1 + 8), v8);
    v4 = v2[1];
  }
  v2[1] = v4 + 1;
  v9 = *v2;
  v10 = v4 >> 6;
  v11 = 1LL << v4;
  if ( *a2 )
    v12 = *(v9 + 8 * v10) | v11;
  else
    v12 = *(v9 + 8 * v10) & ~v11;
  *(v9 + 8 * v10) = v12;
}

//----- (0000000000991570) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default[0] = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default);
}
// 120DEF8: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default;
// 1210B99: using guessed type _BYTE ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE15addDefaultValueEvE8_default[7];

//----- (00000000009AEA50) ----------------------------------------------------
_BYTE *__fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::get(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8

  v2 = *(a1 + 8);
  ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE3getEmE1t[0] = (*(*v2
                                                                                            + ((a2 >> 3)
                                                                                             & 0x1FFFFFFFFFFFFFF8LL))
                                                                                          & (1LL << a2)) != 0;
  return ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE3getEmE1t;
}
// 120ED68: using guessed type _BYTE ZZN8Databind4Util13ArrayAccessorIbNSt6__ndk16vectorIbNS2_9allocatorIbEEEEE3getEmE1t[8];

//----- (00000000009BE690) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::resize(__int64 a1, unsigned __int64 a2)
{
  return std::vector<bool>::resize(*(a1 + 8), a2, 0);
}

//----- (00000000009C95F0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::clear(__int64 result)
{
  *(*(result + 8) + 8LL) = 0;
  return result;
}

//----- (00000000009CA540) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::capacity(__int64 a1, unsigned __int64 a2)
{
  return std::vector<bool>::resize(*(a1 + 8), a2, 0);
}

//----- (00000000009DAD9C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::set(
        __int64 result,
        unsigned __int64 a2,
        _BYTE *a3)
{
  unsigned __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 v6; // x10

  v3 = a2 >> 6;
  v4 = **(result + 8);
  v5 = 1LL << a2;
  if ( *a3 )
    v6 = *(v4 + 8 * v3) | v5;
  else
    v6 = *(v4 + 8 * v3) & ~v5;
  *(v4 + 8 * v3) = v6;
  return result;
}

//----- (00000000009FAE68) ----------------------------------------------------
void *__fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::copy(__int64 a1, void **a2)
{
  void *result; // x0
  __int64 v5; // x8
  unsigned __int64 v6; // x22
  _QWORD *v7; // x20
  void *v8; // x19

  result = std::vector<bool>::resize(a2, *(*(a1 + 8) + 8LL), 0);
  v5 = *(a1 + 8);
  v6 = *(v5 + 8);
  if ( v6 >= 1 )
  {
    v7 = *v5;
    v8 = *a2;
    result = __memmove(v8, *v5, 8 * (v6 >> 6));
    if ( (v6 & 0x3F) != 0 )
      *(v8 + (v6 >> 6)) = *(v8 + (v6 >> 6)) & ~(0xFFFFFFFFFFFFFFFFLL >> -(v6 & 0x3F))
                        | v7[v6 >> 6] & (0xFFFFFFFFFFFFFFFFLL >> -(v6 & 0x3F));
  }
  return result;
}

//----- (0000000000A01900) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 8LL);
}

//----- (0000000000A226BC) ----------------------------------------------------
long double __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::swap(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int128 *v4; // x10
  __int128 *v5; // x8
  long double result; // q0
  __int128 v7; // q1
  __int64 v8; // x11

  v3 = *(a1 + 8);
  v4 = (v3 + 24 * a2);
  v5 = (v3 + 24 * a3);
  result = *v5;
  v7 = *v4;
  *v4 = *v5;
  *v5 = v7;
  v8 = *(v4 + 2);
  *(v4 + 2) = *(v5 + 2);
  *(v5 + 2) = v8;
  return result;
}

//----- (0000000000A22DC0) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A417F4) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::erase(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x9
  __int64 v6; // x9
  unsigned __int64 v7; // x11
  __int64 v8; // x10
  __int64 v9; // x10
  unsigned __int64 v10; // x14
  unsigned __int64 *v11; // x0
  int v12; // w11
  unsigned int v13; // w1
  __int64 v14; // x10
  __int64 v15; // x2
  unsigned int v16; // w3
  _QWORD *result; // x0
  _BYTE v18[16]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v19; // [xsp+10h] [xbp-30h] BYREF
  int v20; // [xsp+18h] [xbp-28h]
  __int64 v21; // [xsp+20h] [xbp-20h] BYREF
  int v22; // [xsp+28h] [xbp-18h]

  v2 = *(a1 + 8);
  v3 = *v2;
  if ( (a2 & 0x8000000000000000LL) != 0 )
  {
    v5 = a2 - 63;
    if ( (a2 - 63) < 0 )
      v5 = a2;
    v4 = v5 >> 6;
  }
  else
  {
    v4 = a2 >> 6;
  }
  v6 = v3 + 8 * v4;
  v7 = a2 & 0x3F | (v4 << 6);
  if ( v4 << 6 < 0 )
  {
    v9 = v7 - 63;
    if ( (v7 - 63) < 0 )
      v9 = v7;
    v8 = v9 >> 6;
  }
  else
  {
    v8 = v7 >> 6;
  }
  v10 = v2[1];
  v11 = (v6 + ((((a2 & 0x3F) + 1) >> 3) & 8));
  v12 = v7 & 0x3F;
  v13 = (a2 + 1) & 0x3F;
  v14 = v3 + 8 * v8;
  v15 = v3 + ((v10 >> 3) & 0x1FFFFFFFFFFFFFF8LL);
  v16 = v10 & 0x3F;
  if ( v12 == v13 )
  {
    v21 = v14;
    v22 = v12;
    result = std::__copy_aligned<std::vector<bool>,true>(v11, v13, v15, v16, &v21, v18);
  }
  else
  {
    v19 = v14;
    v20 = v12;
    result = std::__copy_unaligned<std::vector<bool>,true>(v11, v13, v15, v16, &v19, v18);
  }
  --v2[1];
  return result;
}

//----- (0000000000A5CA14) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<bool,std::vector<bool>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}
