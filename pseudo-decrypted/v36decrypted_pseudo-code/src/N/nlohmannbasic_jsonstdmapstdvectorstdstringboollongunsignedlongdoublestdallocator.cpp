//
// Group: nlohmannbasic_jsonstdmapstdvectorstdstringboollongunsignedlongdoublestdallocator
// Total functions: 12
//

//----- (0000000000999DA4) ----------------------------------------------------
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5)
{
  __int64 v6; // x19
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x9
  _QWORD *v11; // x11
  int v12; // w8
  _QWORD *v13; // x0
  __int64 v14; // [xsp+8h] [xbp-38h] BYREF
  __int64 v15; // [xsp+10h] [xbp-30h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h] BYREF

  v6 = a2;
  v8 = 32 * a3;
  *a1 = 0;
  *(a1 + 8) = 0;
  if ( !a3 )
  {
LABEL_7:
    v12 = 1;
    if ( (a4 & 1) != 0 )
      goto LABEL_12;
    goto LABEL_10;
  }
  v9 = a2 + 16;
  v10 = 32 * a3;
  while ( **v9 == 2 )
  {
    v11 = *(*v9 + 8LL);
    if ( v11[1] - *v11 != 32 || **v11 != 3 )
      break;
    v10 -= 32;
    v9 += 32;
    if ( !v10 )
      goto LABEL_7;
  }
  v12 = 0;
  if ( (a4 & 1) == 0 )
  {
LABEL_10:
    v12 = (a5 != 2) & v12;
    if ( a5 == 1 && !v12 )
      __abort();
  }
LABEL_12:
  if ( v12 )
  {
    *a1 = 1;
    v13 = ___Znwm(0x18u);
    v13[1] = 0;
    v13[2] = 0;
    *v13 = v13 + 1;
    *(a1 + 8) = v13;
    v16 = a1;
    if ( a3 )
    {
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::{lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&)#2}::operator()(
          &v16,
          v6);
        v8 -= 32;
        v6 += 32;
      }
      while ( v8 );
    }
  }
  else
  {
    *a1 = 2;
    v14 = a2 + 32 * a3;
    v15 = a2;
    *(a1 + 8) = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::create<std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const*,nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const*>(
                  &v15,
                  &v14);
  }
}

//----- (00000000009AF774) ----------------------------------------------------
__int64 __usercall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::parse<char const*,0>@<X0>(
        unsigned __int64 a1@<X0>,
        unsigned __int64 a2@<X1>,
        __int64 a3@<X2>,
        char a4@<W3>,
        __int64 a5@<X8>)
{
  unsigned __int64 *v10; // x0
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x25
  _QWORD *v13; // x26
  unsigned __int64 v14; // x8
  __int64 v15; // x0
  _BYTE *v16; // x0
  char v17; // w22
  struct lconv *v18; // x0
  char v19; // w8
  __int64 v20; // x3
  std::__shared_weak_count *v21; // x20
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  void (*v24)(void); // x8
  __int64 result; // x0
  __int64 (*v26)(void); // x8
  unsigned __int64 v27; // x8
  _BYTE v28[32]; // [xsp+0h] [xbp-150h] BYREF
  _BYTE *v29; // [xsp+20h] [xbp-130h]
  _BYTE v30[32]; // [xsp+30h] [xbp-120h] BYREF
  _BYTE *v31; // [xsp+50h] [xbp-100h]
  int v32; // [xsp+60h] [xbp-F0h]
  _QWORD *v33; // [xsp+68h] [xbp-E8h] BYREF
  unsigned __int64 *v34; // [xsp+70h] [xbp-E0h]
  int v35; // [xsp+78h] [xbp-D8h]
  char v36; // [xsp+7Ch] [xbp-D4h]
  __int128 v37; // [xsp+80h] [xbp-D0h]
  __int128 v38; // [xsp+90h] [xbp-C0h]
  __int128 v39; // [xsp+A0h] [xbp-B0h]
  __int128 v40; // [xsp+B0h] [xbp-A0h]
  void *v41; // [xsp+C0h] [xbp-90h]
  void *v42; // [xsp+C8h] [xbp-88h]
  __int64 v43; // [xsp+D0h] [xbp-80h]
  __int64 v44; // [xsp+D8h] [xbp-78h]
  __int64 v45; // [xsp+E0h] [xbp-70h]
  char v46; // [xsp+E8h] [xbp-68h]
  char v47; // [xsp+F0h] [xbp-60h]

  *a5 = 0;
  *(a5 + 8) = 0;
  v10 = ___Znwm(0x30u);
  v11 = v10;
  v10[2] = 0;
  v10[1] = 0;
  v12 = v10 + 1;
  *v10 = off_D76E38;
  v10[3] = &off_D7F9F0;
  v13 = v10 + 3;
  if ( a2 == a1 )
  {
    v10[4] = 0;
    v10[5] = 0;
  }
  else
  {
    v10[4] = a1;
    v10[5] = a2;
  }
  do
    v14 = __ldxr(v12);
  while ( __stxr(v14 + 1, v12) );
  v15 = *(a3 + 32);
  if ( v15 )
  {
    if ( a3 == v15 )
    {
      v29 = v28;
      (*(*v15 + 24LL))(v15, v28);
      v16 = v29;
      v17 = a4 & 1;
      if ( v29 )
      {
LABEL_7:
        if ( v28 == v16 )
        {
          v31 = v30;
          (*(*v16 + 24LL))(v16, v30);
        }
        else
        {
          v31 = (*(*v16 + 16LL))(v16);
        }
        goto LABEL_13;
      }
    }
    else
    {
      v16 = (*(*v15 + 16LL))(v15);
      v29 = v16;
      v17 = a4 & 1;
      if ( v16 )
        goto LABEL_7;
    }
    v31 = 0;
  }
  else
  {
    v29 = 0;
    v17 = a4 & 1;
    v31 = 0;
  }
LABEL_13:
  v35 = -1;
  v32 = 0;
  v33 = v13;
  v34 = v11;
  v36 = 0;
  v37 = 0u;
  v38 = 0u;
  v39 = 0u;
  v40 = 0u;
  v43 = 0;
  v44 = 0;
  v41 = 0;
  v42 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566;
  v45 = 0;
  v18 = __localeconv();
  if ( v18->decimal_point )
    v19 = *v18->decimal_point;
  else
    v19 = 46;
  v46 = v19;
  v47 = v17;
  v32 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(&v33);
  nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::parse(
    v30,
    1,
    a5,
    v20);
  if ( (v40 & 1) != 0 )
    ___ZdlPv(v41);
  if ( *(&v38 + 1) )
  {
    *&v39 = *(&v38 + 1);
    ___ZdlPv(*(&v38 + 1));
  }
  v21 = v34;
  if ( v34 )
  {
    v22 = v34 + 1;
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  if ( v30 == v31 )
  {
    v24 = *(*v31 + 32LL);
  }
  else
  {
    if ( !v31 )
      goto LABEL_30;
    v24 = *(*v31 + 40LL);
  }
  v24();
LABEL_30:
  result = v29;
  if ( v28 == v29 )
  {
    v26 = *(*v29 + 32LL);
  }
  else
  {
    if ( !v29 )
      goto LABEL_35;
    v26 = *(*v29 + 40LL);
  }
  result = v26();
  do
LABEL_35:
    v27 = __ldaxr(v12);
  while ( __stlxr(v27 - 1, v12) );
  if ( !v27 )
  {
    (*(*v11 + 16LL))(v11);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
  }
  return result;
}
// 9AF910: variable 'v20' is possibly undefined
// D76E38: using guessed type __int64 (__fastcall *off_D76E38[3])();
// D7F9F0: using guessed type __int64 (__fastcall *off_D7F9F0)(nlohmann::detail::input_buffer_adapter *__hidden this);

//----- (00000000009B7EC4) ----------------------------------------------------
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::operator[]<char const>(
        __int64 a1,
        const char *a2)
{
  _QWORD *v4; // x0
  __int64 v5; // x19
  size_t v6; // x0
  size_t v7; // x21
  char *v8; // x22
  unsigned __int64 v9; // x23
  __int64 *v10; // x0
  __int64 v11; // x20
  __int64 *v12; // x21
  __int64 v13; // x0
  void *v14; // x8
  __int128 v15; // q0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 *v18; // x1
  __int128 v20; // [xsp+8h] [xbp-48h] BYREF
  void *v21; // [xsp+18h] [xbp-38h]
  __int64 v22; // [xsp+28h] [xbp-28h] BYREF

  if ( *a1 )
  {
    if ( *a1 != 1 )
      goto LABEL_18;
  }
  else
  {
    *a1 = 1;
    v4 = ___Znwm(0x18u);
    v4[1] = 0;
    v4[2] = 0;
    *v4 = v4 + 1;
    *(a1 + 8) = v4;
  }
  v5 = *(a1 + 8);
  v21 = 0;
  v20 = 0u;
  v6 = __strlen(a2);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_18:
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    *&v20 = v9 | 1;
    *(&v20 + 1) = v7;
    v21 = v8;
    goto LABEL_9;
  }
  v8 = &v20 + 1;
  LOBYTE(v20) = 2 * v6;
  if ( v6 )
LABEL_9:
    __memcpy(v8, a2, v7);
  v8[v7] = 0;
  v10 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
          v5,
          &v22,
          &v20);
  v11 = *v10;
  if ( !*v10 )
  {
    v12 = v10;
    v13 = ___Znwm(0x48u);
    v14 = v21;
    v15 = v20;
    v21 = 0;
    v20 = 0u;
    *(v13 + 48) = v14;
    v16 = v22;
    *(v13 + 56) = 0;
    *(v13 + 64) = 0;
    *v13 = 0;
    *(v13 + 8) = 0;
    *(v13 + 32) = v15;
    *(v13 + 16) = v16;
    *v12 = v13;
    v11 = v13;
    v17 = **v5;
    if ( v17 )
    {
      *v5 = v17;
      v18 = *v12;
    }
    else
    {
      v18 = v13;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v5 + 8), v18);
    ++*(v5 + 16);
  }
  if ( (v20 & 1) != 0 )
    ___ZdlPv(v21);
  return v11 + 56;
}

//----- (00000000009C4BE4) ----------------------------------------------------
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::{lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&)#2}::operator()(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // x19
  int v3; // w8
  __int64 v4; // x1
  __int64 v5; // x20
  __int64 v6; // x23
  unsigned __int8 *v7; // x22
  __int64 *v8; // x0
  __int64 *v9; // x21
  __int64 v10; // x0
  __int128 v11; // q0
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 *v14; // x1
  char v15[8]; // [xsp+0h] [xbp-40h] BYREF
  __int64 *v16; // [xsp+8h] [xbp-38h] BYREF
  __int64 v17; // [xsp+18h] [xbp-28h] BYREF

  v2 = *a1;
  v3 = *(a2 + 24);
  v4 = *(a2 + 16);
  if ( v3 )
  {
    v15[0] = *v4;
    v16 = *(v4 + 8);
    *v4 = 0;
    *(v4 + 8) = 0;
  }
  else
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
      v15,
      v4);
  }
  v5 = *(v2 + 8);
  v6 = *v16;
  v7 = *(*v16 + 8);
  v8 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
         v5,
         &v17,
         v7);
  if ( !*v8 )
  {
    v9 = v8;
    v10 = ___Znwm(0x48u);
    v11 = *v7;
    *(v10 + 48) = *(v7 + 2);
    *(v10 + 32) = v11;
    *(v7 + 1) = 0;
    *(v7 + 2) = 0;
    *v7 = 0;
    *(v10 + 56) = *(v6 + 16);
    *(v10 + 64) = *(v6 + 24);
    *(v6 + 16) = 0;
    *(v6 + 24) = 0;
    v12 = v17;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v12;
    *v9 = v10;
    v13 = **v5;
    if ( v13 )
    {
      *v5 = v13;
      v14 = *v9;
    }
    else
    {
      v14 = v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v5 + 8), v14);
    ++*(v5 + 16);
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v15[0]);
}

//----- (00000000009CE358) ----------------------------------------------------
signed __int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
        signed __int64 result,
        unsigned __int8 *a2)
{
  int v2; // w9
  signed __int64 v3; // x19
  size_t *v4; // x8
  _QWORD *v5; // x22
  __int64 *v6; // x21
  unsigned __int8 *v7; // x22
  unsigned __int8 *v8; // x23
  unsigned __int8 *v9; // t1
  _QWORD *v10; // x20
  unsigned __int8 *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9
  unsigned __int8 *v14; // t1
  __int64 *v15; // x23
  _QWORD *v16; // x0
  __int64 v17; // x9
  __int64 v18; // x22
  __int64 v19; // x22
  __int64 v20; // x23
  signed __int64 i; // x21
  size_t *v22; // [xsp+8h] [xbp-28h] BYREF

  v2 = *a2;
  *(result + 8) = 0;
  *result = v2;
  v3 = result;
  switch ( v2 )
  {
    case 1:
      v5 = *(a2 + 1);
      result = ___Znwm(0x18u);
      *(result + 8) = 0;
      v6 = (result + 8);
      *(result + 16) = 0;
      *result = result + 8;
      v9 = *v5;
      v7 = (v5 + 1);
      v8 = v9;
      v10 = result;
      while ( v8 != v7 )
      {
        result = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&>(
                   v10,
                   v6,
                   v8 + 32,
                   v8 + 2);
        v11 = *(v8 + 1);
        if ( v11 )
        {
          do
          {
            v8 = v11;
            v11 = *v11;
          }
          while ( v11 );
        }
        else
        {
          v12 = (v8 + 16);
          if ( **(v8 + 2) == v8 )
          {
            v8 = *(v8 + 2);
          }
          else
          {
            do
            {
              v13 = *v12;
              v14 = *(*v12 + 16LL);
              v12 = *v12 + 16LL;
              v8 = v14;
            }
            while ( *v14 != v13 );
          }
        }
      }
      goto LABEL_21;
    case 2:
      v15 = *(a2 + 1);
      v16 = ___Znwm(0x18u);
      v16[1] = 0;
      v16[2] = 0;
      *v16 = 0;
      v17 = v15[1];
      v10 = v16;
      result = v17 - *v15;
      if ( v17 != *v15 )
      {
        v18 = result >> 4;
        if ( (result >> 4) >> 60 )
          __abort();
        result = ___Znwm(result);
        *v10 = result;
        v10[1] = result;
        v10[2] = result + 16 * v18;
        v19 = *v15;
        v20 = v15[1];
        for ( i = result; v20 != v19; i += 16LL )
        {
          result = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
                     i,
                     v19);
          v19 += 16;
        }
        v10[1] = i;
      }
LABEL_21:
      *(v3 + 8) = v10;
      return result;
    case 3:
      result = nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
                 &v22,
                 *(a2 + 1));
      v4 = v22;
      goto LABEL_5;
    case 4:
      v4 = a2[8];
      goto LABEL_5;
    case 5:
    case 6:
    case 7:
      v4 = *(a2 + 1);
LABEL_5:
      *(v3 + 8) = v4;
      break;
    default:
      return result;
  }
  return result;
}

//----- (0000000000A1CA24) ----------------------------------------------------
void __usercall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::get<std::string,std::string,0>(
        __int64 a1@<X0>,
        unsigned __int8 *a2@<X8>)
{
  unsigned __int8 *v3; // x8
  unsigned __int64 v4; // x9
  size_t v5; // x20
  const void *v6; // x7

  *a2 = 0;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  if ( *a1 != 3 )
    __abort();
  v3 = *(a1 + 8);
  if ( v3 != a2 )
  {
    v4 = *v3;
    if ( (v4 & 1) != 0 )
      v5 = *(v3 + 1);
    else
      v5 = v4 >> 1;
    if ( (v4 & 1) != 0 )
      v6 = *(v3 + 2);
    else
      v6 = v3 + 1;
    if ( v5 <= 0x16 )
    {
      if ( v5 )
        __memmove(a2 + 1, v6, v5);
      a2[v5 + 1] = 0;
      if ( (*a2 & 1) != 0 )
        *(a2 + 1) = v5;
      else
        *a2 = 2 * v5;
    }
    else
    {
      std::string::__grow_by_and_replace(a2, 0x16u, v5 - 22, 0, 0, 0, v5, v6);
    }
  }
}

//----- (0000000000A25B98) ----------------------------------------------------
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::create<std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const*,nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const*>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  _QWORD *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x20
  __int64 v11; // x9
  __int64 v12; // x1
  unsigned __int8 v14[8]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v15; // [xsp+8h] [xbp-38h]

  v4 = ___Znwm(0x18u);
  v5 = *a1;
  v6 = *a2;
  v7 = v4;
  *v4 = 0;
  v4[1] = 0;
  v4[2] = 0;
  v8 = v6 - v5;
  if ( v6 != v5 )
  {
    v9 = v8 >> 5;
    if ( (v8 >> 5) >> 60 )
      __abort();
    v10 = ___Znwm(v8 >> 1);
    *v7 = v10;
    v7[1] = v10;
    for ( v7[2] = v10 + 16 * v9; v6 != v5; v10 += 16 )
    {
      v12 = *(v5 + 16);
      if ( *(v5 + 24) )
      {
        v14[0] = *v12;
        v15 = *(v12 + 8);
        *v12 = 0;
        *(v12 + 8) = 0;
      }
      else
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
          v14,
          v12);
      }
      v11 = v15;
      v5 += 32;
      *v10 = v14[0];
      *(v10 + 8) = v11;
    }
    v7[1] = v10;
  }
  return v7;
}

//----- (0000000000A42190) ----------------------------------------------------
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::emplace_back<nlohmann::detail::value_t>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v4; // x19
  unsigned __int64 v5; // x21
  int v6; // w8
  _QWORD *v7; // x0
  _QWORD *v8; // x0

  if ( *a1 )
  {
    if ( *a1 != 2 )
      __abort();
    v4 = *(a1 + 8);
  }
  else
  {
    *a1 = 2;
    v4 = ___Znwm(0x18u);
    *(v4 + 8) = 0;
    *(v4 + 16) = 0;
    *v4 = 0;
    *(a1 + 8) = v4;
  }
  v5 = *(v4 + 8);
  if ( v5 >= *(v4 + 16) )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<nlohmann::detail::value_t>(
      v4,
      a2);
  }
  else
  {
    v6 = *a2;
    *v5 = v6;
    switch ( v6 )
    {
      case 1:
        v8 = ___Znwm(0x18u);
        v8[1] = 0;
        v8[2] = 0;
        *v8 = v8 + 1;
        *(v5 + 8) = v8;
        break;
      case 2:
      case 3:
        v7 = ___Znwm(0x18u);
        v7[1] = 0;
        v7[2] = 0;
        *v7 = 0;
        *(v5 + 8) = v7;
        break;
      case 4:
        *(v5 + 8) = 0;
        break;
      default:
        *(v5 + 8) = 0;
        break;
    }
    *(v4 + 8) = v5 + 16;
  }
}

//----- (0000000000A45A78) ----------------------------------------------------
size_t *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
        size_t **a1,
        __int128 *a2)
{
  size_t *result; // x0
  size_t *v5; // x20
  __int128 v6; // q0
  size_t v7; // x21
  const void *v8; // x22
  void *v9; // x23

  result = ___Znwm(0x18u);
  result[1] = 0;
  result[2] = 0;
  *result = 0;
  v5 = result;
  if ( (*a2 & 1) != 0 )
  {
    v7 = *(a2 + 1);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v8 = *(a2 + 2);
    if ( v7 >= 0x17 )
    {
      v9 = ___Znwm((v7 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v5[1] = v7;
      v5[2] = v9;
      *v5 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *result = 2 * v7;
      v9 = result + 1;
      if ( !v7 )
        goto LABEL_9;
    }
    result = __memcpy(v9, v8, v7);
LABEL_9:
    *(v9 + v7) = 0;
    goto LABEL_10;
  }
  v6 = *a2;
  result[2] = *(a2 + 2);
  *result = v6;
LABEL_10:
  *a1 = v5;
  return result;
}

//----- (0000000000A469A8) ----------------------------------------------------
void __usercall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,0>(
        unsigned __int8 *a1@<X0>,
        unsigned __int8 **a2@<X1>,
        unsigned __int8 **a3@<X8>)
{
  int v4; // w8
  __int64 v6; // x21
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x22
  unsigned __int8 *v9; // x20
  unsigned __int8 *v10; // x24
  unsigned __int8 *v11; // x23
  unsigned __int8 *v12; // x8
  unsigned __int8 v13; // t1
  __int64 v14; // x10
  char v15; // w1
  __int64 v16; // x9
  void **v17; // x0
  char v18; // t1
  __int64 v19; // [xsp+8h] [xbp-38h] BYREF

  if ( *a2 != a1 )
    goto LABEL_21;
  *a3 = a1;
  a3[1] = 0;
  a3[2] = 0;
  a3[3] = 0x8000000000000000LL;
  v4 = *a1;
  if ( v4 == 2 )
  {
    v6 = *(a1 + 1);
    v7 = *(v6 + 8);
    a3[2] = v7;
    v8 = a2[2];
    v9 = v8 + 16;
    if ( v8 + 16 == v7 )
    {
      v11 = a2[2];
    }
    else
    {
      v10 = v7 - 16;
      v11 = a2[2];
      do
      {
        v12 = v11;
        v13 = v11[16];
        v11 += 16;
        v14 = *(v12 + 3);
        *v11 = 0;
        v15 = *v12;
        *(v12 + 3) = 0;
        *v12 = v13;
        v16 = *(v12 + 1);
        *(v12 + 1) = v14;
        v19 = v16;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v19,
          v15);
      }
      while ( v10 != v11 );
      v9 = *(v6 + 8);
      if ( v9 == v11 )
        goto LABEL_19;
    }
    do
    {
      v18 = *(v9 - 16);
      v9 -= 16;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v9 + 1,
        v18);
    }
    while ( v11 != v9 );
LABEL_19:
    *(v6 + 8) = v11;
    a3[2] = v8;
    return;
  }
  if ( v4 == 1 )
  {
    a3[1] = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::erase(
              *(a1 + 1),
              a2[1]);
    return;
  }
  a3[3] = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  if ( (v4 - 3) > 4 || a2[3] )
LABEL_21:
    __abort();
  if ( v4 == 3 )
  {
    v17 = *(a1 + 1);
    if ( (*v17 & 1) != 0 )
    {
      ___ZdlPv(v17[2]);
      v17 = *(a1 + 1);
    }
    ___ZdlPv(v17);
    *(a1 + 1) = 0;
  }
  *a1 = 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000A5100C) ----------------------------------------------------
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        __int64 *a1,
        char a2)
{
  void **v3; // x20
  void *v4; // x0
  char *v5; // x21
  char *v6; // x22
  unsigned int v7; // t1

  switch ( a2 )
  {
    case 3:
      v3 = *a1;
      if ( (**a1 & 1) != 0 )
      {
        v4 = v3[2];
LABEL_12:
        ___ZdlPv(v4);
LABEL_13:
        v3 = *a1;
      }
      break;
    case 2:
      v3 = *a1;
      v5 = **a1;
      if ( v5 )
      {
        v6 = v3[1];
        v4 = **a1;
        if ( v6 != v5 )
        {
          do
          {
            v7 = *(v6 - 16);
            v6 -= 16;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              v6 + 8,
              v7);
          }
          while ( v5 != v6 );
          v4 = *v3;
        }
        v3[1] = v5;
        goto LABEL_12;
      }
      break;
    case 1:
      std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::destroy(
        *a1,
        *(*a1 + 8));
      goto LABEL_13;
    default:
      return;
  }
  ___ZdlPv(v3);
}

//----- (0000000000A553A8) ----------------------------------------------------
__int64 __usercall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::parse@<X0>(
        __int64 *a1@<X0>,
        __int64 a2@<X1>,
        char a3@<W2>,
        __int64 a4@<X8>)
{
  __int64 v4; // x21
  unsigned __int64 *v5; // x22
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  _BYTE *v11; // x0
  char v12; // w23
  struct lconv *v13; // x0
  char v14; // w8
  __int64 v15; // x3
  std::__shared_weak_count *v16; // x19
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  void (*v19)(void); // x8
  __int64 result; // x0
  __int64 (*v21)(void); // x8
  _BYTE v22[32]; // [xsp+0h] [xbp-130h] BYREF
  _BYTE *v23; // [xsp+20h] [xbp-110h]
  _BYTE v24[32]; // [xsp+30h] [xbp-100h] BYREF
  _BYTE *v25; // [xsp+50h] [xbp-E0h]
  int v26; // [xsp+60h] [xbp-D0h]
  __int64 v27; // [xsp+68h] [xbp-C8h] BYREF
  unsigned __int64 *v28; // [xsp+70h] [xbp-C0h]
  int v29; // [xsp+78h] [xbp-B8h]
  char v30; // [xsp+7Ch] [xbp-B4h]
  __int128 v31; // [xsp+80h] [xbp-B0h]
  __int128 v32; // [xsp+90h] [xbp-A0h]
  __int128 v33; // [xsp+A0h] [xbp-90h]
  __int128 v34; // [xsp+B0h] [xbp-80h]
  void *v35; // [xsp+C0h] [xbp-70h]
  void *v36; // [xsp+C8h] [xbp-68h]
  __int64 v37; // [xsp+D0h] [xbp-60h]
  __int64 v38; // [xsp+D8h] [xbp-58h]
  __int64 v39; // [xsp+E0h] [xbp-50h]
  char v40; // [xsp+E8h] [xbp-48h]
  char v41; // [xsp+F0h] [xbp-40h]

  *a4 = 0;
  *(a4 + 8) = 0;
  v4 = *a1;
  v5 = a1[1];
  if ( v5 )
  {
    v8 = v5 + 1;
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v10 = *(a2 + 32);
  if ( v10 )
  {
    if ( a2 == v10 )
    {
      v23 = v22;
      (*(*v10 + 24LL))(v10, v22);
      v11 = v23;
      v12 = a3 & 1;
      if ( v23 )
      {
LABEL_7:
        if ( v22 == v11 )
        {
          v25 = v24;
          (*(*v11 + 24LL))(v11, v24);
        }
        else
        {
          v25 = (*(*v11 + 16LL))(v11);
        }
        goto LABEL_13;
      }
    }
    else
    {
      v11 = (*(*v10 + 16LL))(v10);
      v23 = v11;
      v12 = a3 & 1;
      if ( v11 )
        goto LABEL_7;
    }
    v25 = 0;
  }
  else
  {
    v23 = 0;
    v12 = a3 & 1;
    v25 = 0;
  }
LABEL_13:
  v26 = 0;
  v27 = v4;
  v28 = v5;
  v30 = 0;
  v29 = -1;
  v31 = 0u;
  v32 = 0u;
  v33 = 0u;
  v34 = 0u;
  v37 = 0;
  v38 = 0;
  v35 = 0;
  v36 = &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256;
  v39 = 0;
  v13 = __localeconv();
  if ( v13->decimal_point )
    v14 = *v13->decimal_point;
  else
    v14 = 46;
  v40 = v14;
  v41 = v12;
  v26 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::scan(&v27);
  nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::parse(
    v24,
    1,
    a4,
    v15);
  if ( (v34 & 1) != 0 )
    ___ZdlPv(v35);
  if ( *(&v32 + 1) )
  {
    *&v33 = *(&v32 + 1);
    ___ZdlPv(*(&v32 + 1));
  }
  v16 = v28;
  if ( v28 )
  {
    v17 = v28 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  if ( v24 == v25 )
  {
    v19 = *(*v25 + 32LL);
  }
  else
  {
    if ( !v25 )
      goto LABEL_30;
    v19 = *(*v25 + 40LL);
  }
  v19();
LABEL_30:
  result = v23;
  if ( v22 == v23 )
  {
    v21 = *(*v23 + 32LL);
  }
  else
  {
    if ( !v23 )
      return result;
    v21 = *(*v23 + 40LL);
  }
  return v21();
}
// A554FC: variable 'v15' is possibly undefined
