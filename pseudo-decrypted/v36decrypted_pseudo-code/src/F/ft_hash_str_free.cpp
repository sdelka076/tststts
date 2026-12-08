//
// Group: ft_hash_str_free
// Total functions: 2
//

//----- (0000000000181080) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_hash_str_free(FT_Hash hash, FT_Memory memory)
{
  _ft_hash_str_free(hash, memory);
}

//----- (0000000000A83344) ----------------------------------------------------
void __fastcall _ft_hash_str_free(FT_Hash hash, FT_Memory memory)
{
  FT_UInt size; // w21
  FT_Hashnode *table; // x22

  if ( hash )
  {
    size = hash->size;
    if ( size )
    {
      table = hash->table;
      if ( *table )
        goto LABEL_6;
      while ( 1 )
      {
        --size;
        *table++ = 0;
        if ( !size )
          break;
        if ( *table )
LABEL_6:
          (memory->free)(memory);
      }
    }
    if ( hash->table )
      (memory->free)(memory);
    hash->table = 0;
  }
}
