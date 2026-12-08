//
// Group: DatabindUtilArrayAccessorStringstdvectorString
// Total functions: 13
//

//----- (000000000097ECD0) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::copy(__int64 a1, __int64 *a2)
{
  __int64 v2; // x21
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x10
  __int64 v7; // x22
  __int64 *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  v2 = a2[1];
  v5 = (*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 4;
  v6 = (v2 - *a2) >> 4;
  if ( v5 <= v6 )
  {
    if ( v5 < v6 )
    {
      v7 = *a2 + 16 * v5;
      while ( v7 != v2 )
      {
        v2 -= 16;
        String::~String(v2);
      }
      a2[1] = v7;
    }
  }
  else
  {
    std::vector<String>::__append(a2, v5 - v6);
  }
  v8 = *(a1 + 8);
  v9 = *v8;
  v10 = v8[1];
  if ( *v8 != v10 )
  {
    v11 = *a2;
    do
    {
      v12 = String::operator=(v11, v9);
      v9 += 16;
      v11 = v12 + 16;
    }
    while ( v10 != v9 );
  }
}

//----- (000000000097EE6C) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::capacity(__int64 a1, unsigned __int64 a2)
{
  std::vector<String>::reserve(*(a1 + 8), a2);
}

//----- (0000000000980CFC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::size(__int64 a1)
{
  return (*(*(a1 + 8) + 8LL) - **(a1 + 8)) >> 4;
}

//----- (00000000009C99FC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::set(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // x9

  v3 = *(a1 + 8);
  if ( a2 >= (v3[1] - *v3) >> 4 )
    __abort();
  return String::operator=(*v3 + 16 * a2, a3);
}

//----- (00000000009CA6AC) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::swap(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int *v4; // x19
  int *v5; // x20
  int v6[4]; // [xsp+0h] [xbp-20h] BYREF

  v3 = **(a1 + 8);
  v4 = (v3 + 16 * a2);
  v5 = (v3 + 16 * a3);
  String::String(v6, v4);
  String::operator=(v4, v5);
  String::operator=(v5, v6);
  String::~String(v6);
}

//----- (00000000009E21F0) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::add(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x20

  v2 = *(a1 + 8);
  v3 = *(v2 + 8);
  if ( v3 == *(v2 + 16) )
  {
    std::vector<String>::__push_back_slow_path<String const&>(*(a1 + 8), a2);
  }
  else
  {
    String::String(*(v2 + 8), a2);
    *(v2 + 8) = v3 + 16;
  }
}

//----- (00000000009EDFC8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::clear(__int64 a1)
{
  __int64 *v1; // x20
  __int64 v2; // x19
  __int64 v3; // x21

  v1 = *(a1 + 8);
  v3 = *v1;
  v2 = v1[1];
  if ( v2 != *v1 )
  {
    do
    {
      v2 -= 16;
      String::~String(v2);
    }
    while ( v3 != v2 );
  }
  v1[1] = v3;
}

//----- (00000000009F1F34) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A04A44) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::get(__int64 a1, __int64 a2)
{
  return **(a1 + 8) + 16 * a2;
}

//----- (0000000000A0A8CC) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::resize(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  unsigned __int64 v4; // x9
  __int64 v5; // x21

  v2 = *(a1 + 8);
  v3 = v2[1];
  v4 = (v3 - *v2) >> 4;
  if ( v4 >= a2 )
  {
    if ( v4 > a2 )
    {
      v5 = *v2 + 16 * a2;
      while ( v5 != v3 )
      {
        v3 -= 16;
        String::~String(v3);
      }
      v2[1] = v5;
    }
  }
  else
  {
    std::vector<String>::__append(*(a1 + 8), a2 - v4);
  }
}

//----- (0000000000A352A8) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A52BA4) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::erase(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x21
  int *v3; // x8
  int *v4; // x19
  __int64 v5; // x20
  int *v6; // x20
  int *v7; // x0

  v2 = *(a1 + 8);
  v3 = v2[1];
  v4 = (*v2 + 16 * a2);
  v5 = (v4 + 4);
  if ( v4 + 4 == v3 )
    goto LABEL_9;
  v6 = v3 - 4;
  do
  {
    v7 = v4;
    v4 += 4;
    String::operator=(v7, v4);
  }
  while ( v6 != v4 );
  v5 = v2[1];
  if ( v5 != v4 )
  {
LABEL_9:
    do
    {
      v5 -= 16;
      String::~String(v5);
    }
    while ( v4 != v5 );
  }
  v2[1] = v4;
}

//----- (0000000000A592DC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,std::vector<String>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v3; // x19
  int v4; // w8

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v4 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
    a1 = v3;
    if ( v4 )
    {
      String::String(
        &ZZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default,
        &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12492);
      ____cxa_atexit(
        String::~String,
        &ZZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default,
        &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
      a1 = v3;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B788: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorI6StringNSt6__ndk16vectorIS2_NS3_9allocatorIS2_EEEEE15addDefaultValueEvE8_default;
