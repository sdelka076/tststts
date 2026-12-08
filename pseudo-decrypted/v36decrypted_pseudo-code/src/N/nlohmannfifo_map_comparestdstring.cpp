//
// Group: nlohmannfifo_map_comparestdstring
// Total functions: 1
//

//----- (00000000009F0330) ----------------------------------------------------
void __fastcall nlohmann::fifo_map_compare<std::string>::add_key(__int64 *a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x24
  __int128 v4; // q0
  size_t v5; // x20
  const void *v6; // x21
  char *v7; // x22
  __int128 v8; // [xsp+0h] [xbp-50h] BYREF
  void *v9; // [xsp+10h] [xbp-40h]
  __int64 v10; // [xsp+18h] [xbp-38h]

  v3 = *a1;
  v2 = a1[1];
  ++*a1;
  v9 = 0;
  v8 = 0u;
  if ( (*a2 & 1) == 0 )
  {
    v4 = *a2;
    v9 = *(a2 + 16);
    v8 = v4;
    goto LABEL_10;
  }
  v5 = *(a2 + 8);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v6 = *(a2 + 16);
  if ( v5 >= 0x17 )
  {
    v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v8 + 1) = v5;
    v9 = v7;
  }
  else
  {
    v7 = &v8 + 1;
    LOBYTE(v8) = 2 * v5;
    if ( !v5 )
      goto LABEL_9;
  }
  __memcpy(v7, v6, v5);
LABEL_9:
  v7[v5] = 0;
LABEL_10:
  v10 = v3;
  std::__hash_table<std::__hash_value_type<std::string,unsigned long>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned long>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned long>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned long>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,unsigned long>>(
    v2,
    &v8,
    &v8);
  if ( (v8 & 1) != 0 )
    ___ZdlPv(v9);
}
