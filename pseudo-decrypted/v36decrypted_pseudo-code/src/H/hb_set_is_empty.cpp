//
// Group: hb_set_is_empty
// Total functions: 1
//

//----- (0000000000738EA4) ----------------------------------------------------
__int64 __fastcall _hb_set_is_empty(__int64 a1)
{
  __int64 v1; // x8

  v1 = 0;
  while ( !*(a1 + 84 + v1) )
  {
    v1 += 4;
    if ( v1 == 0x2000 )
      return 1;
  }
  return 0;
}
