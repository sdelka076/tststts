//
// Group: FT_RoundFix
// Total functions: 2
//

//----- (0000000000180820) ----------------------------------------------------
// attributes: thunk
FT_Fixed __fastcall __FT_RoundFix(FT_Fixed a)
{
  return _FT_RoundFix(a);
}

//----- (0000000000A81ABC) ----------------------------------------------------
FT_Fixed __fastcall _FT_RoundFix(FT_Fixed a)
{
  return (a + (a >> 63) + 0x8000) & 0xFFFFFFFFFFFF0000LL;
}
