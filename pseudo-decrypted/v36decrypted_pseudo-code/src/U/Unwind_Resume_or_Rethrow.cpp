//
// Group: Unwind_Resume_or_Rethrow
// Total functions: 1
//

//----- (0000000000B966D4) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall __noreturn __Unwind_Resume_or_Rethrow(_Unwind_Exception *exc)
{
  void *v1; // x30
  _Unwind_Reason_Code_0 v4; // [xsp+10h] [xbp+10h]
  _Unwind_Context this_context; // [xsp+D0h] [xbp+D0h] BYREF
  _Unwind_Context cur_context; // [xsp+490h] [xbp+490h] BYREF
  char outer_cfa; // [xsp+850h] [xbp+850h] BYREF

  v4 = exc;
  if ( exc->private_1 )
  {
    _uw_init_context_1(&this_context, &outer_cfa, v1);
    __memcpy(&cur_context, &this_context, sizeof(cur_context));
    if ( __Unwind_ForcedUnwind_Phase2(exc, &cur_context) != _URC_INSTALL_CONTEXT )
      __abort();
    _uw_install_context_1(&this_context, &cur_context);
    __Unwind_DebugHook(cur_context.cfa, cur_context.ra);
  }
  else
  {
    __Unwind_RaiseException(exc);
  }
  return v4;
}
// B96738: variable 'v1' is possibly undefined
