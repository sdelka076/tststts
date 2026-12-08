//
// Group: frame_state_for
// Total functions: 1
//

//----- (0000000000B96274) ----------------------------------------------------
frame_state *__fastcall ___frame_state_for(void *pc_target, frame_state *state_in)
{
  _Unwind_Reason_Code_0 v4; // w0
  frame_state *v5; // x1
  _Unwind_FrameState *p_how; // x0
  char *saved; // x2
  __int64 *reg_or_offset; // x1
  int reg_low; // w3
  _Unwind_Context context; // [xsp+30h] [xbp+30h] BYREF
  _Unwind_FrameState fs; // [xsp+3F0h] [xbp+3F0h] BYREF

  __memset(&context, 0, sizeof(context));
  context.ra = pc_target + 1;
  context.flags = 0x4000000000000000LL;
  v4 = _uw_frame_state_for(&context, &fs);
  v5 = 0;
  if ( v4 == _URC_NO_REASON && fs.regs.cfa_how != CFA_EXP )
  {
    p_how = &fs.regs.reg[0].how;
    saved = state_in->saved;
    reg_or_offset = state_in->reg_or_offset;
    do
    {
      reg_low = LOBYTE(p_how->regs.reg[0].loc.reg);
      *saved = reg_low;
      if ( reg_low == 1 || reg_low == 2 )
        *reg_or_offset = p_how[-1].eh_ptr;
      else
        *reg_or_offset = 0;
      p_how = (p_how + 16);
      ++saved;
      ++reg_or_offset;
    }
    while ( p_how != &fs.regs.cfa_offset );
    v5 = state_in;
    state_in->cfa_offset = fs.regs.cfa_offset;
    state_in->cfa_reg = fs.regs.cfa_reg;
    state_in->retaddr_column = fs.retaddr_column;
    state_in->args_size = context.args_size;
    state_in->eh_ptr = fs.eh_ptr;
  }
  return v5;
}
