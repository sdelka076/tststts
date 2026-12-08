//
// Group: uw_init_context_1
// Total functions: 1
//

//----- (0000000000B95FA0) ----------------------------------------------------
void __fastcall _uw_init_context_1(_Unwind_Context *context, void *outer_cfa, void *outer_ra)
{
  void *v3; // x30
  void *v7; // x20
  _Unwind_SpTmp sp_slot; // [xsp+48h] [xbp+48h] BYREF
  _Unwind_FrameState fs; // [xsp+50h] [xbp+50h] BYREF

  v7 = v3;
  __memset(context, 0, sizeof(_Unwind_Context));
  context->ra = v7;
  context->flags = 0x4000000000000000LL;
  if ( _uw_frame_state_for(context, &fs) )
    __abort();
  if ( !&_pthread_create || __pthread_once(&once_regsizes_7627, _init_dwarf_reg_size_table) )
  {
    _e843419();
  }
  else
  {
    __Unwind_SetSpColumn(context, outer_cfa, &sp_slot);
    fs.regs.cfa_offset = 0;
    fs.regs.cfa_how = CFA_REG_OFFSET;
    fs.regs.cfa_reg = 31;
    _uw_update_context_1(context, &fs);
    context->ra = outer_ra;
  }
}
// B95FCC: variable 'v3' is possibly undefined
