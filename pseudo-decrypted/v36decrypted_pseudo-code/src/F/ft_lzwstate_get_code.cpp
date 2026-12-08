//
// Group: ft_lzwstate_get_code
// Total functions: 1
//

//----- (0000000000ADB2D0) ----------------------------------------------------
FT_Int32 __fastcall _ft_lzwstate_get_code(FT_LzwState state)
{
  int buf_clear; // w8
  FT_UInt num_bits; // w20
  FT_UInt buf_offset; // w9
  FT_UInt v5; // w9
  FT_ULong v6; // x0
  FT_Offset buf_total; // x10
  FT_ULong v8; // x8
  int v9; // w11
  char *v10; // x9
  char *v11; // x9
  unsigned int v12; // t1
  char v13; // w8
  unsigned int v14; // w10
  unsigned int v15; // w12
  FT_Int32 result; // w0
  unsigned __int8 *v17; // x9

  buf_clear = state->buf_clear;
  num_bits = state->num_bits;
  if ( !state->buf_clear )
  {
    buf_offset = state->buf_offset;
    if ( buf_offset < state->buf_size && state->free_ent < state->free_bits )
      goto LABEL_16;
  }
  if ( state->free_ent >= state->free_bits )
  {
    state->num_bits = ++num_bits;
    if ( num_bits > 0x10 )
      return -1;
    if ( num_bits >= state->max_bits )
      v5 = state->max_free + 1;
    else
      v5 = (1LL << num_bits) - 256;
    state->free_bits = v5;
  }
  if ( buf_clear )
  {
    num_bits = 9;
    state->num_bits = 9;
    state->free_bits = 256;
    state->buf_clear = 0;
  }
  if ( state->in_eof )
    return -1;
  v6 = __FT_Stream_TryRead(state->source, state->buf_tab, num_bits);
  buf_total = state->buf_total;
  v8 = state->num_bits;
  state->buf_offset = 0;
  state->buf_size = 8 * v6;
  state->buf_total = buf_total + v6;
  state->in_eof = v6 < v8;
  if ( 8 * v6 <= v8 )
    return -1;
  state->buf_size = ((8 * v6) | 1) - v8;
  if ( !v6 )
    return -1;
  buf_offset = 0;
LABEL_16:
  v9 = buf_offset & 7;
  state->buf_offset = buf_offset + num_bits;
  v10 = state + (buf_offset >> 3);
  v12 = v10[8];
  v11 = v10 + 8;
  v13 = 8 - v9;
  v14 = num_bits - (8 - v9);
  v15 = v14 - 8;
  result = v12 >> v9;
  if ( v14 >= 8 )
  {
    v14 = v11[1];
    v17 = (v11 + 2);
    result |= v14 << v13;
    v13 = 16 - v9;
    LOBYTE(v14) = v15;
    if ( !v15 )
      return result;
    return ((*v17 & ~(-1 << v14)) << v13) | result;
  }
  v17 = (v11 + 1);
  if ( v14 )
    return ((*v17 & ~(-1 << v14)) << v13) | result;
  return result;
}
