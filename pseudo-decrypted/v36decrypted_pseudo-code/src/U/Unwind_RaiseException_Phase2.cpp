//
// Group: Unwind_RaiseException_Phase2
// Total functions: 1
//

//----- (0000000000B960C8) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __Unwind_RaiseException_Phase2(_Unwind_Exception *exc, _Unwind_Context *context)
{
  _Unwind_Reason_Code_0 v4; // w24
  int v5; // w22
  _Unwind_Reason_Code_0 result; // w0
  _Unwind_FrameState fs; // [xsp+40h] [xbp+40h] BYREF

  while ( 1 )
  {
    v4 = _uw_frame_state_for(context, &fs);
    v5 = __Unwind_GetCFA(context) - (context->flags >> 63) == exc->private_2 ? 4 : 0;
    if ( v4 )
      break;
    if ( fs.personality )
    {
      result = fs.personality(1, v5 | 2, exc->exception_class, exc, context);
      if ( result == _URC_INSTALL_CONTEXT )
        return result;
      if ( result != _URC_CONTINUE_UNWIND )
        break;
    }
    if ( v5 )
      __abort();
    _uw_update_context(context, &fs);
  }
  return _URC_FATAL_PHASE2_ERROR;
}
