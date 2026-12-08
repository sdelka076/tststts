//
// Group: FT_CeilFix
// Total functions: 1
//

//----- (0000000000A81ACC) ----------------------------------------------------
FT_Fixed __fastcall _FT_CeilFix(FT_Fixed a)
{
  return (a + 0xFFFF) & 0xFFFFFFFFFFFF0000LL;
}
