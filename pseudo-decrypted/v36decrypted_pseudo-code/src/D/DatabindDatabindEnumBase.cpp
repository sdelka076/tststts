//
// Group: DatabindDatabindEnumBase
// Total functions: 7
//

//----- (000000000098FF10) ----------------------------------------------------
bool __fastcall Databind::DatabindEnumBase::hasValueIgnoreCase(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x19
  _QWORD *v4; // x22
  __int64 v5; // x23
  const char *v6; // x20
  const char *v7; // x0
  int v8; // w0
  const char *v9; // x1
  void **v10; // x19
  void **v11; // x20
  void *v12; // x0
  _QWORD *v14; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-A0h] BYREF
  void *v16; // [xsp+20h] [xbp-90h] BYREF
  void *v17; // [xsp+30h] [xbp-80h]
  __int128 *v18; // [xsp+58h] [xbp-58h] BYREF
  __int128 v19; // [xsp+60h] [xbp-50h] BYREF

  (*(*a1 + 24LL))(&v16);
  v15[0] = 0;
  v15[1] = 0;
  v14 = v15;
  std::map<std::string,int,Databind::DatabindEnumBase::CaseCmp,std::allocator<std::pair<std::string const,int>>>::insert<std::__map_iterator<std::__tree_iterator<std::__value_type<std::string,int>,std::__tree_node<std::__value_type<std::string,int>,void *> *,long>>>(
    &v14,
    v18,
    &v19);
  v3 = v15[0];
  if ( !v15[0] )
    goto LABEL_16;
  v4 = v15;
  v5 = v15[0];
  v6 = (*a2 & 1) != 0 ? *(a2 + 16) : (a2 + 1);
  do
  {
    if ( (*(v5 + 32) & 1) != 0 )
      v7 = *(v5 + 48);
    else
      v7 = (v5 + 33);
    v8 = __strcasecmp(v7, v6);
    if ( v8 >= 0 )
      v4 = v5;
    v5 = *(v5 + 8LL * (v8 < 0));
  }
  while ( v5 );
  if ( v4 == v15 || ((v4[4] & 1) != 0 ? (v9 = v4[6]) : (v9 = v4 + 33), __strcasecmp(v6, v9) < 0) )
LABEL_16:
    v4 = v15;
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v14,
    v3);
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v18,
    v19);
  v10 = v17;
  if ( v17 )
  {
    do
    {
      v11 = *v10;
      if ( (v10[2] & 1) != 0 )
        ___ZdlPv(v10[4]);
      ___ZdlPv(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  v12 = v16;
  v16 = 0;
  if ( v12 )
    ___ZdlPv(v12);
  return v4 != v15;
}

//----- (00000000009A3318) ----------------------------------------------------
char *__usercall Databind::DatabindEnumBase::getName@<X0>(char *result@<X0>, size_t *a2@<X8>)
{
  __int128 v3; // q0
  size_t v4; // x20
  const void *v5; // x21
  void *v6; // x19
  void *v7; // x0

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( (result[8] & 1) == 0 )
  {
    v3 = *(result + 8);
    a2[2] = *(result + 3);
    *a2 = v3;
    return result;
  }
  v4 = *(result + 2);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = *(result + 3);
  if ( v4 >= 0x17 )
  {
    v7 = ___Znwm((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v4;
    a2[2] = v7;
    *a2 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v6 = v7;
  }
  else
  {
    *a2 = 2 * v4;
    v6 = a2 + 1;
    if ( !v4 )
      goto LABEL_9;
  }
  result = __memcpy(v6, v5, v4);
LABEL_9:
  *(v6 + v4) = 0;
  return result;
}

//----- (00000000009B95DC) ----------------------------------------------------
__int64 __fastcall Databind::DatabindEnumBase::getValueByName(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v3; // x24
  unsigned __int8 *v4; // x23
  __int64 **v5; // x21
  __int64 **v6; // x0
  __int64 **v7; // x20
  __int64 **v8; // x0
  unsigned int v9; // w20
  void **v10; // x19
  void **v11; // x21
  void *v12; // x0
  void *v14; // [xsp+0h] [xbp-90h] BYREF
  void *v15; // [xsp+10h] [xbp-80h]
  __int64 v16; // [xsp+38h] [xbp-58h] BYREF
  _QWORD *v17[3]; // [xsp+40h] [xbp-50h] BYREF
  _QWORD *v18; // [xsp+58h] [xbp-38h]

  (*(*a1 + 24LL))(&v14);
  v3 = v17[0];
  if ( !v17[0] )
  {
LABEL_14:
    v4 = v17;
    goto LABEL_15;
  }
  v4 = v17;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
               v18,
               v3 + 32);
        v6 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
               v18,
               a2);
        if ( v5 )
          break;
LABEL_3:
        v4 = v3;
        v3 = *v3;
        if ( !v3 )
          goto LABEL_10;
      }
      if ( !v6 )
        break;
      if ( v5[5] >= v6[5] )
        goto LABEL_3;
      v3 = *(v3 + 1);
      if ( !v3 )
        goto LABEL_10;
    }
    v3 = *(v3 + 1);
  }
  while ( v3 );
LABEL_10:
  if ( v4 == v17 )
    goto LABEL_14;
  v7 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
         v18,
         a2);
  v8 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
         v18,
         v4 + 32);
  if ( v7 )
  {
    if ( !v8 || v7[5] < v8[5] )
      goto LABEL_14;
  }
LABEL_15:
  v9 = *(v4 + 14);
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v16,
    v17[0]);
  v10 = v15;
  if ( v15 )
  {
    do
    {
      v11 = *v10;
      if ( (v10[2] & 1) != 0 )
        ___ZdlPv(v10[4]);
      ___ZdlPv(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  v12 = v14;
  v14 = 0;
  if ( v12 )
    ___ZdlPv(v12);
  return v9;
}

//----- (00000000009C2368) ----------------------------------------------------
void __fastcall Databind::DatabindEnumBase::~DatabindEnumBase(__int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 8);
  *a1 = off_D7B508;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D7B508: using guessed type void (__fastcall *off_D7B508[2])(Databind::DatabindEnumBase *__hidden this);

//----- (00000000009D7378) ----------------------------------------------------
bool __fastcall Databind::DatabindEnumBase::hasValue(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v3; // x24
  unsigned __int8 *v4; // x23
  __int64 **v5; // x21
  __int64 **v6; // x0
  __int64 **v7; // x20
  __int64 **v8; // x0
  void **v9; // x19
  void **v10; // x20
  void *v11; // x0
  void *v13; // [xsp+0h] [xbp-90h] BYREF
  void *v14; // [xsp+10h] [xbp-80h]
  __int64 v15; // [xsp+38h] [xbp-58h] BYREF
  _QWORD *v16[3]; // [xsp+40h] [xbp-50h] BYREF
  _QWORD *v17; // [xsp+58h] [xbp-38h]

  (*(*a1 + 24LL))(&v13);
  v3 = v16[0];
  if ( !v16[0] )
  {
LABEL_14:
    v4 = v16;
    goto LABEL_15;
  }
  v4 = v16;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
               v17,
               v3 + 32);
        v6 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
               v17,
               a2);
        if ( v5 )
          break;
LABEL_3:
        v4 = v3;
        v3 = *v3;
        if ( !v3 )
          goto LABEL_10;
      }
      if ( !v6 )
        break;
      if ( v5[5] >= v6[5] )
        goto LABEL_3;
      v3 = *(v3 + 1);
      if ( !v3 )
        goto LABEL_10;
    }
    v3 = *(v3 + 1);
  }
  while ( v3 );
LABEL_10:
  if ( v4 == v16 )
    goto LABEL_14;
  v7 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
         v17,
         a2);
  v8 = std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::find<std::string>(
         v17,
         v4 + 32);
  if ( v7 )
  {
    if ( !v8 || v7[5] < v8[5] )
      goto LABEL_14;
  }
LABEL_15:
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v15,
    v16[0]);
  v9 = v14;
  if ( v14 )
  {
    do
    {
      v10 = *v9;
      if ( (v9[2] & 1) != 0 )
        ___ZdlPv(v9[4]);
      ___ZdlPv(v9);
      v9 = v10;
    }
    while ( v10 );
  }
  v11 = v13;
  v13 = 0;
  if ( v11 )
    ___ZdlPv(v11);
  return v4 != v16;
}

//----- (0000000000A36FF8) ----------------------------------------------------
__int64 __fastcall Databind::DatabindEnumBase::getValueByNameIgnoreCase(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x19
  _QWORD *v4; // x22
  __int64 v5; // x23
  const char *v6; // x20
  const char *v7; // x0
  int v8; // w0
  const char *v9; // x1
  unsigned int v10; // w20
  void **v11; // x19
  void **v12; // x21
  void *v13; // x0
  _QWORD *v15; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-A0h] BYREF
  void *v17; // [xsp+20h] [xbp-90h] BYREF
  void *v18; // [xsp+30h] [xbp-80h]
  __int128 *v19; // [xsp+58h] [xbp-58h] BYREF
  __int128 v20; // [xsp+60h] [xbp-50h] BYREF

  (*(*a1 + 24LL))(&v17);
  v16[0] = 0;
  v16[1] = 0;
  v15 = v16;
  std::map<std::string,int,Databind::DatabindEnumBase::CaseCmp,std::allocator<std::pair<std::string const,int>>>::insert<std::__map_iterator<std::__tree_iterator<std::__value_type<std::string,int>,std::__tree_node<std::__value_type<std::string,int>,void *> *,long>>>(
    &v15,
    v19,
    &v20);
  v3 = v16[0];
  if ( !v16[0] )
    goto LABEL_16;
  v4 = v16;
  v5 = v16[0];
  v6 = (*a2 & 1) != 0 ? *(a2 + 16) : (a2 + 1);
  do
  {
    if ( (*(v5 + 32) & 1) != 0 )
      v7 = *(v5 + 48);
    else
      v7 = (v5 + 33);
    v8 = __strcasecmp(v7, v6);
    if ( v8 >= 0 )
      v4 = v5;
    v5 = *(v5 + 8LL * (v8 < 0));
  }
  while ( v5 );
  if ( v4 == v16 || ((v4[4] & 1) != 0 ? (v9 = v4[6]) : (v9 = v4 + 33), __strcasecmp(v6, v9) < 0) )
LABEL_16:
    v4 = v16;
  v10 = *(v4 + 14);
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,Databind::DatabindEnumBase::CaseCmp,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v15,
    v3);
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v19,
    v20);
  v11 = v18;
  if ( v18 )
  {
    do
    {
      v12 = *v11;
      if ( (v11[2] & 1) != 0 )
        ___ZdlPv(v11[4]);
      ___ZdlPv(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  v13 = v17;
  v17 = 0;
  if ( v13 )
    ___ZdlPv(v13);
  return v10;
}

//----- (0000000000A690B4) ----------------------------------------------------
void __usercall Databind::DatabindEnumBase::getNameByValue(__int64 a1@<X0>, int a2@<W1>, size_t *a3@<X8>)
{
  _QWORD *v5; // x8
  _QWORD *v6; // x10
  __int64 v7; // x10
  __int64 v8; // x11
  _QWORD *v9; // t1
  void **v10; // x19
  void **v11; // x20
  void *v12; // x0
  __int128 v13; // q0
  size_t v14; // x20
  const void *v15; // x21
  void *v16; // x19
  void *v17; // x0
  void *v18; // [xsp+0h] [xbp-80h] BYREF
  void *v19; // [xsp+10h] [xbp-70h]
  _QWORD **v20; // [xsp+38h] [xbp-48h] BYREF
  _QWORD *v21[4]; // [xsp+40h] [xbp-40h] BYREF

  (*(*a1 + 24LL))(&v18);
  v5 = v20;
  if ( v21 == v20 )
  {
LABEL_12:
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    goto LABEL_13;
  }
  while ( *(v5 + 14) != a2 )
  {
    v6 = v5[1];
    if ( v6 )
    {
      do
      {
        v5 = v6;
        v6 = *v6;
      }
      while ( v6 );
    }
    else
    {
      v7 = (v5 + 2);
      if ( *v5[2] == v5 )
      {
        v5 = v5[2];
      }
      else
      {
        do
        {
          v8 = *v7;
          v9 = *(*v7 + 16LL);
          v7 = *v7 + 16LL;
          v5 = v9;
        }
        while ( *v9 != v8 );
      }
    }
    if ( v21 == v5 )
      goto LABEL_12;
  }
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( (v5[4] & 1) == 0 )
  {
    v13 = *(v5 + 2);
    a3[2] = v5[6];
    *a3 = v13;
    goto LABEL_13;
  }
  v14 = v5[5];
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v15 = v5[6];
  if ( v14 >= 0x17 )
  {
    v17 = ___Znwm((v14 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a3[1] = v14;
    a3[2] = v17;
    *a3 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v16 = v17;
  }
  else
  {
    *a3 = 2 * v14;
    v16 = a3 + 1;
    if ( !v14 )
      goto LABEL_29;
  }
  __memcpy(v16, v15, v14);
LABEL_29:
  *(v16 + v14) = 0;
LABEL_13:
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    &v20,
    v21[0]);
  v10 = v19;
  if ( v19 )
  {
    do
    {
      v11 = *v10;
      if ( (v10[2] & 1) != 0 )
        ___ZdlPv(v10[4]);
      ___ZdlPv(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  v12 = v18;
  v18 = 0;
  if ( v12 )
    ___ZdlPv(v12);
}
