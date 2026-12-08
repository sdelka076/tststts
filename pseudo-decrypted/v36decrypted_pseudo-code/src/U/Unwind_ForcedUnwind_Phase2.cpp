//
// Group: Unwind_ForcedUnwind_Phase2
// Total functions: 1
//

//----- (0000000000B96188) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __Unwind_ForcedUnwind_Phase2(_Unwind_Exception *exc, _Unwind_Context *context)
{
  unsigned int (__fastcall *private_1)(__int64, __int64, _Unwind_Exception_Class, _Unwind_Exception *, _Unwind_Context *, _Unwind_Word); // x23
  _Unwind_Word private_2; // x24
  _Unwind_Reason_Code_0 v6; // w0
  _Unwind_Reason_Code_0 v7; // w19
  __int64 v8; // x1
  _Unwind_Reason_Code_0 v9; // w0
  _Unwind_FrameState fs; // [xsp+50h] [xbp+50h] BYREF

  private_1 = exc->private_1;
  private_2 = exc->private_2;
  while ( 1 )
  {
    v6 = _uw_frame_state_for(context, &fs);
    v7 = v6;
    if ( v6 != _URC_END_OF_STACK && v6 )
      return _URC_FATAL_PHASE2_ERROR;
    v8 = v6 == _URC_END_OF_STACK ? 26LL : 10LL;
    if ( private_1(1, v8, exc->exception_class, exc, context, private_2) )
      return _URC_FATAL_PHASE2_ERROR;
    if ( v7 == _URC_END_OF_STACK )
      return v7;
    if ( fs.personality )
      break;
LABEL_10:
    _uw_update_context(context, &fs);
  }
  v9 = fs.personality(1, 10, exc->exception_class, exc, context);
  v7 = v9;
  if ( v9 != _URC_INSTALL_CONTEXT )
  {
    if ( v9 != _URC_CONTINUE_UNWIND )
      return _URC_FATAL_PHASE2_ERROR;
    goto LABEL_10;
  }
  return v7;
}
