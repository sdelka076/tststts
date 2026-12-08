//
// Group: ubidi_getLevelAt_58
// Total functions: 1
//

//----- (000000000060397C) ----------------------------------------------------
__int64 __fastcall _ubidi_getLevelAt_58(__int64 a1, int a2)
{
  _QWORD *v2; // x9

  if ( !a1 )
    return 0;
  v2 = *a1;
  if ( *a1 == a1 )
  {
    if ( a2 < 0 )
      return 0;
  }
  else if ( !v2 || a2 < 0 || *v2 != v2 )
  {
    return 0;
  }
  if ( *(a1 + 28) <= a2 )
    return 0;
  if ( *(a1 + 192) == 2 && *(a1 + 204) > a2 )
    return *(*(a1 + 128) + a2);
  if ( *(a1 + 150) && **(a1 + 216) <= a2 )
    return _ubidi_getParaLevelAtIndex_58(a1, a2);
  return *(a1 + 149);
}
