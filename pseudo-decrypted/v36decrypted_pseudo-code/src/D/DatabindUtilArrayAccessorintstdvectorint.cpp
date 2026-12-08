//
// Group: DatabindUtilArrayAccessorintstdvectorint
// Total functions: 13
//

//----- (00000000009BD560) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::clear(__int64 result)
{
  *(*(result + 8) + 8LL) = **(result + 8);
  return result;
}

//----- (00000000009C877C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000009D0DCC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default[0] = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           ZZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default);
}
// 120C350: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default;
// 120DE40: using guessed type _DWORD ZZN8Databind4Util13ArrayAccessorIiNSt6__ndk16vectorIiNS2_9allocatorIiEEEEE15addDefaultValueEvE8_default[2];

//----- (00000000009E5938) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::size(__int64 a1)
{
  return (*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 2;
}

//----- (00000000009EB160) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::add(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x0
  _DWORD *v3; // x8

  v2 = *(a1 + 8);
  v3 = *(v2 + 8);
  if ( v3 == *(v2 + 16) )
  {
    std::vector<int>::__push_back_slow_path<int const&>(v2, a2);
  }
  else
  {
    *v3 = *a2;
    *(v2 + 8) = v3 + 1;
  }
}

//----- (0000000000A12B30) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::swap(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v4; // w12

  v3 = **(result + 8);
  v4 = *(v3 + 4 * a2);
  *(v3 + 4 * a2) = *(v3 + 4 * a3);
  *(v3 + 4 * a3) = v4;
  return result;
}

//----- (0000000000A13A9C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::resize(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x0
  unsigned __int64 v3; // x9

  v2 = *(a1 + 8);
  v3 = (v2[1] - *v2) >> 2;
  if ( v3 >= a2 )
  {
    if ( v3 > a2 )
      v2[1] = *v2 + 4 * a2;
  }
  else
  {
    std::vector<int>::__append(v2, a2 - v3);
  }
}

//----- (0000000000A351D4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A38884) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::get(__int64 a1, __int64 a2)
{
  return **(a1 + 8) + 4 * a2;
}

//----- (0000000000A40BF8) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::erase(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x20
  __int64 v3; // x9
  __int64 v4; // x19
  signed __int64 v5; // x2
  __int64 v6; // x21

  v2 = result[1];
  v3 = v2[1];
  v4 = *v2 + 4 * a2;
  v5 = v3 - (v4 + 4);
  v6 = v5 >> 2;
  if ( v3 != v4 + 4 )
    result = __memmove(v4, (v4 + 4), v5);
  v2[1] = v4 + 4 * v6;
  return result;
}

//----- (0000000000A49E2C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::copy(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v4; // x8
  char *v5; // x10
  _BYTE *v6; // x1
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x11
  bool v9; // cf
  unsigned __int64 v10; // x8
  _BYTE *v12; // x8

  v2 = *(a1 + 8);
  v5 = *a2;
  v4 = *(a2 + 8);
  v6 = *v2;
  v7 = (v4 - v5) >> 2;
  v8 = (*(v2 + 8) - *v2) >> 2;
  v9 = v8 >= v7;
  v10 = v8 - v7;
  if ( v10 != 0 && v9 )
  {
    std::vector<int>::__append(a2, v10);
    v2 = *(a1 + 8);
    v6 = *v2;
  }
  else if ( !v9 )
  {
    *(a2 + 8) = &v5[4 * v8];
  }
  v12 = *(v2 + 8);
  if ( v12 != v6 )
    __memmove(*a2, v6, v12 - v6);
}

//----- (0000000000A54C4C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::capacity(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x23
  void *v3; // x19
  __int64 v4; // x22
  signed __int64 v5; // x20
  char *v6; // x0
  char *v7; // x21
  char *v8; // x24
  char *v9; // x22

  v2 = *(a1 + 8);
  v3 = *v2;
  if ( a2 > (*(v2 + 16) - *v2) >> 2 )
  {
    if ( a2 >> 62 )
      __abort();
    v4 = 4 * a2;
    v5 = *(v2 + 8) - v3;
    v6 = ___Znwm(4 * a2);
    v7 = v6;
    v8 = &v6[v5];
    v9 = &v6[v4];
    if ( v5 >= 1 )
      __memcpy(v6, v3, v5);
    *v2 = v7;
    *(v2 + 8) = v8;
    *(v2 + 16) = v9;
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A6AF98) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<int,std::vector<int>>::set(
        __int64 result,
        unsigned __int64 a2,
        _DWORD *a3)
{
  _QWORD *v3; // x9

  v3 = *(result + 8);
  if ( a2 >= (v3[1] - *v3) >> 2 )
    __abort();
  *(*v3 + 4 * a2) = *a3;
  return result;
}
