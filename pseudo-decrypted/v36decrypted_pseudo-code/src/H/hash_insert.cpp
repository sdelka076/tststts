//
// Group: hash_insert
// Total functions: 1
//

//----- (0000000000A833C4) ----------------------------------------------------
__int64 __fastcall _hash_insert(FT_Hashkey key, size_t data, FT_Hash hash, FT_Memory memory)
{
  FT_Hashnode *table; // x25
  FT_Hashnode *v9; // x23
  FT_Hashkey *i; // x0
  FT_Hashkey *v12; // x0
  FT_UInt size; // w25
  FT_Hashnode *v14; // x21
  __int64 v15; // x8
  size_t v16; // x23
  void *v17; // x0
  void *v18; // x22
  int v19; // w22
  FT_Hashkey **v20; // x23
  _QWORD *v21; // x8
  FT_Hashnode *v22; // x26
  FT_Hashkey **v23; // x27
  FT_Hashkey *j; // x0
  _QWORD v25[2]; // [xsp+0h] [xbp-60h] BYREF

  v25[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v25[0] = key.str;
  table = hash->table;
  v9 = &table[hash->lookup(v25) % hash->size];
LABEL_2:
  for ( i = *v9; *v9; i = *v9 )
  {
    if ( hash->compare(i, v25) )
      break;
    if ( --v9 >= table )
      goto LABEL_2;
    v9 = &table[hash->size - 1];
  }
  if ( *v9 )
  {
    (*v9)->data = data;
    return 0;
  }
  v12 = memory->alloc(memory, 16);
  if ( !v12 )
    return 64;
  v12->str = 0;
  v12[1].str = 0;
  *v9 = v12;
  *v12 = key;
  v12[1].str = data;
  if ( hash->used < hash->limit )
    goto LABEL_31;
  size = hash->size;
  v14 = hash->table;
  v15 = 2 * size;
  hash->limit = v15 / 3;
  hash->size = v15;
  if ( !v15 )
  {
    hash->table = 0;
    if ( size )
    {
LABEL_18:
      v19 = 0;
      v20 = v14;
      v21 = *v14;
      if ( *v14 )
        goto LABEL_23;
      while ( 1 )
      {
        ++v19;
        ++v20;
        if ( v19 == size )
          break;
        v21 = *v20;
        if ( *v20 )
        {
LABEL_23:
          v25[0] = *v21;
          v22 = hash->table;
          v23 = &v22[hash->lookup(v25) % hash->size];
LABEL_24:
          for ( j = *v23; *v23; j = *v23 )
          {
            if ( hash->compare(j, v25) )
              break;
            if ( --v23 >= v22 )
              goto LABEL_24;
            v23 = &v22[hash->size - 1];
          }
          *v23 = *v20;
        }
      }
    }
LABEL_29:
    if ( v14 )
      memory->free(memory, v14);
LABEL_31:
    ++hash->used;
    return 0;
  }
  if ( v15 >> 28 )
  {
    hash->table = 0;
    return 10;
  }
  v16 = 8 * v15;
  v17 = memory->alloc(memory, 8 * v15);
  if ( v17 )
  {
    v18 = v17;
    __memset(v17, 0, v16);
    __memset(v18, 0, v16);
    hash->table = v18;
    if ( size )
      goto LABEL_18;
    goto LABEL_29;
  }
  hash->table = 0;
  return 64;
}
