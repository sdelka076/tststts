//
// Group: psh_globals_destroy
// Total functions: 1
//

//----- (0000000000AA0B94) ----------------------------------------------------
void __fastcall _psh_globals_destroy(PSH_Globals globals)
{
  FT_MemoryRec_ *memory; // x0

  if ( globals )
  {
    memory = globals->memory;
    globals->dimension[0].stdw.count = 0;
    globals->dimension[1].stdw.count = 0;
    globals->blues.normal_top.count = 0;
    globals->blues.normal_bottom.count = 0;
    globals->blues.family_top.count = 0;
    globals->blues.family_bottom.count = 0;
    __ft_mem_free(memory, globals);
  }
}
