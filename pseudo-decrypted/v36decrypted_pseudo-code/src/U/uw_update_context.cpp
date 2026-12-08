//
// Group: uw_update_context
// Total functions: 1
//

//----- (0000000000B9607C) ----------------------------------------------------
void __fastcall _uw_update_context(_Unwind_Context *context, _Unwind_FrameState *fs)
{
  _Unwind_Word retaddr_column; // x1

  _uw_update_context_1(context, fs);
  retaddr_column = fs->retaddr_column;
  if ( fs->regs.reg[retaddr_column].how == REG_UNDEFINED )
    context->ra = 0;
  else
    context->ra = __Unwind_GetGR(context, retaddr_column);
}
