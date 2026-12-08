//
// Group: DatabindUtilArrayAccessorLogicVector2stdvectorLogicVector2
// Total functions: 13
//

//----- (00000000009BFB90) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::add(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x0
  _QWORD *v3; // x8

  v2 = *(a1 + 8);
  v3 = *(v2 + 8);
  if ( v3 == *(v2 + 16) )
  {
    std::vector<LogicVector2>::__push_back_slow_path<LogicVector2 const&>(v2, a2);
  }
  else
  {
    *v3 = *a2;
    *(v2 + 8) = v3 + 1;
  }
}

//----- (00000000009E29D8) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::erase(
        _QWORD *result,
        __int64 a2)
{
  _QWORD *v2; // x20
  __int64 v3; // x9
  __int64 v4; // x19
  signed __int64 v5; // x2
  __int64 v6; // x21

  v2 = result[1];
  v3 = v2[1];
  v4 = *v2 + 8 * a2;
  v5 = v3 - (v4 + 8);
  v6 = v5 >> 3;
  if ( v3 != v4 + 8 )
    result = __memmove(v4, (v4 + 8), v5);
  v2[1] = v4 + 8 * v6;
  return result;
}

//----- (0000000000A03500) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-18h]
  __int64 v5; // [xsp+18h] [xbp-8h] BYREF

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      LogicVector2::LogicVector2(&v5, 0, 0);
      ZZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default = v5;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
}
// 120D670: using guessed type _QWORD ZZN8Databind4Util13ArrayAccessorI12LogicVector2NSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default;

//----- (0000000000A06074) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A2B8F4) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::capacity(
        __int64 a1,
        unsigned __int64 a2)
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
  if ( a2 > (*(v2 + 16) - *v2) >> 3 )
  {
    if ( a2 >> 61 )
      __abort();
    v4 = 8 * a2;
    v5 = *(v2 + 8) - v3;
    v6 = ___Znwm(8 * a2);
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

//----- (0000000000A45040) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::get(__int64 a1, __int64 a2)
{
  return **(a1 + 8) + 8 * a2;
}

//----- (0000000000A53EEC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::set(
        __int64 result,
        unsigned __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // x9

  v3 = *(result + 8);
  if ( a2 >= (v3[1] - *v3) >> 3 )
    __abort();
  *(*v3 + 8 * a2) = *a3;
  return result;
}

//----- (0000000000A5723C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // x0
  unsigned __int64 v3; // x9

  v2 = *(a1 + 8);
  v3 = (v2[1] - *v2) >> 3;
  if ( v3 >= a2 )
  {
    if ( v3 > a2 )
      v2[1] = *v2 + 8 * a2;
  }
  else
  {
    std::vector<LogicVector2>::__append(v2, a2 - v3);
  }
}

//----- (0000000000A5BB24) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::size(__int64 a1)
{
  return (*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 3;
}

//----- (0000000000A5C4F4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::clear(__int64 result)
{
  *(*(result + 8) + 8LL) = **(result + 8);
  return result;
}

//----- (0000000000A609BC) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::copy(__int64 a1, __int64 a2)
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
  v7 = (v4 - v5) >> 3;
  v8 = (*(v2 + 8) - *v2) >> 3;
  v9 = v8 >= v7;
  v10 = v8 - v7;
  if ( v10 != 0 && v9 )
  {
    std::vector<LogicVector2>::__append(a2, v10);
    v2 = *(a1 + 8);
    v6 = *v2;
  }
  else if ( !v9 )
  {
    *(a2 + 8) = &v5[8 * v8];
  }
  v12 = *(v2 + 8);
  if ( v12 != v6 )
    __memmove(*a2, v6, v12 - v6);
}

//----- (0000000000A61460) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::swap(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x12

  v3 = **(result + 8);
  v4 = *(v3 + 8 * a2);
  *(v3 + 8 * a2) = *(v3 + 8 * a3);
  *(v3 + 8 * a3) = v4;
  return result;
}

//----- (0000000000A70030) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<LogicVector2,std::vector<LogicVector2>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}
