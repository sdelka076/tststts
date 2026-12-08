//
// Group: getHangulSyllableType
// Total functions: 1
//

//----- (000000000087E5E8) ----------------------------------------------------
__int64 __fastcall getHangulSyllableType(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w8

  v2 = (_u_getUnicodeProperties_58(a2, 2) >> 5) & 0x1F;
  if ( v2 > 9 )
    return 0;
  else
    return gcbToHst[v2];
}
// F7D028: using guessed type unsigned int gcbToHst[10];
