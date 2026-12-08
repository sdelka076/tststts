//
// Group: uw_update_context_1
// Total functions: 1
//

//----- (0000000000B95D94) ----------------------------------------------------
void __fastcall _uw_update_context_1(_Unwind_Context *context, _Unwind_FrameState *fs)
{
  frame_state_reg_info::$F38EEA0BE19506E37B958062562DFAFC cfa_how; // w0
  const unsigned __int8 *v5; // x0
  char *v6; // x23
  _Unwind_FrameState *v7; // x26
  char *by_value; // x22
  __int64 v9; // x20
  char *GR; // x0
  _Unwind_Word reg; // x1
  const unsigned __int8 *v12; // x0
  const unsigned __int8 *v13; // x0
  _Unwind_Word flags; // x0
  unsigned __int64 v15; // x1
  _Unwind_Word v16; // x0
  _Unwind_SpTmp tmp_sp; // [xsp+70h] [xbp+70h] BYREF
  _uleb128_t len; // [xsp+78h] [xbp+78h] BYREF
  _Unwind_Context orig_context; // [xsp+80h] [xbp+80h] BYREF

  __memcpy(&orig_context, context, sizeof(orig_context));
  if ( ((orig_context.flags & 0x4000000000000000LL) == 0 || !orig_context.by_value[31]) && !orig_context.reg[31] )
    __Unwind_SetSpColumn(&orig_context, context->cfa, &tmp_sp);
  if ( (context->flags & 0x4000000000000000LL) != 0 )
    context->by_value[31] = 0;
  cfa_how = fs->regs.cfa_how;
  context->reg[31] = 0;
  if ( cfa_how == CFA_REG_OFFSET )
  {
    v6 = (__Unwind_GetGR(&orig_context, fs->regs.cfa_reg) + fs->regs.cfa_offset);
  }
  else
  {
    if ( cfa_how != CFA_EXP )
LABEL_17:
      __abort();
    v5 = _read_uleb128(fs->regs.cfa_exp, &len);
    v6 = _execute_stack_op(v5, &v5[len], &orig_context, 0);
  }
  context->cfa = v6;
  v7 = fs;
  by_value = context->by_value;
  v9 = 0;
  while ( 2 )
  {
    switch ( v7->regs.reg[0].how )
    {
      case REG_SAVED_OFFSET:
        GR = &v6[v7->regs.reg[0].loc.reg];
        goto LABEL_20;
      case REG_SAVED_REG:
        reg = v7->regs.reg[0].loc.reg;
        if ( orig_context.by_value[v7->regs.reg[0].loc.reg] )
        {
          GR = __Unwind_GetGR(&orig_context, reg);
LABEL_16:
          if ( dwarf_reg_size_table[v9] > 8u )
            goto LABEL_17;
          *by_value = 1;
        }
        else
        {
          GR = orig_context.reg[reg];
LABEL_20:
          if ( (context->flags & 0x4000000000000000LL) != 0 )
            *by_value = 0;
        }
        context->reg[v9] = GR;
LABEL_26:
        ++v9;
        v7 = (v7 + 16);
        ++by_value;
        if ( v9 != 98 )
          continue;
        flags = context->flags;
        v15 = flags | 0x8000000000000000LL;
        v16 = flags & 0x7FFFFFFFFFFFFFFFLL;
        if ( fs->signal_frame )
          v16 = v15;
        context->flags = v16;
        return;
      case REG_SAVED_EXP:
        v12 = _read_uleb128(v7->regs.reg[0].loc.exp, &len);
        GR = _execute_stack_op(v12, &v12[len], &orig_context, v6);
        goto LABEL_20;
      case REG_SAVED_VAL_OFFSET:
        GR = &v6[v7->regs.reg[0].loc.reg];
        goto LABEL_16;
      case REG_SAVED_VAL_EXP:
        v13 = _read_uleb128(v7->regs.reg[0].loc.exp, &len);
        GR = _execute_stack_op(v13, &v13[len], &orig_context, v6);
        goto LABEL_16;
      default:
        goto LABEL_26;
    }
  }
}
