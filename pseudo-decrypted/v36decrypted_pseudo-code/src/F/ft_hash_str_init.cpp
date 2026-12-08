//
// Group: ft_hash_str_init
// Total functions: 2
//

//----- (0000000000182180) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __ft_hash_str_init(FT_Hash hash, FT_Memory memory)
{
  return _ft_hash_str_init(hash, memory);
}

//----- (0000000000A8324C) ----------------------------------------------------
FT_Error __fastcall _ft_hash_str_init(FT_Hash hash, FT_Memory memory)
{
  FT_Hashnode *v3; // x0
  FT_Hashnode *v4; // x20
  FT_Error result; // w0

  hash->used = 0;
  *&hash->limit = 0xF100000050LL;
  hash->lookup = _hash_str_lookup;
  hash->compare = _hash_str_compare;
  v3 = memory->alloc(memory, 1928);
  v4 = v3;
  if ( v3 )
  {
    __memset(v3, 0, 0x788u);
    result = 0;
  }
  else
  {
    result = 64;
  }
  hash->table = v4;
  return result;
}
