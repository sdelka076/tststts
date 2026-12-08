//
// Group: DatabindUtilArrayAccessorstdstringLogicArrayListstdstring
// Total functions: 13
//

//----- (00000000009AB154) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009AC23C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + 24LL * a2;
}

//----- (00000000009CA168) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000009CF7A4) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::resize(__int64 a1, int a2)
{
  __int64 v2; // x19

  v2 = *(a1 + 8);
  LogicArrayList<std::string>::ensureCapacity(v2, a2);
  *(v2 + 12) = a2;
}

//----- (00000000009DFE38) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::capacity(__int64 a1, int a2)
{
  LogicArrayList<std::string>::ensureCapacity(*(a1 + 8), a2);
}

//----- (00000000009FE72C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::copy(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w20
  unsigned __int8 *v5; // x1
  int v6; // w21
  unsigned __int8 *v7; // x0
  unsigned __int8 *v8; // x22
  unsigned __int8 *v9; // x23

  *(a2 + 12) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  LogicArrayList<std::string>::ensureCapacity(a2, v4);
  if ( v4 >= 1 )
  {
    v5 = *v2;
    v6 = v4;
    v7 = (*a2 + 24LL * *(a2 + 12));
    do
    {
      --v6;
      v8 = v5 + 24;
      v9 = v7 + 24;
      std::string::operator=(v7, v5);
      v5 = v8;
      v7 = v9;
    }
    while ( v6 > 0 );
  }
  *(a2 + 12) = v4;
}

//----- (0000000000A018DC) ----------------------------------------------------
unsigned __int8 *__fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::set(
        __int64 a1,
        int a2,
        unsigned __int8 *a3)
{
  return std::string::operator=((**(a1 + 8) + 24LL * a2), a3);
}

//----- (0000000000A06538) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default = 0;
      unk_120DC50 = 0;
      unk_120DC58 = 0;
      ____cxa_atexit(
        std::string::~string,
        &ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default,
        &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C288: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE14LogicArrayListIS8_EE15addDefaultValueEvE8_default;

//----- (0000000000A1309C) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A14DD8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::erase(__int64 a1, int a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  char v4; // w20
  void *v5; // x19
  int v6; // w10
  int v7; // w9
  int v8; // w21
  __int64 v9; // x8
  _QWORD *v10; // x23
  _QWORD *v11; // x22
  __int64 v12; // x8
  void **v13; // x8
  _BYTE *v14; // t1
  __int128 v15; // q0
  __int64 v16; // x8
  __int128 v17; // q0

  v2 = *(a1 + 8);
  v3 = *v2 + 24LL * a2;
  v4 = *v3;
  v5 = *(v3 + 16);
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  v6 = *(v2 + 3) - 1;
  v7 = v6 - a2;
  *(v2 + 3) = v6;
  if ( v6 > a2 )
  {
    v8 = v7 - 1;
    if ( v7 >= 1 )
    {
      v9 = *v2;
      v10 = (v9 + 24LL * a2);
      v11 = v10 + 3;
      if ( (*v10 & 1) != 0 )
      {
        v12 = v9 + 24LL * a2;
        v14 = *(v12 + 16);
        v13 = (v12 + 16);
        *v14 = 0;
        *(v13 - 1) = 0;
        if ( (*v10 & 1) != 0 )
        {
          ___ZdlPv(*v13);
          *v10 = 0;
        }
      }
      else
      {
        *v10 = 0;
      }
      v15 = *v11;
      v10[2] = v10[5];
      *v10 = v15;
      v10[4] = 0;
      v10[5] = 0;
      *v11 = 0;
      if ( v8 >= 1 )
      {
        do
        {
          v16 = v11[5];
          v17 = *(v11 + 3);
          --v8;
          v11[3] = 0;
          v11[4] = 0;
          v11[2] = v16;
          *v11 = v17;
          v11[5] = 0;
          v11 += 3;
        }
        while ( v8 > 0 );
      }
    }
  }
  if ( (v4 & 1) != 0 )
    ___ZdlPv(v5);
}

//----- (0000000000A24CA8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (0000000000A58680) ----------------------------------------------------
long double __fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::swap(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // x8
  char *v4; // x10
  __int64 v5; // x8
  char v6; // w9
  __int64 v7; // x11
  long double result; // q0
  __int128 v9; // [xsp+0h] [xbp-10h]

  v3 = **(a1 + 8);
  v4 = (v3 + 24LL * a2);
  v5 = v3 + 24LL * a3;
  v6 = *v4;
  *(&v9 + 7) = *(v4 + 1);
  *&v9 = *(v4 + 1);
  *v4 = 0;
  *(v4 + 1) = 0;
  v7 = *(v4 + 2);
  *(v4 + 2) = 0;
  result = *v5;
  *(v4 + 2) = *(v5 + 16);
  *v4 = result;
  *v5 = v6;
  *(v5 + 1) = v9;
  *(v5 + 8) = *(&v9 + 7);
  *(v5 + 16) = v7;
  return result;
}

//----- (0000000000A6AC28) ----------------------------------------------------
unsigned __int8 *__fastcall Databind::Util::ArrayAccessor<std::string,LogicArrayList<std::string>>::add(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 *v2; // x19
  int v4; // w8
  int v5; // w8
  int v6; // w1
  __int64 v7; // x9

  v2 = *(a1 + 8);
  v4 = *(v2 + 3);
  if ( v4 == *(v2 + 2) )
  {
    v5 = 2 * v4;
    if ( v5 )
      v6 = v5;
    else
      v6 = 5;
    LogicArrayList<std::string>::ensureCapacity(*(a1 + 8), v6);
    v4 = *(v2 + 3);
  }
  v7 = *v2;
  *(v2 + 3) = v4 + 1;
  return std::string::operator=((v7 + 24LL * v4), a2);
}
