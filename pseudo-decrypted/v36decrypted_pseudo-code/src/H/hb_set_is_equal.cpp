//
// Group: hb_set_is_equal
// Total functions: 1
//

//----- (00000000008B8818) ----------------------------------------------------
__int64 __fastcall _hb_set_is_equal(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = 0;
  while ( *(a1 + 84 + v2) == *(a2 + 84 + v2) )
  {
    v2 += 4;
    if ( v2 == 0x2000 )
      return 1;
  }
  return 0;
}
