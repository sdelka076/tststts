//
// Group: DatabindDatabindEnum
// Total functions: 5
//

//----- (00000000009CA498) ----------------------------------------------------
void __fastcall Databind::DatabindEnum::~DatabindEnum(void *a1)
{
  _QWORD *v1; // x1
  void **v3; // x20
  void **v4; // x21
  void *v5; // x0
  char v6; // w8

  v1 = *(a1 + 12);
  *a1 = off_D79518;
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    a1 + 88,
    v1);
  v3 = *(a1 + 6);
  if ( v3 )
  {
    do
    {
      v4 = *v3;
      if ( (v3[2] & 1) != 0 )
        ___ZdlPv(v3[4]);
      ___ZdlPv(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = *(a1 + 4);
  *(a1 + 4) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  v6 = *(a1 + 8);
  *a1 = off_D7B508;
  if ( (v6 & 1) != 0 )
    ___ZdlPv(*(a1 + 3));
  ___ZdlPv(a1);
}
// D79518: using guessed type void (__fastcall *off_D79518[2])(Databind::DatabindEnum *__hidden this);
// D7B508: using guessed type void (__fastcall *off_D7B508[2])(Databind::DatabindEnumBase *__hidden this);

//----- (00000000009F6D94) ----------------------------------------------------
long double __fastcall Databind::DatabindEnum::DatabindEnum(__int64 a1, __int128 *a2)
{
  _BYTE *v2; // x20
  __int128 v4; // q0
  size_t v5; // x21
  const void *v6; // x22
  void *v7; // x20
  long double result; // q0

  *a1 = off_D7B508;
  *(a1 + 8) = 0;
  v2 = (a1 + 8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( (*a2 & 1) != 0 )
  {
    v5 = *(a2 + 1);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(a2 + 2);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(a1 + 16) = v5;
      *(a1 + 24) = v7;
      *(a1 + 8) = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *v2 = 2 * v5;
      v7 = (a1 + 9);
      if ( !v5 )
        goto LABEL_9;
    }
    __memcpy(v7, v6, v5);
LABEL_9:
    *(v7 + v5) = 0;
    goto LABEL_10;
  }
  v4 = *a2;
  *(a1 + 24) = *(a2 + 2);
  *v2 = v4;
LABEL_10:
  *a1 = off_D79518;
  *(a1 + 32) = 0u;
  *(a1 + 64) = 1065353216;
  *(a1 + 48) = 0u;
  *(a1 + 104) = 0;
  *(a1 + 112) = 1;
  *(a1 + 72) = 1;
  *(a1 + 80) = a1 + 32;
  *(a1 + 96) = 0;
  *(a1 + 120) = a1 + 32;
  *(a1 + 88) = a1 + 96;
  *&result = 0u;
  return result;
}
// D79518: using guessed type void (__fastcall *off_D79518[2])(Databind::DatabindEnum *__hidden this);
// D7B508: using guessed type void (__fastcall *off_D7B508[2])(Databind::DatabindEnumBase *__hidden this);

//----- (0000000000A016EC) ----------------------------------------------------
void __fastcall Databind::DatabindEnum::addValue(__int64 a1, __int128 *a2, int a3)
{
  __int128 v5; // q0
  size_t v6; // x21
  const void *v7; // x22
  char *v8; // x23
  _QWORD **v9; // x20
  __int64 *v10; // x0
  __int64 *v11; // x21
  _QWORD *v12; // x0
  char v13; // w9
  _QWORD *v14; // x22
  __int128 v15; // q0
  size_t v16; // x23
  void *v17; // x24
  void *v18; // x25
  size_t v19; // x26
  int v20; // w8
  __int64 v21; // x9
  _QWORD *v22; // x8
  size_t v23[2]; // [xsp+0h] [xbp-70h] BYREF
  void *v24; // [xsp+10h] [xbp-60h]
  int v25; // [xsp+18h] [xbp-58h]
  __int64 v26; // [xsp+28h] [xbp-48h] BYREF

  v23[1] = 0;
  v24 = 0;
  v23[0] = 0;
  if ( (*a2 & 1) == 0 )
  {
    v5 = *a2;
    v24 = *(a2 + 2);
    *v23 = v5;
    goto LABEL_10;
  }
  v6 = *(a2 + 1);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_27;
  v7 = *(a2 + 2);
  if ( v6 >= 0x17 )
  {
    v8 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v23[0] = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v23[1] = v6;
    v24 = v8;
  }
  else
  {
    v8 = v23 + 1;
    LOBYTE(v23[0]) = 2 * v6;
    if ( !v6 )
      goto LABEL_9;
  }
  __memcpy(v8, v7, v6);
LABEL_9:
  v8[v6] = 0;
LABEL_10:
  v25 = a3;
  nlohmann::fifo_map_compare<std::string>::add_key((a1 + 72), v23);
  v9 = (a1 + 88);
  v10 = std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::__find_equal<std::string>(
          a1 + 88,
          &v26,
          v23);
  if ( *v10 )
  {
    if ( (v23[0] & 1) == 0 )
      return;
    goto LABEL_12;
  }
  v11 = v10;
  v12 = ___Znwm(0x40u);
  v13 = v23[0];
  v14 = v12;
  v12[4] = 0;
  v12[5] = 0;
  v12[6] = 0;
  if ( (v13 & 1) == 0 )
  {
    v15 = *v23;
    v12[6] = v24;
    *(v12 + 2) = v15;
    goto LABEL_23;
  }
  v16 = v23[1];
  if ( v23[1] >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_27:
    __abort();
  v17 = v24;
  if ( v23[1] >= 0x17 )
  {
    v19 = (v23[1] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = ___Znwm(v19);
    v14[5] = v16;
    v14[6] = v18;
    v14[4] = v19 | 1;
  }
  else
  {
    v18 = v12 + 33;
    *(v12 + 32) = 2 * LOBYTE(v23[1]);
    if ( !v16 )
      goto LABEL_22;
  }
  __memcpy(v18, v17, v16);
LABEL_22:
  *(v18 + v16) = 0;
LABEL_23:
  v20 = v25;
  v21 = v26;
  *v14 = 0;
  v14[1] = 0;
  *(v14 + 14) = v20;
  v14[2] = v21;
  *v11 = v14;
  v22 = **v9;
  if ( v22 )
  {
    *v9 = v22;
    v14 = *v11;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 96), v14);
  ++*(a1 + 104);
  if ( (v23[0] & 1) != 0 )
LABEL_12:
    ___ZdlPv(v24);
}

//----- (0000000000A3F854) ----------------------------------------------------
void __fastcall Databind::DatabindEnum::~DatabindEnum(__int64 a1)
{
  _QWORD *v1; // x1
  void **v3; // x20
  void **v4; // x21
  void *v5; // x0
  char v6; // w8

  v1 = *(a1 + 96);
  *a1 = off_D79518;
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,nlohmann::fifo_map_compare<std::string>,false>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    a1 + 88,
    v1);
  v3 = *(a1 + 48);
  if ( v3 )
  {
    do
    {
      v4 = *v3;
      if ( (v3[2] & 1) != 0 )
        ___ZdlPv(v3[4]);
      ___ZdlPv(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = *(a1 + 32);
  *(a1 + 32) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  v6 = *(a1 + 8);
  *a1 = off_D7B508;
  if ( (v6 & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D79518: using guessed type void (__fastcall *off_D79518[2])(Databind::DatabindEnum *__hidden this);
// D7B508: using guessed type void (__fastcall *off_D7B508[2])(Databind::DatabindEnumBase *__hidden this);

//----- (0000000000A67E58) ----------------------------------------------------
__int64 *__usercall Databind::DatabindEnum::getMap@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int8 *i; // x21
  __int64 v5; // x8
  unsigned __int8 *v6; // x1

  *a2 = 0u;
  *(a2 + 16) = 0u;
  *(a2 + 32) = *(a1 + 64);
  std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::rehash(
    a2,
    *(a1 + 40));
  for ( i = *(a1 + 48); i; i = *i )
    std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,unsigned long> const&>(
      a2,
      i + 16,
      i + 1);
  v5 = *(a1 + 72);
  *(a2 + 40) = v5;
  *(a2 + 48) = a2;
  v6 = *(a1 + 88);
  *(a2 + 72) = 0;
  *(a2 + 80) = v5;
  *(a2 + 64) = 0;
  *(a2 + 88) = a2;
  *(a2 + 56) = a2 + 64;
  return std::map<std::string,int,nlohmann::fifo_map_compare<std::string>,std::allocator<std::pair<std::string const,int>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,int>,std::__tree_node<std::__value_type<std::string,int>,void *> *,long>>>(
           (a2 + 56),
           v6,
           (a1 + 96));
}
