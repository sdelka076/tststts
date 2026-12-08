//
// Group: DatabindUtilArrayAccessorstdstringstdvectorstdstring
// Total functions: 13
//

//----- (00000000009B0738) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default);
    a1 = v4;
    if ( v3 )
    {
      ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default[0] = 0;
      ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default[1] = 0;
      unk_1211950 = 0;
      ____cxa_atexit(
        std::string::~string,
        ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default,
        &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default);
      a1 = v4;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 1211398: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default;
// 1211940: using guessed type _QWORD ZZN8Databind4Util13ArrayAccessorINSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS2_6vectorIS8_NS6_IS8_EEEEE15addDefaultValueEvE8_default[2];

//----- (00000000009BFF08) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000009C2070) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::get(__int64 a1, __int64 a2)
{
  return **(a1 + 8) + 24 * a2;
}

//----- (00000000009C5868) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x8
  unsigned __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x21
  char v7; // t1

  v2 = *(a1 + 8);
  v3 = v2[1];
  v4 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *v2) >> 3);
  if ( v4 >= a2 )
  {
    if ( v4 > a2 )
    {
      v5 = *v2 + 24 * a2;
      if ( v5 != v3 )
      {
        v6 = v3 - 24;
        if ( (*(v3 - 24) & 1) != 0 )
          goto LABEL_8;
        while ( 1 )
        {
          v3 = v6;
          if ( v5 == v6 )
            break;
          v7 = *(v6 - 24);
          v6 -= 24;
          if ( (v7 & 1) != 0 )
LABEL_8:
            ___ZdlPv(*(v3 - 8));
        }
      }
      v2[1] = v5;
    }
  }
  else
  {
    std::vector<std::string>::__append(*(a1 + 8), a2 - v4);
  }
}

//----- (0000000000A2CD34) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::clear(__int64 a1)
{
  __int64 *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  char v5; // t1

  v1 = *(a1 + 8);
  v3 = *v1;
  v2 = v1[1];
  if ( v2 != *v1 )
  {
    v4 = v2 - 24;
    if ( (*(v2 - 24) & 1) != 0 )
      goto LABEL_5;
    while ( 1 )
    {
      v2 = v4;
      if ( v3 == v4 )
        break;
      v5 = *(v4 - 24);
      v4 -= 24;
      if ( (v5 & 1) != 0 )
LABEL_5:
        ___ZdlPv(*(v2 - 8));
    }
  }
  v1[1] = v3;
}

//----- (0000000000A41A00) ----------------------------------------------------
unsigned __int8 *__fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::set(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 *a3)
{
  _QWORD *v3; // x9

  v3 = *(a1 + 8);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3[1] - *v3) >> 3) <= a2 )
    __abort();
  return std::string::operator=((*v3 + 24 * a2), a3);
}

//----- (0000000000A47F40) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::erase(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x21
  __int128 v7; // q0
  __int64 v8; // x8
  __int64 v9; // x22
  char v10; // w8
  __int64 v11; // x21
  char v12; // t1

  v2 = *(a1 + 8);
  v3 = v2[1];
  v4 = *v2 + 24 * a2;
  v5 = v4 + 24;
  if ( v4 + 24 == v3 )
    goto LABEL_9;
  v6 = v3 - 24;
  do
  {
    v9 = v4;
    if ( (*v4 & 1) != 0 )
    {
      **(v4 + 16) = 0;
      v10 = *v4;
      *(v4 + 8) = 0;
      if ( (v10 & 1) != 0 )
      {
        ___ZdlPv(*(v4 + 16));
        *v4 = 0;
      }
    }
    else
    {
      *v4 = 0;
    }
    v7 = *(v4 + 24);
    v8 = *(v4 + 40);
    v4 += 24;
    *(v9 + 32) = 0;
    *(v9 + 40) = 0;
    *v9 = v7;
    *(v9 + 16) = v8;
    *(v9 + 24) = 0;
  }
  while ( v6 != v9 + 24 );
  v5 = v2[1];
  if ( v5 != v4 )
  {
LABEL_9:
    v11 = v5 - 24;
    if ( (*(v5 - 24) & 1) != 0 )
      goto LABEL_12;
    while ( 1 )
    {
      v5 = v11;
      if ( v4 == v11 )
        break;
      v12 = *(v11 - 24);
      v11 -= 24;
      if ( (v12 & 1) != 0 )
LABEL_12:
        ___ZdlPv(*(v5 - 8));
    }
  }
  v2[1] = v4;
}

//----- (0000000000A54BF8) ----------------------------------------------------
long double __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::swap(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x8
  long double v7; // q0
  long double v9; // [xsp+0h] [xbp-20h]

  v3 = **(a1 + 8);
  v4 = v3 + 24 * a2;
  v6 = v3 + 24 * a3;
  v5 = *(v4 + 16);
  v9 = *v4;
  v7 = *v6;
  *(v4 + 16) = *(v6 + 16);
  *v4 = v7;
  *(v6 + 16) = v5;
  *v6 = v9;
  return v9;
}

//----- (0000000000A5C934) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::add(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  size_t *v3; // x24
  __int128 v4; // q0
  size_t v5; // x20
  const void *v6; // x21
  void *v7; // x22

  v2 = *(a1 + 8);
  v3 = *(v2 + 8);
  if ( v3 == *(v2 + 16) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(*(a1 + 8), a2);
    return;
  }
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  if ( (*a2 & 1) != 0 )
  {
    v5 = *(a2 + 8);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(a2 + 16);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v3[1] = v5;
      v3[2] = v7;
      *v3 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v3 = 2 * v5;
      v7 = v3 + 1;
      if ( !v5 )
        goto LABEL_11;
    }
    __memcpy(v7, v6, v5);
LABEL_11:
    *(v7 + v5) = 0;
    goto LABEL_12;
  }
  v4 = *a2;
  v3[2] = *(a2 + 16);
  *v3 = v4;
LABEL_12:
  *(v2 + 8) = v3 + 3;
}

//----- (0000000000A5EC98) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::setArray(
        __int64 result,
        __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A6F3E0) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::copy(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x8
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x11
  __int64 v10; // x21
  __int64 v11; // x22
  char v12; // t1
  unsigned __int8 **v13; // x8
  unsigned __int8 *v14; // x20
  unsigned __int8 *v15; // x21
  unsigned __int8 *v16; // x19

  v2 = *(a1 + 8);
  v4 = *v2;
  v5 = v2[1];
  v6 = *(a2 + 8);
  v8 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v4) >> 3);
  v9 = 0xAAAAAAAAAAAAAAABLL * ((v6 - *a2) >> 3);
  if ( v8 <= v9 )
  {
    if ( v8 < v9 )
    {
      v10 = *a2 + 24 * v8;
      if ( v10 != v6 )
      {
        v11 = v6 - 24;
        if ( (*(v6 - 24) & 1) != 0 )
          goto LABEL_8;
        while ( 1 )
        {
          v6 = v11;
          if ( v10 == v11 )
            break;
          v12 = *(v11 - 24);
          v11 -= 24;
          if ( (v12 & 1) != 0 )
LABEL_8:
            ___ZdlPv(*(v6 - 8));
        }
      }
      *(a2 + 8) = v10;
    }
  }
  else
  {
    std::vector<std::string>::__append(a2, v8 - v9);
  }
  v13 = *(a1 + 8);
  v14 = *v13;
  v15 = v13[1];
  if ( *v13 != v15 )
  {
    v16 = *a2;
    do
    {
      std::string::operator=(v16, v14);
      v14 += 24;
      v16 += 24;
    }
    while ( v15 != v14 );
  }
}

//----- (0000000000A7088C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  std::vector<std::string>::reserve(*(a1 + 8), a2);
}

//----- (0000000000A711A8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<std::string,std::vector<std::string>>::size(__int64 a1)
{
  return -1431655765 * ((*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 3);
}
