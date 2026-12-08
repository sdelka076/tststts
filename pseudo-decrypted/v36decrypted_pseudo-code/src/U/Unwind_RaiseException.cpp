//
// Group: Unwind_RaiseException
// Total functions: 1
//

//----- (0000000000B9636C) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __Unwind_RaiseException(_Unwind_Exception *exc)
{
  void *v1; // x30
  _Unwind_Reason_Code_0 v3; // w0
  _Unwind_Word CFA; // x0
  _Unwind_Reason_Code_0 v6; // [xsp+10h] [xbp+10h]
  _Unwind_Context this_context; // [xsp+D0h] [xbp+D0h] BYREF
  _Unwind_Context cur_context; // [xsp+490h] [xbp+490h] BYREF
  _Unwind_FrameState fs; // [xsp+850h] [xbp+850h] BYREF
  char outer_cfa; // [xsp+ED0h] [xbp+ED0h] BYREF

  v6 = exc;
  _uw_init_context_1(&this_context, &outer_cfa, v1);
  __memcpy(&cur_context, &this_context, sizeof(cur_context));
  while ( _uw_frame_state_for(&cur_context, &fs) == _URC_NO_REASON )
  {
    if ( fs.personality )
    {
      v3 = fs.personality(1, 1, exc->exception_class, exc, &cur_context);
      if ( v3 == _URC_HANDLER_FOUND )
      {
        exc->private_1 = 0;
        CFA = __Unwind_GetCFA(&cur_context);
        exc->private_2 = CFA - (cur_context.flags >> 63);
        __memcpy(&cur_context, &this_context, sizeof(cur_context));
        if ( __Unwind_RaiseException_Phase2(exc, &cur_context) == _URC_INSTALL_CONTEXT )
        {
          _uw_install_context_1(&this_context, &cur_context);
          __Unwind_DebugHook(cur_context.cfa, cur_context.ra);
        }
        return v6;
      }
      if ( v3 != _URC_CONTINUE_UNWIND )
        return v6;
    }
    _uw_update_context(&cur_context, &fs);
  }
  return v6;
}
// B963BC: variable 'v1' is possibly undefined
