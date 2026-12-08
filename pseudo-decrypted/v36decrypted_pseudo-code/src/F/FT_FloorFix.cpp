//
// Group: FT_FloorFix
// Total functions: 1
//

//----- (0000000000A81ADC) ----------------------------------------------------
FT_Fixed __fastcall _FT_FloorFix(FT_Fixed a)
{
  return a & 0xFFFFFFFFFFFF0000LL;
}
