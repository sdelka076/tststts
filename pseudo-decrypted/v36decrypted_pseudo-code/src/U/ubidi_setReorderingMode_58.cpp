//
// Group: ubidi_setReorderingMode_58
// Total functions: 1
//

//----- (000000000039AC5C) ----------------------------------------------------
__int64 __fastcall _ubidi_setReorderingMode_58(__int64 result, unsigned int a2)
{
  if ( result )
  {
    if ( a2 <= 6 )
    {
      *(result + 140) = a2;
      *(result + 136) = a2 == 4;
    }
  }
  return result;
}
