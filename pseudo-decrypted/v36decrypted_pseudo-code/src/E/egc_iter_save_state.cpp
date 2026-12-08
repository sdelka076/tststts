//
// Group: egc_iter_save_state
// Total functions: 1
//

//----- (0000000000427060) ----------------------------------------------------
unsigned __int64 __fastcall _egc_iter_save_state(__int64 a1)
{
  return _uiter_getState_58(a1 + 8) | (*(a1 + 136) << 32);
}
