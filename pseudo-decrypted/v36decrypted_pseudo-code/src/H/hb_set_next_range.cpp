//
// Group: hb_set_next_range
// Total functions: 1
//

//----- (00000000001ADB94) ----------------------------------------------------
__int64 __fastcall _hb_set_next_range(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int min; // w8
  __int64 result; // x0
  int v8; // w10
  unsigned int v9; // w11

  min = *a3;
  if ( *a3 != -1 )
  {
    while ( !(++min >> 16) )
    {
      if ( (*(a1 + 4LL * (min >> 5) + 84) & (1 << min)) != 0 )
        goto LABEL_4;
    }
    goto LABEL_12;
  }
  min = hb_set_t::get_min(a1);
  if ( min == -1 )
  {
LABEL_12:
    *a2 = -1;
    *a3 = -1;
    return 0;
  }
LABEL_4:
  result = 1;
  *a2 = min;
  while ( 2 )
  {
    v8 = 0;
    *a3 = min;
    do
    {
      v9 = min + v8 + 1;
      if ( HIWORD(v9) )
        return 1;
      ++v8;
    }
    while ( (*(a1 + 4LL * (v9 >> 5) + 84) & (1 << v9)) == 0 );
    min += v8;
    if ( v8 == 1 )
      continue;
    break;
  }
  return result;
}
