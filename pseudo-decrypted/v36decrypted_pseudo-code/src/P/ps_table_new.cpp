//
// Group: ps_table_new
// Total functions: 1
//

//----- (0000000000AD1800) ----------------------------------------------------
FT_Error __fastcall _ps_table_new(PS_Table table, FT_Int count, FT_Memory memory)
{
  FT_Long v4; // x22
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-38h]

  v4 = count;
  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  table->memory = memory;
  table->elements = __ft_mem_realloc(memory, 8, 0, count, 0, &p_error);
  if ( p_error || (table->lengths = __ft_mem_realloc(memory, 4, 0, v4, 0, &p_error), p_error) )
  {
    __ft_mem_free(memory, table->elements);
    table->elements = 0;
    return p_error;
  }
  else
  {
    table->max_elems = count;
    table->num_elems = 0;
    table->block = 0;
    table->cursor = 0;
    table->capacity = 0;
    table->init = 3735928559LL;
    table->funcs = ps_table_funcs;
    return 0;
  }
}
