//
// Group: ft_hash_num_lookup
// Total functions: 2
//

//----- (000000000017E4F0) ----------------------------------------------------
// attributes: thunk
size_t *__fastcall __ft_hash_num_lookup(FT_Int num, FT_Hash hash)
{
  return _ft_hash_num_lookup(num, hash);
}

//----- (0000000000A836F8) ----------------------------------------------------
size_t *__fastcall _ft_hash_num_lookup(FT_Int num, FT_Hash hash)
{
  FT_Hashnode *table; // x21
  FT_Hashnode *v4; // x22
  FT_Hashkey *i; // x0
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  v7[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7[0] = num;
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
