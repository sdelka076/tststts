//
// Group: ft_hash_str_lookup
// Total functions: 2
//

//----- (0000000000180B90) ----------------------------------------------------
// attributes: thunk
size_t *__fastcall __ft_hash_str_lookup(const char *key, FT_Hash hash)
{
  return _ft_hash_str_lookup(key, hash);
}

//----- (0000000000A8363C) ----------------------------------------------------
size_t *__fastcall _ft_hash_str_lookup(const char *key, FT_Hash hash)
{
  FT_Hashnode *table; // x21
  FT_Hashnode *v4; // x22
  FT_Hashkey *i; // x0
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  v7[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = key;
  table = hash->table;
  v4 = &table[hash->lookup(v7) % hash->size];
LABEL_2:
  for ( i = *v4; *v4; i = *v4 )
  {
    if ( hash->compare(i, v7) )
      break;
    if ( --v4 >= table )
      goto LABEL_2;
    v4 = &table[hash->size - 1];
  }
  if ( *v4 )
    return &(*v4)->data;
  else
    return 0;
}
