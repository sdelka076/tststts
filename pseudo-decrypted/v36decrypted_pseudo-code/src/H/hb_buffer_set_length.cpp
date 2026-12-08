//
// Group: hb_buffer_set_length
// Total functions: 1
//

//----- (00000000006B09D0) ----------------------------------------------------
bool __fastcall _hb_buffer_set_length(__int64 a1, unsigned int a2)
{
  __int64 v4; // x8

  if ( *a1 == -1 )
    return a2 == 0;
  if ( a2 && *(a1 + 160) <= a2 && !hb_buffer_t::enlarge(a1, a2) )
    return 0;
  v4 = *(a1 + 152);
  if ( v4 < a2 )
  {
    __memset((*(a1 + 168) + 20 * v4), 0, 20LL * (a2 - v4));
    if ( *(a1 + 146) )
      __memset((*(a1 + 184) + 20LL * *(a1 + 152)), 0, 20LL * (a2 - *(a1 + 152)));
  }
  *(a1 + 152) = a2;
  if ( !a2 )
  {
    *(a1 + 108) = 0;
    *(a1 + 236) = 0;
  }
  *(a1 + 240) = 0;
  return 1;
}
