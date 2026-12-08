//
// Group: hb_version_atleast
// Total functions: 1
//

//----- (00000000001B4538) ----------------------------------------------------
bool __fastcall _hb_version_atleast(int a1, int a2, int a3)
{
  return (10000 * a1 + 100 * a2 + a3) < 0x283F;
}
