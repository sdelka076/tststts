//
// Group: DatabindUtilArrayAccessorStringLogicArrayListString
// Total functions: 13
//

//----- (000000000098DCEC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::set(__int64 a1, int a2, __int64 a3)
{
  return String::operator=(**(a1 + 8) + 16LL * a2, a3);
}

//----- (00000000009ABE58) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::add(__int64 a1, __int64 a2)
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
    LogicArrayList<String>::ensureCapacity(*(a1 + 8), v6);
    v4 = *(v2 + 3);
  }
  v7 = *v2;
  *(v2 + 3) = v4 + 1;
  return String::operator=(v7 + 16LL * v4, a2);
}

//----- (00000000009AD1D8) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::capacity(__int64 a1, int a2)
{
  LogicArrayList<String>::ensureCapacity(*(a1 + 8), a2);
}

//----- (00000000009AEA44) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::clear(__int64 result)
{
  *(*(result + 8) + 12LL) = 0;
  return result;
}

//----- (00000000009B63DC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::setArray(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (0000000000A0DF34) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::resize(__int64 a1, int a2)
{
  __int64 v2; // x19

  v2 = *(a1 + 8);
  LogicArrayList<String>::ensureCapacity(v2, a2);
  *(v2 + 12) = a2;
}

//----- (0000000000A28938) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::copy(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w20
  __int64 v5; // x1
  int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x23

  *(a2 + 12) = 0;
  v2 = *(a1 + 8);
  v4 = *(v2 + 12);
  LogicArrayList<String>::ensureCapacity(a2, v4);
  if ( v4 >= 1 )
  {
    v5 = *v2;
    v6 = v4;
    v7 = *a2 + 16LL * *(a2 + 12);
    do
    {
      --v6;
      v8 = v5 + 16;
      v9 = v7 + 16;
      String::operator=(v7, v5);
      v5 = v8;
      v7 = v9;
    }
    while ( v6 > 0 );
  }
  *(a2 + 12) = v4;
}

//----- (0000000000A37598) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::erase(__int64 a1, int a2)
{
  __int64 v2; // x21
  int v4; // w8
  int v5; // w20
  int *v6; // x0
  int *v7; // x19
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF

  v2 = *(a1 + 8);
  String::String(v8, *v2 + 16LL * a2);
  v4 = *(v2 + 12) - 1;
  v5 = v4 - a2;
  *(v2 + 12) = v4;
  if ( v4 > a2 && v5 >= 1 )
  {
    v6 = (*v2 + 16LL * a2);
    do
    {
      v7 = v6 + 4;
      --v5;
      String::operator=(v6, v6 + 4);
      v6 = v7;
    }
    while ( v5 > 0 );
  }
  String::~String(v8);
}

//----- (0000000000A45D94) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::getArray(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000A47054) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::size(__int64 a1)
{
  return *(*(a1 + 8) + 12LL);
}

//----- (0000000000A48048) ----------------------------------------------------
void __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::swap(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  int *v4; // x19
  int *v5; // x20
  int v6[4]; // [xsp+0h] [xbp-20h] BYREF

  v3 = **(a1 + 8);
  v4 = (v3 + 16LL * a2);
  v5 = (v3 + 16LL * a3);
  String::String(v6, v4);
  String::operator=(v4, v5);
  String::operator=(v5, v6);
  String::~String(v6);
}

//----- (0000000000A4DBF4) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::get(__int64 a1, int a2)
{
  return **(a1 + 8) + 16LL * a2;
}

//----- (0000000000A601FC) ----------------------------------------------------
__int64 __fastcall Databind::Util::ArrayAccessor<String,LogicArrayList<String>>::addDefaultValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v3; // x19
  int v4; // w8

  v1 = atomic_load(&ZGVZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v4 = ____cxa_guard_acquire(&ZGVZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default);
    a1 = v3;
    if ( v4 )
    {
      String::String(
        &ZZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default,
        &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12492);
      ____cxa_atexit(
        String::~String,
        &ZZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default,
        &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default);
      a1 = v3;
    }
  }
  return (*(*a1 + 128LL))(
           a1,
           &ZZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BE10: using guessed type __guard ZGVZN8Databind4Util13ArrayAccessorI6String14LogicArrayListIS2_EE15addDefaultValueEvE8_default;
