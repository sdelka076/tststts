//
// Group: ProfileScopedTiming
// Total functions: 8
//

//----- (000000000018E2E0) ----------------------------------------------------
void __fastcall Profile::ScopedTiming::print(__int64 a1, unsigned int a2)
{
  size_t v4; // x21
  char *v5; // x22
  unsigned __int64 v6; // x23
  char *v7; // x1
  unsigned __int64 v8; // x2
  _QWORD *v9; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x2
  _QWORD *v13; // x0
  _QWORD *v14; // x0
  long double v15; // q0
  _QWORD *v16; // x0
  _QWORD *v17; // x0
  _QWORD *v18; // x0
  __int64 *v19; // x21
  __int64 v20; // x0
  unsigned __int8 v21; // w22
  _QWORD *v22; // x21
  _QWORD *v23; // x20
  unsigned int v24; // w19
  _QWORD *v25; // x8
  __int64 v26; // x8
  __int64 v27; // x9
  _QWORD *v28; // t1
  __int64 v29; // [xsp+8h] [xbp-48h] BYREF
  size_t v30; // [xsp+10h] [xbp-40h]
  void *v31; // [xsp+18h] [xbp-38h]
  std::locale v32; // [xsp+28h] [xbp-28h] BYREF

  v29 = 0;
  v30 = 0;
  if ( a2 >= 0xFFFFFFF0 )
    __abort();
  v4 = a2;
  if ( a2 >= 0x17 )
  {
    v6 = (a2 + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = ___Znwm(v6);
    v29 = v6 | 1;
    v30 = v4;
    v31 = v5;
    goto LABEL_6;
  }
  v5 = &v29 + 1;
  LOBYTE(v29) = 2 * a2;
  if ( a2 )
LABEL_6:
    __memset(v5, 9, v4);
  v5[v4] = 0;
  if ( (v29 & 1) != 0 )
    v7 = v31;
  else
    v7 = &v29 + 1;
  if ( (v29 & 1) != 0 )
    v8 = v30;
  else
    v8 = v29 >> 1;
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(std::cout, v7, v8);
  v10 = *(a1 + 16);
  if ( (v10 & 1) != 0 )
    v11 = *(a1 + 32);
  else
    v11 = a1 + 17;
  if ( (v10 & 1) != 0 )
    v12 = *(a1 + 24);
  else
    v12 = v10 >> 1;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v11, v12);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, " ", 1);
  *&v15 = *(a1 + 8) * 0.001;
  v16 = std::ostream::operator<<(v14, v15);
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, " ms (", 5);
  v18 = std::ostream::operator<<(v17);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, "x)", 2);
  ___ZNKSt6__ndk18ios_base6getlocEv(&v32, (v19 + *(*v19 - 24)));
  v20 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v32, &std::ctype<char>::id);
  v21 = (*(*v20 + 56LL))(v20, 10);
  ___ZNSt6__ndk16localeD1Ev(&v32);
  std::ostream::put(v19, v21);
  std::ostream::flush(v19);
  if ( (v29 & 1) != 0 )
    ___ZdlPv(v31);
  v22 = *(a1 + 40);
  v23 = (a1 + 48);
  if ( v22 != v23 )
  {
    v24 = a2 + 1;
    do
    {
      Profile::ScopedTiming::print(v22 + 5, v24);
      v25 = v22[1];
      if ( v25 )
      {
        do
        {
          v22 = v25;
          v25 = *v25;
        }
        while ( v25 );
      }
      else
      {
        v26 = (v22 + 2);
        if ( *v22[2] == v22 )
        {
          v22 = v22[2];
        }
        else
        {
          do
          {
            v27 = *v26;
            v28 = *(*v26 + 16LL);
            v26 = *v26 + 16LL;
            v22 = v28;
          }
          while ( *v28 != v27 );
        }
      }
    }
    while ( v22 != v23 );
  }
}
// 18E3D4: variable 'v15' is possibly undefined
// 1212340: using guessed type _OWORD std::cout[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (0000000000248058) ----------------------------------------------------
void *Profile::ScopedTiming::root()
{
  char *address; // x0

  if ( (*___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) & 1) == 0 )
  {
    address = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
    *address = 0;
    *(address + 7) = 0;
    *(address + 8) = 0;
    *(address + 6) = 0;
    *(address + 8) = 0u;
    *(address + 24) = 0u;
    *(address + 5) = address + 48;
    ____cxa_thread_atexit(Profile::ScopedTiming::Info::~Info, address, &_dso_handle_const);
    *___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) = 1;
  }
  return ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE080: using guessed type __emutls_object _emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root;
// 11EE0A0: using guessed type __int64 *_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root;

//----- (000000000025B288) ----------------------------------------------------
__int64 Profile::ScopedTiming::pop()
{
  void *address; // x0
  __int64 v1; // x8

  address = ___emutls_get_address(_emutls_v__ZZN7Profile12ScopedTiming5stackEvE7s_stack);
  v1 = *(*address + 64LL);
  *address = v1;
  return v1;
}

//----- (00000000002A5420) ----------------------------------------------------
void Profile::ScopedTiming::reset()
{
  _BYTE *v0; // x0
  char v1; // w8
  _BYTE **v2; // x0
  char v3; // w8
  void **v4; // x19
  void *v5; // x0
  char *v6; // x1
  _QWORD *v7; // x20
  __int64 v8; // x19
  __int64 v9; // x9
  _QWORD *v10; // x0
  __int64 v11; // x20
  char *address; // x0
  _BYTE v13[32]; // [xsp+18h] [xbp-68h] BYREF
  __int64 *v14; // [xsp+40h] [xbp-40h] BYREF
  __int64 v15; // [xsp+48h] [xbp-38h] BYREF
  __int64 v16; // [xsp+50h] [xbp-30h]
  __int64 v17; // [xsp+58h] [xbp-28h]

  *v13 = 0;
  v16 = 0;
  v17 = 0;
  memset(&v13[8], 0, 24);
  v14 = &v15;
  v15 = 0;
  if ( (*___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) & 1) == 0 )
  {
    address = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
    *address = 0;
    *(address + 7) = 0;
    *(address + 8) = 0;
    *(address + 6) = 0;
    *(address + 8) = 0u;
    *(address + 24) = 0u;
    *(address + 5) = address + 48;
    ____cxa_thread_atexit(Profile::ScopedTiming::Info::~Info, address, &_dso_handle_const);
    *___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) = 1;
  }
  v0 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
  v1 = v0[16];
  *v0 = *v13;
  if ( (v1 & 1) != 0 )
  {
    v2 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
    *v2[4] = 0;
    v3 = *(v2 + 16);
    v2[3] = 0;
    if ( (v3 & 1) != 0 )
    {
      v4 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
      ___ZdlPv(v4[4]);
      v4[2] = 0;
    }
  }
  else
  {
    *(___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root) + 8) = 0;
  }
  v5 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
  v6 = *(v5 + 6);
  v7 = v5;
  *(v5 + 4) = 0;
  *(v5 + 1) = *&v13[16];
  std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
    v5 + 40,
    v6);
  v8 = v15;
  v9 = v16;
  v7[5] = v14;
  v7[6] = v8;
  v7[7] = v9;
  if ( v9 )
  {
    *(v8 + 16) = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root) + 48;
    v8 = 0;
    v14 = &v15;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v10 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
    v10[5] = v10 + 6;
  }
  v11 = v17;
  *(___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root) + 8) = v11;
  std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
    &v14,
    v8);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE080: using guessed type __emutls_object _emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root;
// 11EE0A0: using guessed type __int64 *_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root;

//----- (000000000046625C) ----------------------------------------------------
char *__fastcall Profile::ScopedTiming::push(unsigned __int64 a1, __int128 *a2)
{
  __int64 v4; // x22
  __int64 **v5; // x23
  __int64 *v6; // x24
  unsigned __int64 v7; // x8
  char *address; // x20
  char *v9; // x0
  __int64 *v10; // x21
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 *v13; // x1
  _WORD *v14; // x21
  char v15; // w8
  __int128 v16; // q0
  _QWORD *v17; // x0

  v4 = *___emutls_get_address(_emutls_v__ZZN7Profile12ScopedTiming5stackEvE7s_stack);
  if ( v4 )
  {
    v5 = (v4 + 48);
    v6 = *(v4 + 48);
    if ( v6 )
    {
      v5 = (v4 + 48);
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = v6[4];
          if ( v7 > a1 )
            break;
          if ( v7 >= a1 )
            goto LABEL_13;
          v5 = (v6 + 1);
          if ( !v6[1] )
            goto LABEL_13;
          v6 = v6[1];
        }
        if ( !*v6 )
          break;
        v5 = v6;
        v6 = *v6;
      }
      v5 = v6;
    }
    else
    {
      v6 = (v4 + 48);
LABEL_13:
      v10 = *v5;
      if ( *v5 )
        goto LABEL_19;
    }
    v11 = ___Znwm(0x70u);
    *(v11 + 32) = a1;
    *(v11 + 40) = 0;
    *(v11 + 96) = 0;
    *(v11 + 104) = 0;
    *(v11 + 88) = 0;
    *(v11 + 48) = 0u;
    *(v11 + 64) = 0u;
    *v11 = 0;
    *(v11 + 8) = 0;
    *(v11 + 16) = v6;
    *(v11 + 80) = v11 + 88;
    *v5 = v11;
    v10 = v11;
    v12 = **(v4 + 40);
    if ( v12 )
    {
      *(v4 + 40) = v12;
      v13 = *v5;
    }
    else
    {
      v13 = v11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v4 + 48), v13);
    ++*(v4 + 56);
LABEL_19:
    address = (v10 + 5);
    goto LABEL_20;
  }
  address = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
  if ( (*___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) & 1) == 0 )
  {
    v9 = ___emutls_get_address(&_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root);
    *v9 = 0;
    *(v9 + 7) = 0;
    *(v9 + 8) = 0;
    *(v9 + 6) = 0;
    address = v9;
    *(v9 + 8) = 0u;
    *(v9 + 24) = 0u;
    *(v9 + 5) = v9 + 48;
    ____cxa_thread_atexit(Profile::ScopedTiming::Info::~Info, v9, &_dso_handle_const);
    *___emutls_get_address(&_emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root) = 1;
  }
LABEL_20:
  v14 = address + 16;
  if ( (address[16] & 1) != 0 )
  {
    **(address + 4) = 0;
    v15 = address[16];
    *(address + 3) = 0;
    if ( (v15 & 1) != 0 )
    {
      ___ZdlPv(*(address + 4));
      *(address + 2) = 0;
    }
  }
  else
  {
    *v14 = 0;
  }
  v16 = *a2;
  *(address + 4) = *(a2 + 2);
  *v14 = v16;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v17 = ___emutls_get_address(_emutls_v__ZZN7Profile12ScopedTiming5stackEvE7s_stack);
  *(address + 8) = *v17;
  *v17 = address;
  return address;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE080: using guessed type __emutls_object _emutls_v__ZGVZN7Profile12ScopedTiming4rootEvE6s_root;
// 11EE0A0: using guessed type __int64 *_emutls_v__ZZN7Profile12ScopedTiming4rootEvE6s_root;

//----- (0000000000538714) ----------------------------------------------------
void *Profile::ScopedTiming::stack()
{
  return ___emutls_get_address(_emutls_v__ZZN7Profile12ScopedTiming5stackEvE7s_stack);
}

//----- (0000000000638EF0) ----------------------------------------------------
// Alternative name is '_ZN7Profile12ScopedTimingD1Ev'
void __fastcall Profile::ScopedTiming::~ScopedTiming(unsigned __int64 *a1)
{
  unsigned __int64 NativeTime; // x0
  float PassedTimeUs; // s0
  __int64 v4; // x19
  int v5; // w9
  void *address; // x0
  __int64 v7; // x8

  NativeTime = xTimer::getNativeTime();
  PassedTimeUs = xTimer::getPassedTimeUs(*a1, NativeTime);
  v4 = a1[1];
  v5 = *v4 + 1;
  *(v4 + 8) += PassedTimeUs;
  *v4 = v5;
  address = ___emutls_get_address(_emutls_v__ZZN7Profile12ScopedTiming5stackEvE7s_stack);
  v7 = *(*address + 64LL);
  *address = v7;
  if ( !v7 )
  {
    Profile::ScopedTiming::print(v4, 0);
    Profile::ScopedTiming::reset();
  }
}

//----- (00000000006CC354) ----------------------------------------------------
// Alternative name is '_ZN7Profile12ScopedTimingC1ENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKc'
__int64 __fastcall Profile::ScopedTiming::ScopedTiming(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int128 v3; // q0
  char *v5; // x20
  __int64 result; // x0
  __int128 v7; // [xsp+0h] [xbp-30h] BYREF
  void *v8; // [xsp+10h] [xbp-20h]

  v3 = *a2;
  v8 = *(a2 + 16);
  v7 = v3;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  *a2 = 0;
  v5 = Profile::ScopedTiming::push(a3, &v7);
  if ( (v7 & 1) != 0 )
    ___ZdlPv(v8);
  a1[1] = v5;
  result = xTimer::getNativeTime();
  *a1 = result;
  return result;
}
