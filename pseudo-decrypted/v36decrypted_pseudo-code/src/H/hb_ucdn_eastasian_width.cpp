//
// Group: hb_ucdn_eastasian_width
// Total functions: 1
//

//----- (000000000068C3C4) ----------------------------------------------------
__int64 __fastcall hb_ucdn_eastasian_width(__int64 a1, unsigned int a2)
{
  if ( (_ucdn_get_east_asian_width(a2) & 0xFFFFFFFD) != 0 )
    return 1;
  else
    return 2;
}
