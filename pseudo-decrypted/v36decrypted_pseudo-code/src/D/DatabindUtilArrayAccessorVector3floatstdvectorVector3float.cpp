//
// Group: DatabindUtilArrayAccessorVector3floatstdvectorVector3float
// Total functions: 13
//

//----- (00000000009826E8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // x0
  unsigned __int64 v3; // x9

  v2 = *(a1 + 8);
  v3 = 0xAAAAAAAAAAAAAAABLL * ((v2[1] - *v2) >> 2);
  if ( v3 >= a2 )
  {
    if ( v3 > a2 )
      v2[1] = *v2 + 12 * a2;
  }
  else
  {
    std::vector<Vector3<float>>::__append(v2, a2 - v3);
  }
}

//----- (00000000009A2934) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::clear(__int64 result)
{
  *(*(result + 8) + 8LL) = **(result + 8);
  return result;
}

//----- (00000000009BEFB4) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  std::vector<Vector3<float>>::reserve(*(a1 + 8), a2);
}

//----- (00000000009C49B8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::get(
        __int64 a1,
        __int64 a2)
{
  return **(a1 + 8) + 12 * a2;
}

//----- (00000000009EED54) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000009F810C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::set(
        __int64 result,
        unsigned __int64 a2,
        __int64 *a3)
{
  _QWORD *v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8

  v3 = *(result + 8);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3[1] - *v3) >> 2) <= a2 )
    __abort();
  v4 = *a3;
  v5 = *v3 + 12 * a2;
  *(v5 + 8) = *(a3 + 2);
  *v5 = v4;
  return result;
}

//----- (0000000000A27A84) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::addDefaultValue(
        __int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default = 0;
      unk_120C258 = 0;
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default);
}
// 120C250: using guessed type _QWORD ZZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default;
// 120CD60: using guessed type char ZGVZN8Databind4Util13ArrayAccessorI7Vector3IfENSt6__ndk16vectorIS3_NS4_9allocatorIS3_EEEEE15addDefaultValueEvE8_default;

//----- (0000000000A27FFC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::size(__int64 a1)
{
  return -1431655765 * ((*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 2);
}

//----- (0000000000A2A630) ----------------------------------------------------
_QWORD *__fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::erase(
        _QWORD *result,
        __int64 a2)
{
  _QWORD *v2; // x20
  __int64 v3; // x9
  __int64 v4; // x19
  signed __int64 v5; // x2
  unsigned __int64 v6; // x21

  v2 = result[1];
  v3 = v2[1];
  v4 = *v2 + 12 * a2;
  v5 = v3 - (v4 + 12);
  v6 = 0xAAAAAAAAAAAAAAABLL * (v5 >> 2);
  if ( v3 != v4 + 12 )
    result = __memmove(v4, (v4 + 12), v5);
  v2[1] = v4 + 12 * v6;
  return result;
}

//----- (0000000000A2A764) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::copy(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v4; // x8
  char *v5; // x10
  _BYTE *v6; // x1
  unsigned __int64 v7; // x11
  unsigned __int64 v8; // x8
  bool v9; // cf
  unsigned __int64 v10; // x8
  _BYTE *v12; // x8

  v2 = *(a1 + 8);
  v5 = *a2;
  v4 = *(a2 + 8);
  v6 = *v2;
  v7 = 0xAAAAAAAAAAAAAAABLL * ((*(v2 + 8) - *v2) >> 2);
  v8 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v5) >> 2);
  v9 = v7 >= v8;
  v10 = v7 - v8;
  if ( v10 != 0 && v9 )
  {
    std::vector<Vector3<float>>::__append(a2, v10);
    v2 = *(a1 + 8);
    v6 = *v2;
  }
  else if ( !v9 )
  {
    *(a2 + 8) = &v5[4 * ((*(v2 + 8) - *v2) >> 2)];
  }
  v12 = *(v2 + 8);
  if ( v12 != v6 )
    __memmove(*a2, v6, v12 - v6);
}

//----- (0000000000A37F94) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A47DC0) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::add(__int64 a1, __int64 *a2)
{
  __int64 v2; // x22
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  void *v7; // x19
  signed __int64 v8; // x20
  unsigned __int64 v9; // x23
  __int64 v10; // x24
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x9
  int v15; // w10
  __int64 v16; // x11
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // x21

  v2 = *(a1 + 8);
  v5 = *(v2 + 8);
  v4 = *(v2 + 16);
  if ( v5 == v4 )
  {
    v7 = *v2;
    v8 = v5 - *v2;
    v9 = 0xAAAAAAAAAAAAAAABLL * (v8 >> 2);
    v10 = 0x1555555555555555LL;
    if ( v9 + 1 > 0x1555555555555555LL )
      __abort();
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v7) >> 2);
    if ( v11 > 0xAAAAAAAAAAAAAA9LL || ((v12 = 2 * v11, v12 >= v9 + 1) ? (v10 = v12) : (v10 = v9 + 1), v10) )
      v13 = ___Znwm(12 * v10);
    else
      v13 = 0;
    v14 = *a2;
    v15 = *(a2 + 2);
    v16 = v13 + 4 * (v8 >> 2);
    v17 = v13 + 12 * v10;
    v18 = v16 + 12;
    v19 = v16 - v8;
    *(v16 + 8) = v15;
    *v16 = v14;
    if ( v8 >= 1 )
      __memcpy((v16 - v8), v7, v8);
    *v2 = v19;
    *(v2 + 8) = v18;
    *(v2 + 16) = v17;
    if ( v7 )
      ___ZdlPv(v7);
  }
  else
  {
    v6 = *a2;
    *(v5 + 8) = *(a2 + 2);
    *v5 = v6;
    *(v2 + 8) = v5 + 12;
  }
}

//----- (0000000000A6D53C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<Vector3<float>,std::vector<Vector3<float>>>::swap(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 *v4; // x10
  __int64 *v5; // x8
  __int64 v6; // x11
  __int64 v7; // [xsp+0h] [xbp-10h]
  int v8; // [xsp+8h] [xbp-8h]

  v3 = **(result + 8);
  v4 = (v3 + 12 * a2);
  v5 = (v3 + 12 * a3);
  v8 = *(v4 + 2);
  v7 = *v4;
  v6 = *v5;
  *(v4 + 2) = *(v5 + 2);
  *v4 = v6;
  *v5 = v7;
  *(v5 + 2) = v8;
  return result;
}
