//
// Group: hb_set_has
// Total functions: 1
//

//----- (00000000002C0E2C) ----------------------------------------------------
bool __fastcall _hb_set_has(__int64 a1, unsigned int a2)
{
  return !HIWORD(a2) && (*(a1 + 4LL * (a2 >> 5) + 84) & (1 << a2)) != 0;
}
