//
// Group: hb_set_next
// Total functions: 1
//

//----- (00000000005FDACC) ----------------------------------------------------
bool __fastcall _hb_set_next(__int64 a1, int *a2)
{
  unsigned int v2; // w8
  _BOOL8 result; // x0
  int min; // w8

  v2 = *a2;
  if ( *a2 == -1 )
  {
    min = hb_set_t::get_min(a1);
    result = min != -1;
  }
  else
  {
    while ( !(++v2 >> 16) )
    {
      if ( (*(a1 + 4LL * (v2 >> 5) + 84) & (1 << v2)) != 0 )
      {
        *a2 = v2;
        return 1;
      }
    }
    result = 0;
    min = -1;
  }
  *a2 = min;
  return result;
}
