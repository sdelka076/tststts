//
// Group: std__treestd__value_typestdstringnlohmannbasic_jsonstdmapstdvectorstdstringbooll
// Total functions: 13
//

//----- (000000000097E930) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 *v3; // x20
  __int64 *v4; // x23
  unsigned __int64 v6; // x8
  size_t v7; // x24
  const void *v8; // x21
  __int64 *v9; // x8
  unsigned __int64 v10; // x27
  size_t v11; // x25
  size_t v12; // x22
  char *v13; // x28
  const void *v14; // x1
  int v15; // w0
  char *v16; // x0
  int v17; // w0

  v3 = (a1 + 8);
  v4 = *(a1 + 8);
  if ( v4 )
  {
    v6 = *a3;
    v3 = (a1 + 8);
    if ( (v6 & 1) != 0 )
      v7 = *(a3 + 1);
    else
      v7 = v6 >> 1;
    if ( (v6 & 1) != 0 )
      v8 = *(a3 + 2);
    else
      v8 = a3 + 1;
    while ( 1 )
    {
      v10 = *(v4 + 32);
      if ( (v10 & 1) != 0 )
        v11 = v4[5];
      else
        v11 = v10 >> 1;
      if ( v11 >= v7 )
        v12 = v7;
      else
        v12 = v11;
      if ( v12 && ((v13 = v4[6], (v10 & 1) == 0) ? (v14 = v4 + 33) : (v14 = v4[6]), (v15 = __memcmp(v8, v14, v12)) != 0) )
      {
        if ( (v15 & 0x80000000) == 0 )
          goto LABEL_29;
      }
      else if ( v7 >= v11 )
      {
        if ( !v12 )
          goto LABEL_8;
        v13 = v4[6];
LABEL_29:
        v16 = (v10 & 1) != 0 ? v13 : v4 + 33;
        v17 = __memcmp(v16, v8, v12);
        if ( v17 )
        {
          if ( (v17 & 0x80000000) == 0 )
          {
LABEL_34:
            *a2 = v4;
            return v3;
          }
        }
        else
        {
LABEL_8:
          if ( v11 >= v7 )
            goto LABEL_34;
        }
        v3 = v4 + 1;
        v9 = v4[1];
        if ( !v9 )
          goto LABEL_34;
        goto LABEL_10;
      }
      v9 = *v4;
      if ( !*v4 )
      {
        *a2 = v4;
        return v4;
      }
      v3 = v4;
LABEL_10:
      v4 = v9;
    }
  }
  *a2 = v3;
  return v3;
}

//----- (000000000097EBA4) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [27]>(
        __int64 a1,
        char *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  size_t v5; // x0
  size_t v6; // x22
  __int64 v7; // x20
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  size_t v13; // x0
  unsigned __int64 v14; // x9
  size_t v15; // x23
  size_t v16; // x22
  size_t v17; // x2
  const void *v18; // x0
  int v19; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v5 = __strlen(a2);
  if ( v5 == -1 )
    goto LABEL_39;
  v6 = v5;
  v7 = v2;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v10 <= v6 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, a2, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v10 > v6;
    }
    if ( v8 >= 0 )
      v7 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v7 == v2 )
    return v2;
  v13 = __strlen(a2);
  v14 = *(v7 + 32);
  v15 = (v14 & 1) != 0 ? *(v7 + 40) : v14 >> 1;
  if ( v13 == -1 )
LABEL_39:
    __abort();
  v16 = v13;
  v17 = v15 <= v13 ? v15 : v13;
  if ( v17 && ((v14 & 1) == 0 ? (v18 = (v7 + 33)) : (v18 = *(v7 + 48)), (v19 = __memcmp(v18, a2, v17)) != 0)
    || (v19 = v15 > v16, v15 >= v16) )
  {
    if ( v19 >= 1 )
      return v2;
  }
  return v7;
}

//----- (00000000009A5084) ----------------------------------------------------
_QWORD *__usercall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>@<X0>(
        __int64 a1@<X0>,
        __int128 **a2@<X2>,
        __int64 a3@<X8>)
{
  __int64 v3; // x22
  _QWORD *result; // x0
  __int128 *v7; // x8
  _QWORD *v8; // x20
  __int128 v9; // q0
  size_t v10; // x21
  const void *v11; // x22
  void *v12; // x23

  v3 = a1 + 8;
  result = ___Znwm(0x48u);
  *a3 = result;
  *(a3 + 8) = v3;
  *(a3 + 16) = 0;
  v7 = *a2;
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  v8 = result;
  if ( (*v7 & 1) != 0 )
  {
    v10 = *(v7 + 1);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v11 = *(v7 + 2);
    if ( v10 >= 0x17 )
    {
      v12 = ___Znwm((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v8[5] = v10;
      v8[6] = v12;
      v8[4] = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      v12 = result + 33;
      *(result + 32) = 2 * v10;
      if ( !v10 )
        goto LABEL_9;
    }
    result = __memcpy(v12, v11, v10);
LABEL_9:
    *(v12 + v10) = 0;
    goto LABEL_10;
  }
  v9 = *v7;
  result[6] = *(v7 + 2);
  *(result + 2) = v9;
LABEL_10:
  *(v8 + 56) = 0;
  v8[8] = 0;
  *(a3 + 16) = 1;
  return result;
}

//----- (00000000009BB084) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char const*>(
        __int64 a1,
        const char **a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  const char *v4; // x21
  size_t v5; // x0
  size_t v6; // x22
  __int64 v7; // x20
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  size_t v13; // x0
  unsigned __int64 v14; // x9
  size_t v15; // x23
  size_t v16; // x22
  size_t v17; // x2
  const void *v18; // x0
  int v19; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v4 = *a2;
  v5 = __strlen(*a2);
  if ( v5 == -1 )
    goto LABEL_39;
  v6 = v5;
  v7 = v2;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v10 <= v6 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, v4, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v10 > v6;
    }
    if ( v8 >= 0 )
      v7 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v7 == v2 )
    return v2;
  v13 = __strlen(v4);
  v14 = *(v7 + 32);
  v15 = (v14 & 1) != 0 ? *(v7 + 40) : v14 >> 1;
  if ( v13 == -1 )
LABEL_39:
    __abort();
  v16 = v13;
  v17 = v15 <= v13 ? v15 : v13;
  if ( v17 && ((v14 & 1) == 0 ? (v18 = (v7 + 33)) : (v18 = *(v7 + 48)), (v19 = __memcmp(v18, v4, v17)) != 0)
    || (v19 = v15 > v16, v15 >= v16) )
  {
    if ( v19 >= 1 )
      return v2;
  }
  return v7;
}

//----- (00000000009BF228) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>> const&>(
        _QWORD **a1,
        __int64 *a2,
        unsigned __int8 *a3,
        __int128 *a4)
{
  __int64 *v6; // x0
  _QWORD *v7; // x20
  __int64 *v8; // x21
  __int64 *v9; // x8
  _QWORD *v10; // x8
  __int64 *v11; // x1
  __int64 *v13; // [xsp+0h] [xbp-30h] BYREF
  __int64 *v14; // [xsp+8h] [xbp-28h] BYREF

  v6 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
         a1,
         a2,
         &v14,
         &v13,
         a3);
  v7 = *v6;
  if ( !*v6 )
  {
    v8 = v6;
    v7 = ___Znwm(0x48u);
    std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::pair(
      v7 + 4,
      a4);
    v9 = v14;
    *v7 = 0;
    v7[1] = 0;
    v7[2] = v9;
    *v8 = v7;
    v10 = **a1;
    if ( v10 )
    {
      *a1 = v10;
      v11 = *v8;
    }
    else
    {
      v11 = v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v11);
    a1[2] = (a1[2] + 1);
  }
  return v7;
}

//----- (00000000009C0DBC) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::erase(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // x8
  _QWORD *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _QWORD *v7; // t1
  __int64 *v8; // x8

  v2 = *(a2 + 8);
  if ( v2 )
  {
    do
    {
      v4 = v2;
      v2 = *v2;
    }
    while ( v2 );
  }
  else
  {
    v5 = a2 + 16;
    v4 = *(a2 + 16);
    if ( *v4 != a2 )
    {
      do
      {
        v6 = *v5;
        v7 = *(*v5 + 16LL);
        v5 = *v5 + 16LL;
        v4 = v7;
      }
      while ( *v7 != v6 );
    }
  }
  if ( *a1 == a2 )
    *a1 = v4;
  v8 = a1[1];
  --a1[2];
  std::__tree_remove<std::__tree_node_base<void *> *>(v8, a2);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a2 + 64),
    *(a2 + 56));
  if ( (*(a2 + 32) & 1) != 0 )
    ___ZdlPv(*(a2 + 48));
  ___ZdlPv(a2);
  return v4;
}

//----- (00000000009D1C5C) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [10]>(
        __int64 a1,
        char *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  size_t v5; // x0
  size_t v6; // x22
  __int64 v7; // x20
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  size_t v13; // x0
  unsigned __int64 v14; // x9
  size_t v15; // x23
  size_t v16; // x22
  size_t v17; // x2
  const void *v18; // x0
  int v19; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v5 = __strlen(a2);
  if ( v5 == -1 )
    goto LABEL_39;
  v6 = v5;
  v7 = v2;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v10 <= v6 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, a2, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v10 > v6;
    }
    if ( v8 >= 0 )
      v7 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v7 == v2 )
    return v2;
  v13 = __strlen(a2);
  v14 = *(v7 + 32);
  v15 = (v14 & 1) != 0 ? *(v7 + 40) : v14 >> 1;
  if ( v13 == -1 )
LABEL_39:
    __abort();
  v16 = v13;
  v17 = v15 <= v13 ? v15 : v13;
  if ( v17 && ((v14 & 1) == 0 ? (v18 = (v7 + 33)) : (v18 = *(v7 + 48)), (v19 = __memcmp(v18, a2, v17)) != 0)
    || (v19 = v15 > v16, v15 >= v16) )
  {
    if ( v19 >= 1 )
      return v2;
  }
  return v7;
}

//----- (00000000009D9784) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [7]>(
        __int64 a1,
        char *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  size_t v5; // x0
  size_t v6; // x22
  __int64 v7; // x20
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  size_t v13; // x0
  unsigned __int64 v14; // x9
  size_t v15; // x23
  size_t v16; // x22
  size_t v17; // x2
  const void *v18; // x0
  int v19; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v5 = __strlen(a2);
  if ( v5 == -1 )
    goto LABEL_39;
  v6 = v5;
  v7 = v2;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v10 <= v6 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, a2, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v10 > v6;
    }
    if ( v8 >= 0 )
      v7 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v7 == v2 )
    return v2;
  v13 = __strlen(a2);
  v14 = *(v7 + 32);
  v15 = (v14 & 1) != 0 ? *(v7 + 40) : v14 >> 1;
  if ( v13 == -1 )
LABEL_39:
    __abort();
  v16 = v13;
  v17 = v15 <= v13 ? v15 : v13;
  if ( v17 && ((v14 & 1) == 0 ? (v18 = (v7 + 33)) : (v18 = *(v7 + 48)), (v19 = __memcmp(v18, a2, v17)) != 0)
    || (v19 = v15 > v16, v15 >= v16) )
  {
    if ( v19 >= 1 )
      return v2;
  }
  return v7;
}

//----- (00000000009E365C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::destroy(
        __int64 a1,
        char *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::destroy(
      a1,
      *(a2 + 1));
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      a2 + 64,
      a2[56]);
    if ( (a2[32] & 1) != 0 )
      ___ZdlPv(*(a2 + 6));
    ___ZdlPv(a2);
  }
}
// A5100C: using guessed type __int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(_QWORD, _QWORD);

//----- (0000000000A13770) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<std::string_view>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  const void *v4; // x21
  size_t v5; // x22
  __int64 v6; // x20
  int v7; // w0
  unsigned __int64 v8; // x9
  size_t v9; // x25
  size_t v10; // x2
  const void *v11; // x0
  unsigned __int64 v12; // x9
  size_t v13; // x23
  size_t v14; // x2
  const void *v15; // x1
  int v16; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v4 = *a2;
  v5 = *(a2 + 8);
  v6 = a1 + 8;
  do
  {
    v8 = *(v3 + 32);
    if ( (v8 & 1) != 0 )
      v9 = *(v3 + 40);
    else
      v9 = v8 >> 1;
    if ( v5 >= v9 )
      v10 = v9;
    else
      v10 = v5;
    if ( !v10 || ((v8 & 1) == 0 ? (v11 = (v3 + 33)) : (v11 = *(v3 + 48)), (v7 = __memcmp(v11, v4, v10)) == 0) )
    {
      if ( v9 == v5 )
      {
        v7 = 0;
      }
      else if ( v9 < v5 )
      {
        v7 = -1;
      }
      else
      {
        v7 = 1;
      }
    }
    if ( v7 >= 0 )
      v6 = v3;
    v3 = *(v3 + 8LL * (v7 < 0));
  }
  while ( v3 );
  if ( v6 == v2 )
    return v2;
  v12 = *(v6 + 32);
  if ( (v12 & 1) != 0 )
    v13 = *(v6 + 40);
  else
    v13 = v12 >> 1;
  if ( v13 >= v5 )
    v14 = v5;
  else
    v14 = v13;
  if ( v14 )
  {
    v15 = (v12 & 1) != 0 ? *(v6 + 48) : (v6 + 33);
    v16 = __memcmp(v4, v15, v14);
    if ( v16 )
    {
      if ( (v16 & 0x80000000) == 0 )
        return v6;
      return v2;
    }
  }
  if ( v5 < v13 )
    return v2;
  return v6;
}

//----- (0000000000A13ACC) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__count_multi<char [6]>(
        __int64 a1,
        char *a2)
{
  _QWORD *v2; // x19
  __int64 *v3; // x23
  size_t v5; // x0
  size_t v6; // x21
  unsigned __int64 v7; // x26
  size_t v8; // x24
  size_t v9; // x22
  const void *v10; // x0
  int v11; // w0
  char *v12; // x0
  int v13; // w0
  __int64 *v14; // x24
  _QWORD *v15; // x22
  int v16; // w0
  unsigned __int64 v17; // x9
  size_t v18; // x25
  size_t v19; // x2
  const void *v20; // x0
  __int64 i; // x23
  __int64 result; // x0
  int v23; // w0
  unsigned __int64 v24; // x9
  size_t v25; // x24
  size_t v26; // x2
  const void *v27; // x0
  _QWORD *v28; // x8
  __int64 v29; // x8
  __int64 v30; // x9
  _QWORD *v31; // t1

  v2 = (a1 + 8);
  v3 = *(a1 + 8);
  if ( !v3 )
    return 0;
  v5 = __strlen(a2);
  if ( v5 == -1 )
    __abort();
  v6 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      v7 = *(v3 + 32);
      v8 = (v7 & 1) != 0 ? v3[5] : v7 >> 1;
      v9 = v8 <= v6 ? v8 : v6;
      if ( !v9 || ((v7 & 1) == 0 ? (v10 = v3 + 33) : (v10 = v3[6]), (v11 = __memcmp(v10, a2, v9)) == 0) )
      {
        v11 = v8 > v6;
        if ( v8 < v6 )
          break;
      }
      if ( v11 < 1 )
        break;
      v2 = v3;
      v3 = *v3;
      if ( !v3 )
        return 0;
    }
    if ( !v9 )
      break;
    v12 = (v7 & 1) != 0 ? v3[6] : v3 + 33;
    v13 = __memcmp(v12, a2, v9);
    if ( !v13 )
      break;
    if ( (v13 & 0x80000000) == 0 )
      goto LABEL_28;
LABEL_26:
    v3 = v3[1];
    if ( !v3 )
      return 0;
  }
  if ( v8 < v6 )
    goto LABEL_26;
LABEL_28:
  v14 = *v3;
  if ( *v3 )
  {
    v15 = v3;
    do
    {
      v17 = *(v14 + 32);
      if ( (v17 & 1) != 0 )
        v18 = v14[5];
      else
        v18 = v17 >> 1;
      if ( v18 <= v6 )
        v19 = v18;
      else
        v19 = v6;
      if ( !v19 || ((v17 & 1) == 0 ? (v20 = v14 + 33) : (v20 = v14[6]), (v16 = __memcmp(v20, a2, v19)) == 0) )
      {
        if ( v18 < v6 )
          v16 = -1;
        else
          v16 = v18 > v6;
      }
      if ( v16 >= 0 )
        v15 = v14;
      v14 = v14[v16 < 0];
    }
    while ( v14 );
  }
  else
  {
    v15 = v3;
  }
  for ( i = v3[1]; i; i = *(i + 8LL * (v23 < 1)) )
  {
    v24 = *(i + 32);
    if ( (v24 & 1) != 0 )
      v25 = *(i + 40);
    else
      v25 = v24 >> 1;
    if ( v25 <= v6 )
      v26 = v25;
    else
      v26 = v6;
    if ( !v26 || ((v24 & 1) == 0 ? (v27 = (i + 33)) : (v27 = *(i + 48)), (v23 = __memcmp(v27, a2, v26)) == 0) )
    {
      if ( v25 < v6 )
        v23 = -1;
      else
        v23 = v25 > v6;
    }
    if ( v23 > 0 )
      v2 = i;
  }
  if ( v15 == v2 )
    return 0;
  result = 0;
  do
  {
    v28 = v15[1];
    ++result;
    if ( v28 )
    {
      do
      {
        v15 = v28;
        v28 = *v28;
      }
      while ( v28 );
    }
    else
    {
      v29 = (v15 + 2);
      if ( *v15[2] == v15 )
      {
        v15 = v15[2];
      }
      else
      {
        do
        {
          v30 = *v29;
          v31 = *(*v29 + 16LL);
          v29 = *v29 + 16LL;
          v15 = v31;
        }
        while ( *v31 != v30 );
      }
    }
  }
  while ( v15 != v2 );
  return result;
}

//----- (0000000000A2D74C) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [11]>(
        __int64 a1,
        char *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  size_t v5; // x0
  size_t v6; // x22
  __int64 v7; // x20
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  size_t v13; // x0
  unsigned __int64 v14; // x9
  size_t v15; // x23
  size_t v16; // x22
  size_t v17; // x2
  const void *v18; // x0
  int v19; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v5 = __strlen(a2);
  if ( v5 == -1 )
    goto LABEL_39;
  v6 = v5;
  v7 = v2;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v10 <= v6 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, a2, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v10 > v6;
    }
    if ( v8 >= 0 )
      v7 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v7 == v2 )
    return v2;
  v13 = __strlen(a2);
  v14 = *(v7 + 32);
  v15 = (v14 & 1) != 0 ? *(v7 + 40) : v14 >> 1;
  if ( v13 == -1 )
LABEL_39:
    __abort();
  v16 = v13;
  v17 = v15 <= v13 ? v15 : v13;
  if ( v17 && ((v14 & 1) == 0 ? (v18 = (v7 + 33)) : (v18 = *(v7 + 48)), (v19 = __memcmp(v18, a2, v17)) != 0)
    || (v19 = v15 > v16, v15 >= v16) )
  {
    if ( v19 >= 1 )
      return v2;
  }
  return v7;
}

//----- (0000000000A6B70C) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
        _QWORD *a1,
        __int64 *a2,
        __int64 **a3,
        __int64 **a4,
        unsigned __int8 *a5)
{
  unsigned __int64 v7; // x22
  unsigned __int64 v8; // x26
  size_t v9; // x19
  size_t v10; // x25
  size_t v11; // x24
  const void *v12; // x23
  const void *v13; // x27
  unsigned __int8 *v14; // x0
  char *v15; // x1
  int v16; // w0
  __int64 *v17; // x23
  __int64 *v18; // x24
  __int64 *v19; // x8
  const void *v20; // x0
  const void *v21; // x1
  int v22; // w0
  __int64 *v23; // x22
  __int64 *v24; // x8
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x10
  size_t v27; // x19
  size_t v28; // x22
  size_t v29; // x2
  const void *v30; // x0
  const void *v31; // x1
  int v32; // w0
  __int64 v33; // x0
  __int64 **v35; // x8
  __int64 *v36; // x8
  __int64 *v37; // x24
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 *v40; // t1
  unsigned __int64 v41; // x9
  size_t v42; // x19
  size_t v43; // x2
  const void *v44; // x0
  const void *v45; // x1
  int v46; // w0
  __int64 *v47; // [xsp+0h] [xbp-70h]

  v47 = a1 + 1;
  if ( a1 + 1 == a2 )
    goto LABEL_22;
  v7 = *(a2 + 32);
  v8 = *a5;
  if ( (v7 & 1) != 0 )
    v9 = a2[5];
  else
    v9 = v7 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *(a5 + 1);
  else
    v10 = v8 >> 1;
  if ( v9 >= v10 )
    v11 = v10;
  else
    v11 = v9;
  if ( v11 )
  {
    v12 = *(a5 + 2);
    v13 = a2[6];
    v14 = (v8 & 1) != 0 ? *(a5 + 2) : a5 + 1;
    v15 = (v7 & 1) != 0 ? a2[6] : a2 + 33;
    v16 = __memcmp(v14, v15, v11);
    if ( v16 )
    {
      if ( (v16 & 0x80000000) == 0 )
        goto LABEL_29;
LABEL_22:
      v17 = *a2;
      v18 = a2;
      if ( *a1 != a2 )
      {
        if ( v17 )
        {
          v19 = *a2;
          do
          {
            v18 = v19;
            v19 = v19[1];
          }
          while ( v19 );
        }
        else
        {
          v18 = a2;
          do
          {
            v24 = v18;
            v18 = v18[2];
          }
          while ( *v18 == v24 );
        }
        v25 = *(v18 + 32);
        v26 = *a5;
        if ( (v26 & 1) != 0 )
          v27 = *(a5 + 1);
        else
          v27 = v26 >> 1;
        if ( (v25 & 1) != 0 )
          v28 = v18[5];
        else
          v28 = v25 >> 1;
        if ( v27 >= v28 )
          v29 = v28;
        else
          v29 = v27;
        if ( v29
          && ((v25 & 1) == 0 ? (v30 = v18 + 33) : (v30 = v18[6]),
              (v26 & 1) == 0 ? (v31 = a5 + 1) : (v31 = *(a5 + 2)),
              (v32 = __memcmp(v30, v31, v29)) != 0) )
        {
          if ( (v32 & 0x80000000) == 0 )
          {
LABEL_58:
            v33 = a1;
            return std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                     v33,
                     a3,
                     a5);
          }
        }
        else if ( v28 >= v27 )
        {
          goto LABEL_58;
        }
      }
      if ( v17 )
      {
        v23 = v18 + 1;
        *a3 = v18;
        return v23;
      }
      v35 = a3;
      v23 = a2;
      goto LABEL_64;
    }
  }
  if ( v10 < v9 )
    goto LABEL_22;
  if ( !v11 )
    goto LABEL_65;
  v13 = a2[6];
  v12 = *(a5 + 2);
LABEL_29:
  if ( (v7 & 1) != 0 )
    v20 = v13;
  else
    v20 = a2 + 33;
  if ( (v8 & 1) != 0 )
    v21 = v12;
  else
    v21 = a5 + 1;
  v22 = __memcmp(v20, v21, v11);
  if ( !v22 )
  {
LABEL_65:
    if ( v9 >= v10 )
      goto LABEL_37;
    goto LABEL_66;
  }
  if ( v22 < 0 )
  {
LABEL_66:
    v23 = a2 + 1;
    v36 = a2[1];
    if ( v36 )
    {
      do
      {
        v37 = v36;
        v36 = *v36;
      }
      while ( v36 );
    }
    else
    {
      v38 = (a2 + 2);
      v37 = a2[2];
      if ( *v37 != a2 )
      {
        do
        {
          v39 = *v38;
          v40 = *(*v38 + 16LL);
          v38 = *v38 + 16LL;
          v37 = v40;
        }
        while ( *v40 != v39 );
      }
    }
    if ( v37 != v47 )
    {
      v41 = *(v37 + 32);
      if ( (v41 & 1) != 0 )
        v42 = v37[5];
      else
        v42 = v41 >> 1;
      if ( v42 >= v10 )
        v43 = v10;
      else
        v43 = v42;
      if ( v43
        && ((v8 & 1) == 0 ? (v44 = a5 + 1) : (v44 = *(a5 + 2)),
            (v41 & 1) == 0 ? (v45 = v37 + 33) : (v45 = v37[6]),
            (v46 = __memcmp(v44, v45, v43)) != 0) )
      {
        if ( (v46 & 0x80000000) == 0 )
        {
LABEL_87:
          v33 = a1;
          return std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
                   v33,
                   a3,
                   a5);
        }
      }
      else if ( v10 >= v42 )
      {
        goto LABEL_87;
      }
    }
    if ( a2[1] )
    {
      v23 = v37;
      *a3 = v37;
      return v23;
    }
    v35 = a3;
LABEL_64:
    *v35 = a2;
    return v23;
  }
LABEL_37:
  v23 = a4;
  *a3 = a2;
  *a4 = a2;
  return v23;
}
