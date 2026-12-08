//
// Group: ubidi_setInverse_58
// Total functions: 1
//

//----- (00000000001BA298) ----------------------------------------------------
__int64 __fastcall _ubidi_setInverse_58(__int64 result, char a2)
{
  if ( result )
  {
    *(result + 136) = a2;
    *(result + 140) = 4 * (a2 != 0);
  }
  return result;
}
