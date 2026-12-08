//
// Group: Unwind_ForcedUnwind
// Total functions: 1
//

//----- (0000000000B964E4) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __Unwind_ForcedUnwind(
        _Unwind_Exception *exc,
        _Unwind_Stop_Fn_0 stop,
        void *stop_argument)
{
  void *v3; // x30
  _Unwind_Reason_Code_0 v8; // [xsp+10h] [xbp+10h]
  _Unwind_Context this_context; // [xsp+D0h] [xbp+D0h] BYREF
  _Unwind_Context cur_context; // [xsp+490h] [xbp+490h] BYREF
  char outer_cfa; // [xsp+850h] [xbp+850h] BYREF

  v8 = exc;
  _uw_init_context_1(&this_context, &outer_cfa, v3);
  __memcpy(&cur_context, &this_context, sizeof(cur_context));
  exc->private_1 = stop;
  exc->private_2 = stop_argument;
  if ( __Unwind_ForcedUnwind_Phase2(exc, &cur_context) == _URC_INSTALL_CONTEXT )
  {
    _uw_install_context_1(&this_context, &cur_context);
    __Unwind_DebugHook(cur_context.cfa, cur_context.ra);
  }
  return v8;
}
// B9653C: variable 'v3' is possibly undefined
