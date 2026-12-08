//
// Group: ps_hinter_init
// Total functions: 1
//

//----- (0000000000A9FAC4) ----------------------------------------------------
FT_Error __fastcall _ps_hinter_init(PS_Hinter_Module module)
{
  FT_MemoryRec_ *memory; // x8
  PS_HintsRec *p_ps_hints; // x9
  __int128 v3; // q1
  T2_Hints_FuncsRec *p_t2_funcs; // x0

  memory = module->root.memory;
  *&module->ps_hints.memory = 0u;
  p_ps_hints = &module->ps_hints;
  module->ps_hints.dimension[1].counters.masks = 0;
  *&module->ps_hints.hint_type = 0u;
  *&module->ps_hints.dimension[0].hints.hints = 0u;
  *&module->ps_hints.dimension[0].masks.masks = 0u;
  *&module->ps_hints.dimension[0].counters.masks = 0u;
  *&module->ps_hints.dimension[1].hints.hints = 0u;
  *&module->ps_hints.dimension[1].masks.masks = 0u;
  module->ps_hints.memory = memory;
  module->globals_funcs.create = _psh_globals_new;
  module->globals_funcs.set_scale = _psh_globals_set_scale;
  *&v3 = _t1_hints_stem;
  *(&v3 + 1) = _ps_hints_t1stem3;
  *&module->t1_funcs.hints = 0u;
  module->globals_funcs.destroy = _psh_globals_destroy;
  module->t1_funcs.hints = &module->ps_hints;
  *&module->t1_funcs.stem3 = 0u;
  module->t1_funcs.reset = _ps_hints_t1reset;
  module->t1_funcs.apply = _ps_hints_apply;
  *&module->t1_funcs.close = 0u;
  module->t1_funcs.open = _t1_hints_open;
  module->t1_funcs.close = _ps_hints_close;
  *&module->t1_funcs.stem = v3;
  *&module->t2_funcs.hints = 0u;
  p_t2_funcs = &module->t2_funcs;
  p_t2_funcs->hints = p_ps_hints;
  p_t2_funcs->open = _t2_hints_open;
  *&p_t2_funcs->close = 0u;
  *&p_t2_funcs->hintmask = 0u;
  p_t2_funcs->close = _ps_hints_close;
  p_t2_funcs->stems = _t2_hints_stems;
  p_t2_funcs->hintmask = _ps_hints_t2mask;
  p_t2_funcs->counter = _ps_hints_t2counter;
  p_t2_funcs->apply = _ps_hints_apply;
  return 0;
}
