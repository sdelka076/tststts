//
// Group: nti_run_is_empty
// Total functions: 1
//

//----- (00000000007E14B4) ----------------------------------------------------
bool __fastcall _nti_run_is_empty(__int64 a1)
{
  return _hb_buffer_get_length(*(a1 + 8)) == 0;
}
