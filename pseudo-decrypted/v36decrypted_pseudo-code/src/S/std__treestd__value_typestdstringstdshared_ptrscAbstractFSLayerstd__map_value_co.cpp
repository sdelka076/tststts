//
// Group: std__treestd__value_typestdstringstdshared_ptrscAbstractFSLayerstd__map_value_co
// Total functions: 3
//

//----- (00000000009CAF1C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::destroy(
        __int64 a1,
        __int64 a2)
{
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9

  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::destroy(
      a1,
      *(a2 + 8));
    v4 = *(a2 + 64);
    if ( !v4 )
      goto LABEL_6;
    v5 = (v4 + 8);
    do
      v6 = __ldaxr(v5);
    while ( __stlxr(v6 - 1, v5) );
    if ( !v6 )
    {
      (*(*v4 + 16LL))(v4);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
      if ( (*(a2 + 32) & 1) == 0 )
        goto LABEL_8;
    }
    else
    {
LABEL_6:
      if ( (*(a2 + 32) & 1) == 0 )
      {
LABEL_8:
        ___ZdlPv(a2);
        return;
      }
    }
    ___ZdlPv(*(a2 + 48));
    goto LABEL_8;
  }
}

//----- (00000000009F7050) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::__find_equal<std::string>(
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

//----- (0000000000A3F638) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<scAbstractFSLayer>>>>::find<std::string>(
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
