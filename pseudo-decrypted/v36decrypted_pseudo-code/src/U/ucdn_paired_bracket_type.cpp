//
// Group: ucdn_paired_bracket_type
// Total functions: 1
//

//----- (000000000023F5CC) ----------------------------------------------------
__int64 __fastcall _ucdn_paired_bracket_type(unsigned __int16 a1)
{
  unsigned __int8 *v1; // x0
  int key; // [xsp+8h] [xbp-8h] BYREF
  __int16 v4; // [xsp+Ch] [xbp-4h]

  key = a1;
  v4 = 2;
  v1 = __bsearch(&key, L"()", 0x78u, 6u, _compare_bp);
  if ( v1 )
    return v1[4];
  else
    return 2;
}
// BA43C0: using guessed type __int16 bracket_pairs[3];
