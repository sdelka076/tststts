//
// Group: std__treestd__value_typestdstringstdunique_ptrscResourceDatastd__map_value_compa
// Total functions: 6
//

//----- (00000000009A4968) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__find_equal<std::string>(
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

//----- (00000000009BB784) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v4; // x20

  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[7];
    a2[7] = 0;
    if ( v4 )
    {
      scResourceData::~scResourceData(v4);
      ___ZdlPv(v4);
    }
    if ( (a2[4] & 1) != 0 )
      ___ZdlPv(a2[6]);
    ___ZdlPv(a2);
  }
}

//----- (00000000009BFF10) ----------------------------------------------------
_QWORD *__usercall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>@<X0>(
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
  result = ___Znwm(0x40u);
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
  v8[7] = 0;
  *(a3 + 16) = 1;
  return result;
}

//----- (0000000000A3622C) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::erase(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // x8
  _QWORD *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _QWORD *v7; // t1
  __int64 *v8; // x8
  __int64 *v9; // x21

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
  v9 = *(a2 + 56);
  *(a2 + 56) = 0;
  if ( v9 )
  {
    scResourceData::~scResourceData(v9);
    ___ZdlPv(v9);
  }
  if ( (*(a2 + 32) & 1) != 0 )
    ___ZdlPv(*(a2 + 48));
  ___ZdlPv(a2);
  return v4;
}

//----- (0000000000A6134C) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  __int64 v5; // x20
  size_t v6; // x22
  unsigned __int8 *v7; // x21
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  unsigned __int64 v13; // x9
  size_t v14; // x23
  size_t v15; // x2
  const void *v16; // x1
  int v17; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v4 = *a2;
  v5 = a1 + 8;
  v6 = (v4 & 1) != 0 ? *(a2 + 1) : v4 >> 1;
  v7 = (v4 & 1) != 0 ? *(a2 + 2) : a2 + 1;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v6 >= v10 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, v7, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v6 < v10;
    }
    if ( v8 >= 0 )
      v5 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v5 == v2 )
    return v2;
  v13 = *(v5 + 32);
  if ( (v13 & 1) != 0 )
    v14 = *(v5 + 40);
  else
    v14 = v13 >> 1;
  if ( v14 >= v6 )
    v15 = v6;
  else
    v15 = v14;
  if ( v15 )
  {
    v16 = (v13 & 1) != 0 ? *(v5 + 48) : (v5 + 33);
    v17 = __memcmp(v7, v16, v15);
    if ( v17 )
    {
      if ( (v17 & 0x80000000) == 0 )
        return v5;
      return v2;
    }
  }
  if ( v6 < v14 )
    return v2;
  return v5;
}

//----- (0000000000A62A98) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v2; // x19
  __int64 v3; // x23
  unsigned __int64 v4; // x8
  __int64 v5; // x20
  size_t v6; // x22
  unsigned __int8 *v7; // x21
  int v8; // w0
  unsigned __int64 v9; // x9
  size_t v10; // x24
  size_t v11; // x2
  const void *v12; // x0
  unsigned __int64 v13; // x9
  size_t v14; // x23
  size_t v15; // x2
  const void *v16; // x1
  int v17; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return v2;
  v4 = *a2;
  v5 = a1 + 8;
  v6 = (v4 & 1) != 0 ? *(a2 + 1) : v4 >> 1;
  v7 = (v4 & 1) != 0 ? *(a2 + 2) : a2 + 1;
  do
  {
    v9 = *(v3 + 32);
    if ( (v9 & 1) != 0 )
      v10 = *(v3 + 40);
    else
      v10 = v9 >> 1;
    if ( v6 >= v10 )
      v11 = v10;
    else
      v11 = v6;
    if ( !v11 || ((v9 & 1) == 0 ? (v12 = (v3 + 33)) : (v12 = *(v3 + 48)), (v8 = __memcmp(v12, v7, v11)) == 0) )
    {
      if ( v10 < v6 )
        v8 = -1;
      else
        v8 = v6 < v10;
    }
    if ( v8 >= 0 )
      v5 = v3;
    v3 = *(v3 + 8LL * (v8 < 0));
  }
  while ( v3 );
  if ( v5 == v2 )
    return v2;
  v13 = *(v5 + 32);
  if ( (v13 & 1) != 0 )
    v14 = *(v5 + 40);
  else
    v14 = v13 >> 1;
  if ( v14 >= v6 )
    v15 = v6;
  else
    v15 = v14;
  if ( v15 )
  {
    v16 = (v13 & 1) != 0 ? *(v5 + 48) : (v5 + 33);
    v17 = __memcmp(v7, v16, v15);
    if ( v17 )
    {
      if ( (v17 & 0x80000000) == 0 )
        return v5;
      return v2;
    }
  }
  if ( v6 < v14 )
    return v2;
  return v5;
}
