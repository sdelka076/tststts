//
// Group: ubidi_setReorderingOptions_58
// Total functions: 1
//

//----- (0000000000658834) ----------------------------------------------------
__int64 __fastcall _ubidi_setReorderingOptions_58(__int64 result, unsigned int a2)
{
  unsigned int v2; // w8

  if ( result )
  {
    v2 = a2 & 0xFFFFFFFE;
    if ( (a2 & 2) == 0 )
      v2 = a2;
    *(result + 144) = v2;
  }
  return result;
}
