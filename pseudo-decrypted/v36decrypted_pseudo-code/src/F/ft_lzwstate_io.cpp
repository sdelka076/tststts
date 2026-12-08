//
// Group: ft_lzwstate_io
// Total functions: 2
//

//----- (0000000000180A40) ----------------------------------------------------
// attributes: thunk
FT_ULong __fastcall __ft_lzwstate_io(FT_LzwState state, FT_Byte *buffer, FT_ULong out_size)
{
  return _ft_lzwstate_io(state, buffer, out_size);
}

//----- (0000000000ADADC4) ----------------------------------------------------
FT_ULong __fastcall _ft_lzwstate_io(FT_LzwState state, FT_Byte *buffer, FT_ULong out_size)
{
  FT_UInt old_char; // w26
  FT_UInt old_code; // w28
  FT_UInt in_code; // w25
  FT_LzwPhase phase; // w8
  FT_ULong v10; // x20
  unsigned int v11; // w8
  unsigned __int64 v12; // d0
  FT_UInt v13; // w8
  unsigned int code; // w0
  FT_UInt v15; // w23
  FT_UInt v16; // w24
  FT_UInt stack_top; // w8
  FT_Int32 v18; // w0
  FT_UInt v19; // w8
  FT_UInt free_ent; // w9
  FT_Offset v21; // x8
  FT_Offset stack_size; // x2
  FT_Byte *v23; // x0
  FT_Byte *stack; // x4
  FT_MemoryRec_ *memory; // x0
  unsigned __int64 v26; // x24
  FT_Byte *v27; // x0
  FT_Byte v28; // w9
  FT_UShort *prefix; // x8
  FT_Offset v30; // x8
  FT_Offset v31; // x2
  FT_Byte *v32; // x4
  FT_MemoryRec_ *v33; // x0
  unsigned __int64 v34; // x25
  FT_Offset v35; // x8
  FT_Offset v36; // x2
  FT_Byte *v37; // x0
  FT_Byte *v38; // x4
  FT_MemoryRec_ *v39; // x0
  unsigned __int64 v40; // x25
  FT_UInt v41; // w8
  FT_UInt v42; // w8
  size_t prefix_size; // x25
  FT_Long v44; // x26
  FT_UShort *v45; // x0
  FT_UShort *v46; // x1
  FT_Byte *v47; // x0
  FT_Byte v49[4]; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v50; // [xsp+18h] [xbp-58h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  old_code = state->old_code;
  old_char = state->old_char;
  in_code = state->in_code;
  if ( !out_size )
  {
    v10 = 0;
    goto Exit;
  }
  phase = state->phase;
  v10 = 0;
  if ( state->phase == FT_LzwPhase_::FT_LZW_PHASE_STACK )
  {
    v16 = state->old_char;
    v15 = state->in_code;
    stack_top = state->stack_top;
    if ( stack_top )
      goto LABEL_68;
    goto LABEL_70;
  }
  if ( phase == FT_LzwPhase_::FT_LZW_PHASE_CODE )
  {
    v16 = state->old_char;
    goto LABEL_23;
  }
  if ( phase == FT_LzwPhase_::FT_LZW_PHASE_START )
  {
    if ( !__FT_Stream_Seek(state->source, 2u) && __FT_Stream_TryRead(state->source, v49, 1u) == 1 )
    {
      v11 = v49[0];
      v12 = vand_s8(vdup_n_s32(v49[0]), 0x800000001FLL).n64_u64[0];
      *&state->max_bits = v12;
      state->max_free = (1 << v12) - 256;
      if ( v12 <= 0x10 )
      {
        state->num_bits = 9;
        state->free_ent = v11 >> 7;
        if ( v12 <= 9u )
          v13 = (1 << v12) - 255;
        else
          v13 = 256;
        state->free_bits = v13;
        code = _ft_lzwstate_get_code(state);
        if ( code <= 0xFF )
        {
          v16 = code;
          if ( buffer )
            *buffer = code;
          if ( out_size < 2 )
          {
            in_code = 0;
            v10 = 1;
            old_char = code;
            old_code = code;
            goto Exit;
          }
          in_code = 0;
          v10 = 1;
          old_code = code;
          state->phase = FT_LzwPhase_::FT_LZW_PHASE_CODE;
          while ( 1 )
          {
LABEL_23:
            v18 = _ft_lzwstate_get_code(state);
            if ( v18 < 0 )
            {
              old_char = v16;
              v15 = in_code;
              goto Eof;
            }
            v15 = v18;
            old_char = v16;
            while ( 1 )
            {
              v19 = v15 - 256;
              if ( v15 != 256 )
                break;
              if ( !state->block_mode )
                goto LABEL_30;
              state->free_ent = 0;
              state->buf_clear = 1;
              v15 = _ft_lzwstate_get_code(state);
              old_code = 0;
              old_char = 0;
              if ( (v15 & 0x80000000) != 0 )
              {
                old_char = 0;
                v15 = in_code;
                goto Eof;
              }
            }
            v16 = v15;
            if ( v15 >= 0x100 )
            {
LABEL_30:
              free_ent = state->free_ent;
              v16 = v15;
              if ( v19 < free_ent )
                goto LABEL_42;
              if ( v19 > free_ent )
                goto Eof;
              v21 = state->stack_top;
              stack_size = state->stack_size;
              if ( stack_size <= v21 )
              {
                stack = state->stack;
                memory = state->memory;
                v26 = stack_size + (stack_size >> 1) + 4;
                if ( stack == state->stack_0 )
                {
                  stack = 0;
                  stack_size = 0;
                  state->stack = 0;
                }
                if ( v26 > 0x10000 )
                {
                  if ( stack_size == 0x10000 )
                    goto Eof;
                  v26 = 0x10000;
                }
                v23 = __ft_mem_realloc(memory, 1, stack_size, v26, stack, v49);
                state->stack = v23;
                if ( *v49 )
                  goto Eof;
                v21 = state->stack_top;
                state->stack_size = v26;
              }
              else
              {
                v23 = state->stack;
              }
              v16 = old_code;
              state->stack_top = v21 + 1;
              v23[v21] = old_char;
              if ( old_code >= 0x100 )
              {
LABEL_42:
                if ( !state->prefix )
                {
Eof:
                  state->phase = FT_LzwPhase_::FT_LZW_PHASE_EOF;
                  in_code = v15;
                  goto Exit;
                }
                while ( 2 )
                {
                  v30 = state->stack_top;
                  v31 = state->stack_size;
                  if ( v31 > v30 )
                  {
                    v27 = state->stack;
                  }
                  else
                  {
                    v32 = state->stack;
                    v33 = state->memory;
                    v34 = v31 + (v31 >> 1) + 4;
                    if ( v32 == state->stack_0 )
                    {
                      v32 = 0;
                      v31 = 0;
                      state->stack = 0;
                      if ( v34 > 0x10000 )
                      {
LABEL_50:
                        if ( v31 == 0x10000 )
                          goto Eof;
                        v34 = 0x10000;
                      }
                    }
                    else if ( v34 > 0x10000 )
                    {
                      goto LABEL_50;
                    }
                    v27 = __ft_mem_realloc(v33, 1, v31, v34, v32, v49);
                    state->stack = v27;
                    if ( *v49 )
                      goto Eof;
                    v30 = state->stack_top;
                    state->stack_size = v34;
                  }
                  v28 = state->suffix[v16 - 256];
                  state->stack_top = v30 + 1;
                  v27[v30] = v28;
                  prefix = state->prefix;
                  v16 = prefix[v16 - 256];
                  if ( v16 <= 0xFF )
                    break;
                  if ( !prefix )
                    goto Eof;
                  continue;
                }
              }
            }
            v35 = state->stack_top;
            v36 = state->stack_size;
            if ( v36 <= v35 )
            {
              v38 = state->stack;
              v39 = state->memory;
              v40 = v36 + (v36 >> 1) + 4;
              if ( v38 == state->stack_0 )
              {
                v38 = 0;
                v36 = 0;
                state->stack = 0;
              }
              if ( v40 > 0x10000 )
              {
                if ( v36 == 0x10000 )
                  goto LABEL_81;
                v40 = 0x10000;
              }
              v37 = __ft_mem_realloc(v39, 1, v36, v40, v38, v49);
              state->stack = v37;
              if ( *v49 )
              {
LABEL_81:
                old_char = v16;
                goto Eof;
              }
              v35 = state->stack_top;
              state->stack_size = v40;
            }
            else
            {
              v37 = state->stack;
            }
            state->stack_top = v35 + 1;
            v37[v35] = v16;
            state->phase = FT_LzwPhase_::FT_LZW_PHASE_STACK;
            stack_top = state->stack_top;
            if ( stack_top )
            {
              while ( 1 )
              {
LABEL_68:
                v41 = stack_top - 1;
                state->stack_top = v41;
                if ( buffer )
                  buffer[v10] = state->stack[v41];
                if ( out_size == ++v10 )
                  break;
                stack_top = state->stack_top;
                if ( !stack_top )
                  goto LABEL_70;
              }
              old_char = v16;
              in_code = v15;
              v10 = out_size;
              goto Exit;
            }
LABEL_70:
            v42 = state->free_ent;
            if ( v42 < state->max_free )
            {
              prefix_size = state->prefix_size;
              if ( v42 >= prefix_size )
              {
                if ( prefix_size )
                  v44 = prefix_size + (prefix_size >> 2);
                else
                  v44 = 512;
                v45 = __ft_mem_realloc(state->memory, 3, state->prefix_size, v44, state->prefix, v49);
                state->prefix = v45;
                if ( *v49 )
                  goto LABEL_81;
                v46 = &v45[prefix_size];
                v47 = &v45[v44];
                state->suffix = v47;
                __memmove(v47, v46, prefix_size);
                v42 = state->free_ent;
                state->prefix_size = v44;
              }
              state->prefix[v42] = old_code;
              state->suffix[v42] = v16;
              ++state->free_ent;
            }
            state->phase = FT_LzwPhase_::FT_LZW_PHASE_CODE;
            old_code = v15;
            in_code = v15;
          }
        }
        in_code = 0;
      }
    }
    v10 = 0;
    v15 = in_code;
    goto Eof;
  }
Exit:
  state->old_code = old_code;
  state->old_char = old_char;
  state->in_code = in_code;
  return v10;
}
