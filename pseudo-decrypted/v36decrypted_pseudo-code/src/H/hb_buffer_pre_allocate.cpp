//
// Group: hb_buffer_pre_allocate
// Total functions: 1
//

//----- (00000000002D51D4) ----------------------------------------------------
bool __fastcall _hb_buffer_pre_allocate(__int64 a1, unsigned int a2)
{
  return !a2 || *(a1 + 160) > a2 || hb_buffer_t::enlarge(a1, a2);
}
