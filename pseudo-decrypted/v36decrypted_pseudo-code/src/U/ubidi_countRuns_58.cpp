//
// Group: ubidi_countRuns_58
// Total functions: 1
//

//----- (0000000000429580) ----------------------------------------------------
__int64 __fastcall _ubidi_countRuns_58(__int64 a1, int *a2)
{
  _QWORD *v5; // x8

  if ( !a2 || *a2 > 0 )
    return 0xFFFFFFFFLL;
  if ( a1 && ((v5 = *a1, *a1 == a1) || v5 && *v5 == v5) )
  {
    _ubidi_getRuns_58(a1, a2);
    if ( *a2 > 0 )
      return 0xFFFFFFFFLL;
    return *(a1 + 304);
  }
  else
  {
    *a2 = 27;
    return 0xFFFFFFFFLL;
  }
}
