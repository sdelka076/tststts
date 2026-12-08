//
// Group: ft_lzwstate_init
// Total functions: 1
//

//----- (0000000000ADACD8) ----------------------------------------------------
void __fastcall _ft_lzwstate_init(FT_LzwState state, FT_Stream source)
{
  FT_MemoryRec_ *memory; // x9

  *&state->stack_0[40] = 0u;
  *&state->stack_0[56] = 0u;
  *&state->stack_0[8] = 0u;
  *&state->stack_0[24] = 0u;
  *&state->stack = 0u;
  *&state->stack_size = 0u;
  *&state->in_code = 0u;
  *&state->suffix = 0u;
  *&state->max_bits = 0u;
  *&state->free_ent = 0u;
  *&state->buf_tab[8] = 0u;
  *&state->buf_clear = 0u;
  *&state->phase = 0u;
  state->source = source;
  state->memory = 0;
  memory = source->memory;
  state->stack = state->stack_0;
  state->stack_size = 64;
  state->num_bits = 9;
  state->prefix = 0;
  state->suffix = 0;
  state->prefix_size = 0;
  state->buf_total = 0;
  state->stack_top = 0;
  *&state->buf_offset = 0;
  state->buf_clear = 0;
  state->memory = memory;
  *&state->phase = 0;
}
