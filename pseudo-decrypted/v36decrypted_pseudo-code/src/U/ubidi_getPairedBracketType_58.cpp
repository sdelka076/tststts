//
// Group: ubidi_getPairedBracketType_58
// Total functions: 1
//

//----- (00000000002E4CA0) ----------------------------------------------------
__int64 __fastcall _ubidi_getPairedBracketType_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  int v5; // w9

  v2 = *(a1 + 40);
  if ( a2 >> 11 <= 0x1A )
  {
    v3 = *(v2 + 2LL * (a2 >> 5));
LABEL_12:
    v5 = (a2 & 0x1F) + 4 * v3;
    return *(v2 + 2LL * v5 + 1) & 3;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v4 = 0;
    else
      v4 = 320;
    v3 = *(v2 + 2LL * (v4 + (a2 >> 5)));
    goto LABEL_12;
  }
  if ( a2 < 0x110000 )
  {
    if ( *(a1 + 84) <= a2 )
    {
      v5 = *(a1 + 88);
      return *(v2 + 2LL * v5 + 1) & 3;
    }
    v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_12;
  }
  v5 = *(a1 + 64) + 128;
  return *(v2 + 2LL * v5 + 1) & 3;
}
