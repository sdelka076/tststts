//
// Group: ps_table_release
// Total functions: 1
//

//----- (0000000000AD1CF4) ----------------------------------------------------
void __fastcall _ps_table_release(PS_Table table)
{
  FT_MemoryRec_ *memory; // x20
  FT_Byte **elements; // x1
  FT_UInt *lengths; // x1

  if ( table->init == 3735928559 )
  {
    memory = table->memory;
    __ft_mem_free(memory, table->block);
    elements = table->elements;
    table->block = 0;
    __ft_mem_free(memory, elements);
    lengths = table->lengths;
    table->elements = 0;
    __ft_mem_free(memory, lengths);
    table->lengths = 0;
    table->init = 0;
  }
}
