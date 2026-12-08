//
// Group: ft_lzwstate_done
// Total functions: 1
//

//----- (0000000000ADAD3C) ----------------------------------------------------
void __fastcall _ft_lzwstate_done(FT_LzwState state)
{
  FT_LzwStateRec_ *stack; // x1
  FT_MemoryRec_ *memory; // x20

  stack = state->stack;
  memory = state->memory;
  state->num_bits = 9;
  state->buf_total = 0;
  state->stack_top = 0;
  *&state->buf_offset = 0;
  state->buf_clear = 0;
  *&state->phase = 0;
  if ( stack != state->stack_0 )
  {
    __ft_mem_free(memory, stack);
    state->stack = 0;
  }
  __ft_mem_free(memory, state->prefix);
  *&state->phase = 0u;
  *&state->buf_tab[8] = 0u;
  *&state->buf_clear = 0u;
  *&state->max_bits = 0u;
  *&state->free_ent = 0u;
  *&state->in_code = 0u;
  *&state->suffix = 0u;
  *&state->stack = 0u;
  *&state->stack_size = 0u;
  *&state->stack_0[8] = 0u;
  *&state->stack_0[24] = 0u;
  *&state->stack_0[40] = 0u;
  *&state->stack_0[56] = 0u;
  state->memory = 0;
}
