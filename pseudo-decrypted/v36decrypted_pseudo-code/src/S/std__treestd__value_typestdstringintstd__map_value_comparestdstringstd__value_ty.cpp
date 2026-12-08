//
// Group: std__treestd__value_typestdstringintstd__map_value_comparestdstringstd__value_ty
// Total functions: 11
//

//----- (0000000000991DF0) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      a2[1]);
    if ( (a2[4] & 1) != 0 )
      ___ZdlPv(a2[6]);
    ___ZdlPv(a2);
  }
}

//----- (0000000000997020) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 **a3,
        __int64 **a4,
        unsigned __int8 *a5)
{
  __int64 v5; // x26
  __int64 **v11; // x25
  __int64 **v12; // x0
  unsigned __int8 *v13; // x24
  unsigned __int8 *v14; // x8
  __int64 **v15; // x24
  __int64 **v16; // x0
  unsigned __int8 *v17; // x8
  unsigned __int8 *v18; // x27
  __int64 *v19; // x8
  __int64 **v20; // x23
  __int64 **v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  unsigned __int8 *v24; // t1
  __int64 **v25; // x24
  __int64 **v26; // x0

  v5 = a1 + 8;
  if ( (a1 + 8) == a2
    || (v11 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                *(a1 + 32),
                a5),
        v12 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                *(a1 + 32),
                a2 + 32),
        v11)
    && (!v12 || v11[5] < v12[5]) )
  {
    v13 = a2;
    if ( *a1 == a2 )
      goto LABEL_37;
    v14 = *a2;
    if ( *a2 )
    {
      do
      {
        v13 = v14;
        v14 = *(v14 + 1);
      }
      while ( v14 );
    }
    else
    {
      v13 = a2;
      do
      {
        v19 = v13;
        v13 = *(v13 + 2);
      }
      while ( *v13 == v19 );
    }
    v20 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
            *(a1 + 32),
            v13 + 32);
    v21 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
            *(a1 + 32),
            a5);
    if ( v20 )
    {
      if ( !v21 || v20[5] < v21[5] )
      {
LABEL_37:
        if ( *a2 )
        {
          *a3 = v13;
          return (v13 + 8);
        }
        else
        {
          *a3 = a2;
          return a2;
        }
      }
    }
    return std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
             a1,
             a3,
             a5);
  }
  v15 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
          *(a1 + 32),
          a2 + 32);
  v16 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
          *(a1 + 32),
          a5);
  if ( v15 && (!v16 || v15[5] < v16[5]) )
  {
    a4 = (a2 + 1);
    v17 = a2[1];
    if ( v17 )
    {
      do
      {
        v18 = v17;
        v17 = *v17;
      }
      while ( v17 );
    }
    else
    {
      v22 = (a2 + 2);
      v18 = a2[2];
      if ( *v18 != a2 )
      {
        do
        {
          v23 = *v22;
          v24 = *(*v22 + 16LL);
          v22 = *v22 + 16LL;
          v18 = v24;
        }
        while ( *v24 != v23 );
      }
    }
    if ( v18 == v5
      || (v25 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                  *(a1 + 32),
                  a5),
          v26 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                  *(a1 + 32),
                  v18 + 32),
          v25)
      && (!v26 || v25[5] < v26[5]) )
    {
      if ( a2[1] )
      {
        *a3 = v18;
        return v18;
      }
      else
      {
        *a3 = a2;
      }
      return a4;
    }
    return std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
             a1,
             a3,
             a5);
  }
  *a3 = a2;
  *a4 = a2;
  return a4;
}

//----- (00000000009B2254) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
        __int64 **a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 **a4,
        __int64 a5)
{
  __int64 **v5; // x26
  const char *v10; // x23
  const char *v11; // x25
  __int64 *v13; // x20
  __int64 **v14; // x25
  __int64 **v15; // x8
  __int64 *v16; // x8
  __int64 *v17; // x24
  __int64 *v18; // x8
  const char *v19; // x0
  const char *v20; // x23
  const char *v21; // x21
  __int64 *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 *v25; // t1
  const char *v26; // x1
  const char *v27; // x21
  __int64 *v28; // x8

  v5 = a1 + 1;
  if ( a1 + 1 == a2
    || ((*a5 & 1) == 0 ? (v10 = (a5 + 1)) : (v10 = *(a5 + 16)),
        (a2[4] & 1) != 0 ? (v11 = a2[6]) : (v11 = a2 + 33),
        __strcasecmp(v10, v11) < 0) )
  {
    v13 = *a2;
    v14 = a2;
    if ( *a1 == a2 )
      goto LABEL_27;
    if ( v13 )
    {
      v15 = *a2;
      do
      {
        v14 = v15;
        v15 = v15[1];
      }
      while ( v15 );
    }
    else
    {
      v14 = a2;
      do
      {
        v18 = v14;
        v14 = v14[2];
      }
      while ( *v14 == v18 );
    }
    v19 = (v14[4] & 1) != 0 ? v14[6] : v14 + 33;
    v20 = (*a5 & 1) != 0 ? *(a5 + 16) : (a5 + 1);
    if ( __strcasecmp(v19, v20) < 0 )
    {
LABEL_27:
      if ( v13 )
      {
        *a3 = v14;
        return (v14 + 1);
      }
      else
      {
        *a3 = a2;
        return a2;
      }
    }
    v17 = *v5;
    if ( *v5 )
    {
      a4 = a1 + 1;
      while ( 1 )
      {
        if ( (v17[4] & 1) != 0 )
          v21 = v17[6];
        else
          v21 = v17 + 33;
        if ( __strcasecmp(v20, v21) < 0 )
        {
          v22 = *v17;
          if ( !*v17 )
            goto LABEL_51;
          a4 = v17;
        }
        else
        {
          if ( (__strcasecmp(v21, v20) & 0x80000000) == 0 )
            goto LABEL_63;
          a4 = (v17 + 1);
          v22 = v17[1];
          if ( !v22 )
            goto LABEL_63;
        }
        v17 = v22;
      }
    }
LABEL_64:
    *a3 = v5;
    return v5;
  }
  if ( (__strcasecmp(v11, v10) & 0x80000000) == 0 )
  {
    *a3 = a2;
    *a4 = a2;
    return a4;
  }
  a4 = (a2 + 1);
  v16 = a2[1];
  if ( v16 )
  {
    do
    {
      v17 = v16;
      v16 = *v16;
    }
    while ( v16 );
  }
  else
  {
    v23 = (a2 + 2);
    v17 = a2[2];
    if ( *v17 != a2 )
    {
      do
      {
        v24 = *v23;
        v25 = *(*v23 + 16LL);
        v23 = *v23 + 16LL;
        v17 = v25;
      }
      while ( *v25 != v24 );
    }
  }
  if ( v17 != v5 )
  {
    v26 = (v17[4] & 1) != 0 ? v17[6] : v17 + 33;
    if ( (__strcasecmp(v10, v26) & 0x80000000) == 0 )
    {
      v17 = *v5;
      if ( *v5 )
      {
        a4 = a1 + 1;
        while ( 1 )
        {
          if ( (v17[4] & 1) != 0 )
            v27 = v17[6];
          else
            v27 = v17 + 33;
          if ( __strcasecmp(v10, v27) < 0 )
          {
            v28 = *v17;
            if ( !*v17 )
              goto LABEL_51;
            a4 = v17;
          }
          else if ( (__strcasecmp(v27, v10) & 0x80000000) == 0 || (a4 = (v17 + 1), (v28 = v17[1]) == 0) )
          {
LABEL_63:
            *a3 = v17;
            return a4;
          }
          v17 = v28;
        }
      }
      goto LABEL_64;
    }
  }
  if ( a2[1] )
  {
LABEL_51:
    *a3 = v17;
    return v17;
  }
  else
  {
    *a3 = a2;
  }
  return a4;
}

//----- (00000000009B90C8) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      a2[1]);
    if ( (a2[4] & 1) != 0 )
      ___ZdlPv(a2[6]);
    ___ZdlPv(a2);
  }
}

//----- (00000000009B9C74) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
      a1,
      a2[1]);
    if ( (a2[4] & 1) != 0 )
      ___ZdlPv(a2[6]);
    ___ZdlPv(a2);
  }
}

//----- (00000000009B9D08) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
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
            return std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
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
          return std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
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

//----- (00000000009E3BE4) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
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

//----- (00000000009E7AAC) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 *v3; // x19
  __int64 *v4; // x25
  __int64 *v8; // x8
  __int64 **v9; // x24
  __int64 **v10; // x0
  __int64 **v11; // x23
  __int64 **v12; // x0

  v3 = (a1 + 8);
  v4 = *(a1 + 8);
  if ( v4 )
  {
    v3 = (a1 + 8);
    while ( 1 )
    {
      v9 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
             *(a1 + 32),
             a3);
      v10 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
              *(a1 + 32),
              v4 + 32);
      if ( !v9 || v10 && v9[5] >= v10[5] )
      {
        v11 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                *(a1 + 32),
                v4 + 32);
        v12 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
                *(a1 + 32),
                a3);
        if ( !v11 || v12 && v11[5] >= v12[5] || (v3 = v4 + 1, (v8 = v4[1]) == 0) )
        {
          *a2 = v4;
          return v3;
        }
      }
      else
      {
        v8 = *v4;
        if ( !*v4 )
        {
          *a2 = v4;
          return v4;
        }
        v3 = v4;
      }
      v4 = v8;
    }
  }
  *a2 = v3;
  return v3;
}

//----- (0000000000A15280) ----------------------------------------------------
_QWORD *__usercall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::__construct_node<std::pair<std::string const,int> const&>@<X0>(
        __int64 a1@<X0>,
        __int128 *a2@<X1>,
        __int64 a3@<X8>)
{
  __int64 v3; // x22
  _QWORD *result; // x0
  _QWORD *v7; // x21
  __int128 v8; // q0
  size_t v9; // x22
  const void *v10; // x23
  void *v11; // x24
  int v12; // w8

  v3 = a1 + 8;
  result = ___Znwm(0x40u);
  *a3 = result;
  *(a3 + 8) = v3;
  *(a3 + 16) = 0;
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  v7 = result;
  if ( (*a2 & 1) != 0 )
  {
    v9 = *(a2 + 1);
    if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v10 = *(a2 + 2);
    if ( v9 >= 0x17 )
    {
      v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v7[5] = v9;
      v7[6] = v11;
      v7[4] = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      v11 = result + 33;
      *(result + 32) = 2 * v9;
      if ( !v9 )
        goto LABEL_9;
    }
    result = __memcpy(v11, v10, v9);
LABEL_9:
    *(v11 + v9) = 0;
    goto LABEL_10;
  }
  v8 = *a2;
  result[6] = *(a2 + 2);
  *(result + 2) = v8;
LABEL_10:
  v12 = *(a2 + 6);
  *(a3 + 16) = 1;
  *(v7 + 14) = v12;
  return result;
}

//----- (0000000000A26460) ----------------------------------------------------
__int64 __fastcall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::find<std::string>(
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

//----- (0000000000A2BFA4) ----------------------------------------------------
_QWORD *__usercall std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__construct_node<std::pair<std::string const,int> const&>@<X0>(
        __int64 a1@<X0>,
        __int128 *a2@<X1>,
        __int64 a3@<X8>)
{
  __int64 v3; // x22
  _QWORD *result; // x0
  _QWORD *v7; // x21
  __int128 v8; // q0
  size_t v9; // x22
  const void *v10; // x23
  void *v11; // x24
  int v12; // w8

  v3 = a1 + 8;
  result = ___Znwm(0x40u);
  *a3 = result;
  *(a3 + 8) = v3;
  *(a3 + 16) = 0;
  result[4] = 0;
  result[5] = 0;
  result[6] = 0;
  v7 = result;
  if ( (*a2 & 1) != 0 )
  {
    v9 = *(a2 + 1);
    if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v10 = *(a2 + 2);
    if ( v9 >= 0x17 )
    {
      v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v7[5] = v9;
      v7[6] = v11;
      v7[4] = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      v11 = result + 33;
      *(result + 32) = 2 * v9;
      if ( !v9 )
        goto LABEL_9;
    }
    result = __memcpy(v11, v10, v9);
LABEL_9:
    *(v11 + v9) = 0;
    goto LABEL_10;
  }
  v8 = *a2;
  result[6] = *(a2 + 2);
  *(result + 2) = v8;
LABEL_10:
  v12 = *(a2 + 6);
  *(a3 + 16) = 1;
  *(v7 + 14) = v12;
  return result;
}
