//
// Group: KeyCache
// Total functions: 5
//

//----- (00000000001903AC) ----------------------------------------------------
bool __fastcall KeyCache::existsKeyValue(__int64 a1)
{
  char *v1; // x20
  _UNKNOWN **v3; // x22
  char v4; // w0
  __int64 v5; // x8
  __int64 *v6; // x20
  _BYTE *v7; // x0
  __int64 *v8; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-98h] BYREF
  char v11; // [xsp+18h] [xbp-88h]
  _QWORD v12[2]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v13[16]; // [xsp+30h] [xbp-70h] BYREF
  char v14; // [xsp+40h] [xbp-60h]
  __int64 v15; // [xsp+50h] [xbp-50h] BYREF
  __int64 v16; // [xsp+60h] [xbp-40h] BYREF
  __int64 v17; // [xsp+78h] [xbp-28h] BYREF

  v1 = off_11FC028;
  if ( !off_11FC028 )
    goto LABEL_11;
  v3 = &off_11FC028;
  do
  {
    v4 = String::operator<((v1 + 32), a1);
    if ( (v4 & 1) != 0 )
      v5 = 8;
    else
      v5 = 0;
    if ( (v4 & 1) == 0 )
      v3 = v1;
    v1 = *&v1[v5];
  }
  while ( v1 );
  if ( v3 == &off_11FC028 || (String::operator<(a1, (v3 + 4)) & 1) != 0 )
  {
LABEL_11:
    if ( Application::existsKeyValue(a1) )
    {
      Application::getKeyValue(a1, v12);
      String::String(v13, v12);
      v14 = 0;
      v16 = a1;
      v6 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             &KeyCache::sm_map,
             a1,
             &ZNSt6__ndk1L19piecewise_constructE_10017,
             &v16);
      String::operator=((v6 + 6), v13);
      *(v6 + 64) = v14;
      String::~String(v13);
      v7 = v12;
    }
    else
    {
      String::String(v10, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12292);
      v11 = 1;
      v17 = a1;
      v8 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             &KeyCache::sm_map,
             a1,
             &ZNSt6__ndk1L19piecewise_constructE_10017,
             &v17);
      String::operator=((v8 + 6), v10);
      v7 = v10;
      *(v8 + 64) = v11;
    }
    String::~String(v7);
  }
  v15 = a1;
  return *(std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             &KeyCache::sm_map,
             a1,
             &ZNSt6__ndk1L19piecewise_constructE_10017,
             &v15)
         + 64) == 0;
}
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;

//----- (000000000051ECC8) ----------------------------------------------------
void __fastcall KeyCache::removeKeyValue(__int64 a1)
{
  char *v1; // x20
  _UNKNOWN **v3; // x22
  char v4; // w0
  __int64 v5; // x8
  __int64 *v6; // x19
  _BYTE v7[16]; // [xsp+0h] [xbp-60h] BYREF
  char v8; // [xsp+10h] [xbp-50h]
  __int64 v9; // [xsp+20h] [xbp-40h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h] BYREF

  v1 = off_11FC028;
  if ( !off_11FC028 )
    goto LABEL_12;
  v3 = &off_11FC028;
  do
  {
    v4 = String::operator<((v1 + 32), a1);
    if ( (v4 & 1) != 0 )
      v5 = 8;
    else
      v5 = 0;
    if ( (v4 & 1) == 0 )
      v3 = v1;
    v1 = *&v1[v5];
  }
  while ( v1 );
  if ( v3 == &off_11FC028
    || (String::operator<(a1, (v3 + 4)) & 1) != 0
    || (v9 = a1,
        !*(std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             &KeyCache::sm_map,
             a1,
             &ZNSt6__ndk1L19piecewise_constructE_10017,
             &v9)
         + 64)) )
  {
LABEL_12:
    Application::removeKeyValue(a1);
    String::String(v7, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12292);
    v8 = 1;
    v10 = a1;
    v6 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           &KeyCache::sm_map,
           a1,
           &ZNSt6__ndk1L19piecewise_constructE_10017,
           &v10);
    String::operator=((v6 + 6), v7);
    *(v6 + 64) = v8;
    String::~String(v7);
  }
}
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;

//----- (000000000052CAC0) ----------------------------------------------------
void KeyCache::clear()
{
  std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::destroy(
    &KeyCache::sm_map,
    off_11FC028);
  KeyCache::sm_map = &off_11FC028;
  qword_11FC030 = 0;
  off_11FC028 = 0;
}
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;
// 11FC030: using guessed type __int64 qword_11FC030;

//----- (00000000006434A0) ----------------------------------------------------
__int64 __fastcall KeyCache::storeKeyValue(__int64 a1, __int64 a2)
{
  char *v2; // x21
  _UNKNOWN **v5; // x23
  char v6; // w0
  __int64 v7; // x8
  __int64 *v8; // x0
  __int64 result; // x0
  __int64 *v10; // x21
  _BYTE v11[16]; // [xsp+8h] [xbp-78h] BYREF
  char v12; // [xsp+18h] [xbp-68h]
  __int64 v13; // [xsp+28h] [xbp-58h] BYREF
  __int64 v14; // [xsp+38h] [xbp-48h] BYREF
  __int64 v15; // [xsp+48h] [xbp-38h] BYREF

  v2 = off_11FC028;
  if ( !off_11FC028 )
    goto LABEL_13;
  v5 = &off_11FC028;
  do
  {
    v6 = String::operator<((v2 + 32), a1);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v2;
    v2 = *&v2[v7];
  }
  while ( v2 );
  if ( v5 == &off_11FC028
    || (String::operator<(a1, (v5 + 4)) & 1) != 0
    || (v13 = a1,
        *(std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
            &KeyCache::sm_map,
            a1,
            &ZNSt6__ndk1L19piecewise_constructE_10017,
            &v13)
        + 64))
    || (v14 = a1,
        v8 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
               &KeyCache::sm_map,
               a1,
               &ZNSt6__ndk1L19piecewise_constructE_10017,
               &v14),
        result = String::equals((v8 + 6), a2),
        (result & 1) == 0) )
  {
LABEL_13:
    String::String(v11, a2);
    v12 = 0;
    v15 = a1;
    v10 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
            &KeyCache::sm_map,
            a1,
            &ZNSt6__ndk1L19piecewise_constructE_10017,
            &v15);
    String::operator=((v10 + 6), v11);
    *(v10 + 64) = v12;
    String::~String(v11);
    return Application::storeKeyValue(a1, a2);
  }
  return result;
}
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;

//----- (00000000008DEC3C) ----------------------------------------------------
__int64 *__fastcall KeyCache::getKeyValue(__int64 a1)
{
  char *v1; // x20
  _UNKNOWN **v3; // x22
  char v4; // w0
  __int64 v5; // x8
  __int64 *v6; // x20
  _BYTE v8[16]; // [xsp+0h] [xbp-70h] BYREF
  char v9; // [xsp+10h] [xbp-60h]
  _QWORD v10[2]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v11; // [xsp+30h] [xbp-40h] BYREF
  __int64 v12; // [xsp+48h] [xbp-28h] BYREF

  v1 = off_11FC028;
  if ( !off_11FC028 )
    goto LABEL_11;
  v3 = &off_11FC028;
  do
  {
    v4 = String::operator<((v1 + 32), a1);
    if ( (v4 & 1) != 0 )
      v5 = 8;
    else
      v5 = 0;
    if ( (v4 & 1) == 0 )
      v3 = v1;
    v1 = *&v1[v5];
  }
  while ( v1 );
  if ( v3 == &off_11FC028 || (String::operator<(a1, (v3 + 4)) & 1) != 0 )
  {
LABEL_11:
    Application::getKeyValue(a1, v10);
    String::String(v8, v10);
    v9 = 0;
    v12 = a1;
    v6 = std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           &KeyCache::sm_map,
           a1,
           &ZNSt6__ndk1L19piecewise_constructE_10017,
           &v12);
    String::operator=((v6 + 6), v8);
    *(v6 + 64) = v9;
    String::~String(v8);
    String::~String(v10);
  }
  v11 = a1;
  return std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           &KeyCache::sm_map,
           a1,
           &ZNSt6__ndk1L19piecewise_constructE_10017,
           &v11)
       + 6;
}
// 11FC020: using guessed type __int64 KeyCache::sm_map;
// 11FC028: using guessed type _UNKNOWN *off_11FC028;
