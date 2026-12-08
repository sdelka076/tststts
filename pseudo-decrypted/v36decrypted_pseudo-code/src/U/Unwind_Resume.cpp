//
// Group: Unwind_Resume
// Total functions: 1
//

//----- (0000000000B965D8) ----------------------------------------------------
void __fastcall __noreturn __Unwind_Resume(_Unwind_Exception *exc)
{
  void *v1; // x30
  _Unwind_Reason_Code_0 v3; // w0
  _Unwind_Context this_context; // [xsp+D0h] [xbp+D0h] BYREF
  _Unwind_Context cur_context; // [xsp+490h] [xbp+490h] BYREF
  char outer_cfa; // [xsp+850h] [xbp+850h] BYREF

  _uw_init_context_1(&this_context, &outer_cfa, v1);
  __memcpy(&cur_context, &this_context, sizeof(cur_context));
  if ( exc->private_1 )
    v3 = __Unwind_ForcedUnwind_Phase2(exc, &cur_context);
  else
    v3 = __Unwind_RaiseException_Phase2(exc, &cur_context);
  if ( v3 != _URC_INSTALL_CONTEXT )
    __abort();
  _uw_install_context_1(&this_context, &cur_context);
  __Unwind_DebugHook(cur_context.cfa, cur_context.ra);
}
// B96628: variable 'v1' is possibly undefined
