//
// Group: Unwind_Backtrace
// Total functions: 1
//

//----- (0000000000B967F0) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __Unwind_Backtrace(_Unwind_Trace_Fn_0 trace, void *trace_argument)
{
  void *v2; // x30
  _Unwind_Reason_Code_0 v5; // w0
  _Unwind_Reason_Code_0 v6; // w19
  _Unwind_Context context; // [xsp+A0h] [xbp+A0h] BYREF
  _Unwind_FrameState fs; // [xsp+460h] [xbp+460h] BYREF
  char outer_cfa; // [xsp+AE0h] [xbp+AE0h] BYREF

  _uw_init_context_1(&context, &outer_cfa, v2);
  while ( 1 )
  {
    v5 = _uw_frame_state_for(&context, &fs);
    v6 = v5;
    if ( v5 != _URC_END_OF_STACK && v5 || trace(&context, trace_argument) )
      return _URC_FATAL_PHASE1_ERROR;
    if ( v6 == _URC_END_OF_STACK )
      break;
    _uw_update_context(&context, &fs);
  }
  return _URC_END_OF_STACK;
}
// B9683C: variable 'v2' is possibly undefined
