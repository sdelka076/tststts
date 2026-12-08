//
// Group: std__treestd__value_typestdstringwendelsteinComponentFactoryMapEntrystd__map_val
// Total functions: 4
//

//----- (00000000009A1FDC) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::destroy(
        __int64 a1,
        char *a2)
{
  char *v4; // x0
  void (*v5)(void); // x8

  if ( !a2 )
    return;
  std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::destroy(
    a1,
    *a2);
  std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::destroy(
    a1,
    *(a2 + 1));
  v4 = *(a2 + 12);
  if ( a2 + 64 == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_7;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_7:
    v5();
  }
  if ( (a2[32] & 1) != 0 )
    ___ZdlPv(*(a2 + 6));
  ___ZdlPv(a2);
}

//----- (00000000009BAA88) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::__emplace_unique_key_args<std::string,std::pair<std::string,wendelstein::ComponentFactory::MapEntry>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int128 *a3)
{
  __int64 *v5; // x0
  __int64 v6; // x20
  __int64 *v7; // x21
  __int64 v8; // x0
  __int128 v9; // q0
  __int128 *v10; // x0
  int v11; // w8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 *v14; // x1
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF

  v5 = std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::__find_equal<std::string>(
         a1,
         &v16,
         a2);
  v6 = *v5;
  if ( !*v5 )
  {
    v7 = v5;
    v8 = ___Znwm(0x80u);
    v9 = *a3;
    v6 = v8;
    *(v8 + 48) = *(a3 + 2);
    *(v8 + 32) = v9;
    v10 = *(a3 + 8);
    *(a3 + 1) = 0;
    *(a3 + 2) = 0;
    *a3 = 0;
    if ( v10 )
    {
      if ( a3 + 2 == v10 )
      {
        *(v6 + 96) = v6 + 64;
        (*(*v10 + 24LL))(v10);
      }
      else
      {
        *(v6 + 96) = v10;
        *(a3 + 8) = 0;
      }
    }
    else
    {
      *(v6 + 96) = 0;
    }
    v11 = *(a3 + 20);
    v12 = v16;
    *v6 = 0;
    *(v6 + 8) = 0;
    *(v6 + 112) = v11;
    *(v6 + 16) = v12;
    *v7 = v6;
    v13 = **a1;
    if ( v13 )
    {
      *a1 = v13;
      v14 = *v7;
    }
    else
    {
      v14 = v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 8), v14);
    ++*(a1 + 16);
  }
  return v6;
}

//----- (0000000000A13268) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::__find_equal<std::string>(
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

//----- (0000000000A55D40) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::find<std::string>(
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
