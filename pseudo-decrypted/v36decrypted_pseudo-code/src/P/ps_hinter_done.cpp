//
// Group: ps_hinter_done
// Total functions: 1
//

//----- (0000000000A9FBA4) ----------------------------------------------------
void __fastcall _ps_hinter_done(PS_Hinter_Module module)
{
  FT_MemoryRec_ *memory; // x20

  memory = module->ps_hints.memory;
  module->t1_funcs.hints = 0;
  module->t2_funcs.hints = 0;
  _ps_dimension_done(module->ps_hints.dimension, memory);
  _ps_dimension_done(&module->ps_hints.dimension[1], memory);
  module->ps_hints.error = 0;
  module->ps_hints.memory = 0;
}
