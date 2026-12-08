//
// Group: ft_validator_error
// Total functions: 2
//

//----- (00000000001800A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __noreturn __ft_validator_error(FT_Validator valid, FT_Error error)
{
  _ft_validator_error(valid, error);
}

//----- (0000000000A83828) ----------------------------------------------------
void __fastcall __noreturn _ft_validator_error(FT_Validator valid, FT_Error error)
{
  valid->error = error;
  __longjmp(valid, 1);
}
