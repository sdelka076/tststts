//
// Group: ucase_tolower_58
// Total functions: 1
//

//----- (00000000005D7678) ----------------------------------------------------
__int64 __fastcall _ucase_tolower_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  unsigned __int64 v5; // x8
  _WORD *v6; // x8

  v2 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v3 = *(v2 + 2LL * (a2 >> 5));
    goto LABEL_15;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v4 = 0;
    else
      v4 = 320;
    v3 = *(v2 + 2LL * (v4 + (a2 >> 5)));
LABEL_15:
    v5 = *(v2 + 2LL * ((a2 & 0x1F) + 4 * v3));
    if ( (v5 & 0x10) == 0 )
      goto LABEL_16;
LABEL_10:
    v6 = (*(a1 + 16) + ((v5 >> 4) & 0xFFE));
    if ( (*v6 & 1) != 0 )
    {
      if ( (*v6 & 0x100) == 0 )
        return v6[1];
      LODWORD(a2) = v6[2] | (v6[1] << 16);
    }
    return a2;
  }
  if ( a2 >= 0x110000 )
  {
    v5 = *(v2 + 2LL * (*(a1 + 56) + 128));
    if ( (v5 & 0x10) == 0 )
      goto LABEL_16;
    goto LABEL_10;
  }
  if ( *(a1 + 76) > a2 )
  {
    v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_15;
  }
  v5 = *(v2 + 2LL * *(a1 + 80));
  if ( (v5 & 0x10) != 0 )
    goto LABEL_10;
LABEL_16:
  if ( (v5 & 2) != 0 )
    return (a2 + (v5 >> 7));
  return a2;
}
