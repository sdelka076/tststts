//
// Group: ucdn_paired_bracket
// Total functions: 1
//

//----- (0000000000518C34) ----------------------------------------------------
__int64 __fastcall _ucdn_paired_bracket(unsigned int a1)
{
  unsigned int v1; // w19
  unsigned __int16 *v2; // x0
  int key; // [xsp+8h] [xbp-8h] BYREF
  __int16 v5; // [xsp+Ch] [xbp-4h]

  v1 = a1;
  key = a1;
  v5 = 2;
  v2 = __bsearch(&key, L"()", 0x78u, 6u, _compare_bp);
  if ( v2 )
    return v2[1];
  return v1;
}
// BA43C0: using guessed type __int16 bracket_pairs[3];
