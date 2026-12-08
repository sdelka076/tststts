//
// Group: Unwind_DeleteException
// Total functions: 1
//

//----- (0000000000B967CC) ----------------------------------------------------
void __fastcall __Unwind_DeleteException(_Unwind_Exception *exc)
{
  _Unwind_Exception_Cleanup_Fn_0 exception_cleanup; // x2

  exception_cleanup = exc->exception_cleanup;
  if ( exception_cleanup )
    exception_cleanup(_URC_FOREIGN_EXCEPTION_CAUGHT, exc);
}
