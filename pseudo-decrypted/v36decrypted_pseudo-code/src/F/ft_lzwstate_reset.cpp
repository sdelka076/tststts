//
// Group: ft_lzwstate_reset
// Total functions: 1
//

//----- (0000000000ADACB8) ----------------------------------------------------
void __fastcall _ft_lzwstate_reset(FT_LzwState state)
{
  state->buf_total = 0;
  state->stack_top = 0;
  *&state->buf_offset = 0;
  state->buf_clear = 0;
  state->num_bits = 9;
  *&state->phase = 0;
}
