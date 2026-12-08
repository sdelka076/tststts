//
// Group: DebugObjects
// Total functions: 6
//

//----- (000000000027FB64) ----------------------------------------------------
_QWORD *__fastcall DebugObjects::registerInstance(_QWORD *result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x20
  __int64 v7; // [xsp+0h] [xbp-40h] BYREF
  __int64 *v8; // [xsp+10h] [xbp-30h] BYREF
  __int64 *v9; // [xsp+28h] [xbp-18h] BYREF

  v5 = result;
  v7 = a3;
  if ( a2 )
  {
    v8 = &v7;
    result = std::__hash_table<std::__hash_value_type<void *,void *>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,void *>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,void *>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,void *>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
               (result + 10),
               &v7,
               &ZNSt6__ndk1L19piecewise_constructE_9913,
               &v8);
    result[3] = a2;
  }
  if ( a4 )
  {
    v9 = &v7;
    result = std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
               v5,
               &v7,
               &ZNSt6__ndk1L19piecewise_constructE_9913,
               &v9);
    result[3] = a4;
  }
  return result;
}

//----- (0000000000488F54) ----------------------------------------------------
_QWORD *__fastcall DebugObjects::registerType(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // x0
  __int64 v5; // [xsp+0h] [xbp-20h] BYREF
  __int64 *v6; // [xsp+18h] [xbp-8h] BYREF

  v5 = a2;
  v6 = &v5;
  result = std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
             a1 + 40,
             &v5,
             &ZNSt6__ndk1L19piecewise_constructE_9913,
             &v6);
  result[3] = a3;
  return result;
}

//----- (00000000006F83F0) ----------------------------------------------------
__int64 __fastcall DebugObjects::saveMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // x0
  __int64 v6; // [xsp+0h] [xbp-20h] BYREF
  __int64 *v7; // [xsp+18h] [xbp-8h] BYREF

  v6 = a2;
  v7 = &v6;
  v4 = std::__hash_table<std::__hash_value_type<void *,String>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,String>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,String>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,String>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
         a1 + 120,
         &v6,
         &ZNSt6__ndk1L19piecewise_constructE_9913,
         &v7);
  return String::operator=((v4 + 3), a3);
}

//----- (00000000008C2168) ----------------------------------------------------
_QWORD *__usercall DebugObjects::getFullName@<X0>(_QWORD *a1@<X0>, __int64 a2@<X1>, int *a3@<X8>)
{
  _QWORD *result; // x0
  __int64 v6; // x24
  _DWORD v7[4]; // [xsp+0h] [xbp-90h] BYREF
  int v8[4]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-70h] BYREF
  int v10[4]; // [xsp+30h] [xbp-60h] BYREF
  __int64 v11; // [xsp+40h] [xbp-50h] BYREF
  __int64 *v12; // [xsp+58h] [xbp-38h] BYREF

  v11 = a2;
  DebugObjects::getName(a1, a2, a3);
  for ( result = std::__hash_table<std::__hash_value_type<void *,void *>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,void *>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,void *>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,void *>>>::find<void *>(
                   a1 + 10,
                   &v11);
        result;
        result = std::__hash_table<std::__hash_value_type<void *,void *>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,void *>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,void *>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,void *>>>::find<void *>(
                   a1 + 10,
                   &v11) )
  {
    v12 = &v11;
    v6 = std::__hash_table<std::__hash_value_type<void *,void *>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,void *>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,void *>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,void *>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
           (a1 + 10),
           &v11,
           &ZNSt6__ndk1L19piecewise_constructE_9913,
           &v12)[3];
    DebugObjects::getName(a1, v6, v8);
    String::String(v7, "/");
    operator+(v8, v7, v9);
    operator+(v9, a3, v10);
    String::operator=(a3, v10);
    String::~String(v10);
    String::~String(v9);
    String::~String(v7);
    String::~String(v8);
    v11 = v6;
  }
  return result;
}

//----- (000000000091E904) ----------------------------------------------------
void __usercall DebugObjects::getName(_QWORD *a1@<X0>, __int64 a2@<X1>, int *a3@<X8>)
{
  int *v5; // x21
  _QWORD *v6; // x20
  const char *v7; // [xsp+0h] [xbp-A0h] BYREF
  const void *v8; // [xsp+8h] [xbp-98h]
  _QWORD v9[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-80h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-70h] BYREF
  __int64 v12; // [xsp+40h] [xbp-60h] BYREF
  __int64 *v13; // [xsp+50h] [xbp-50h] BYREF
  __int64 *v14; // [xsp+60h] [xbp-40h] BYREF
  __int64 *v15; // [xsp+78h] [xbp-28h] BYREF

  v12 = a2;
  String::String(a3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12271);
  if ( std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::find<void *>(
         a1,
         &v12) )
  {
    v5 = v11;
    v13 = &v12;
    std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
      a1,
      &v12,
      &ZNSt6__ndk1L19piecewise_constructE_9913,
      &v13);
    String::format(v11, "%s(0x%p)", v7, v8);
  }
  else if ( std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::find<void *>(
              a1 + 5,
              &v12) )
  {
    v5 = v10;
    v14 = &v12;
    std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
      (a1 + 5),
      &v12,
      &ZNSt6__ndk1L19piecewise_constructE_9913,
      &v14);
    String::format(v10, "%s(0x%p)", v7, v8);
  }
  else
  {
    v5 = v9;
    String::format(v9, "0x%p", v7);
  }
  String::operator=(a3, v5);
  String::~String(v5);
  v6 = a1 + 15;
  if ( std::__hash_table<std::__hash_value_type<void *,String>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,String>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,String>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,String>>>::find<void *>(
         v6,
         &v12) )
  {
    v15 = &v12;
    std::__hash_table<std::__hash_value_type<void *,String>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,String>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,String>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,String>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
      v6,
      &v12,
      &ZNSt6__ndk1L19piecewise_constructE_9913,
      &v15);
    String::format(&v7, "<%s>");
    String::operator+=(a3, &v7);
    String::~String(&v7);
  }
}

//----- (00000000009BBC9C) ----------------------------------------------------
void __fastcall DebugObjects::~DebugObjects(__int64 a1)
{
  _QWORD *v1; // x20
  _QWORD *v3; // x21
  void *v4; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x20
  void *v7; // x0
  _QWORD *v8; // x0
  _QWORD *v9; // x20
  void *v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x20
  void *v13; // x0

  v1 = *(a1 + 136);
  if ( v1 )
  {
    do
    {
      v3 = *v1;
      String::~String((v1 + 3));
      ___ZdlPv(v1);
      v1 = v3;
    }
    while ( v3 );
  }
  v4 = *(a1 + 120);
  *(a1 + 120) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 96);
  if ( v5 )
  {
    do
    {
      v6 = *v5;
      ___ZdlPv(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = *(a1 + 80);
  *(a1 + 80) = 0;
  if ( v7 )
    ___ZdlPv(v7);
  v8 = *(a1 + 56);
  if ( v8 )
  {
    do
    {
      v9 = *v8;
      ___ZdlPv(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  v10 = *(a1 + 40);
  *(a1 + 40) = 0;
  if ( v10 )
    ___ZdlPv(v10);
  v11 = *(a1 + 16);
  if ( v11 )
  {
    do
    {
      v12 = *v11;
      ___ZdlPv(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  v13 = *a1;
  *a1 = 0;
  if ( v13 )
    ___ZdlPv(v13);
}
