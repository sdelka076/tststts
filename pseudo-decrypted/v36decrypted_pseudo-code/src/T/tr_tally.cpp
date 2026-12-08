//
// Group: tr_tally
// Total functions: 1
//

//----- (0000000000479064) ----------------------------------------------------
bool __fastcall _tr_tally(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // x9
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x8
  _WORD *v7; // x8

  v3 = *(a1 + 5900);
  *(*(a1 + 5904) + 2 * v3) = a2;
  v4 = *(a1 + 5888);
  *(a1 + 5900) = v3 + 1;
  *(v4 + v3) = a3;
  if ( a2 )
  {
    ++*(a1 + 5928);
    v5 = a2 - 1;
    if ( (a2 - 1) >= 0x100 )
      v5 = ((a2 - 1) >> 7) + 256;
    v6 = ((4LL * length_code[a3]) | 0x400) + a1;
    ++*(v6 + 216);
    v7 = (a1 + 4LL * dist_code[v5] + 2504);
  }
  else
  {
    v7 = (a1 + 4LL * a3 + 212);
  }
  ++*v7;
  return *(a1 + 5900) == *(a1 + 5896) - 1;
}
// E0E039: using guessed type unsigned __int8 length_code[256];
