//
// Group: ucase_isSoftDotted_58
// Total functions: 1
//

//----- (0000000000556D28) ----------------------------------------------------
bool __fastcall _ucase_isSoftDotted_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  unsigned __int64 v5; // x8

  v2 = *(a1 + 32);
  if ( a2 >> 11 > 0x1A )
  {
    if ( WORD1(a2) )
    {
      if ( a2 >= 0x110000 )
      {
        v5 = *(v2 + 2LL * (*(a1 + 56) + 128));
        if ( (v5 & 0x10) == 0 )
          return (v5 & 0x60) == 32;
        goto LABEL_14;
      }
      if ( *(a1 + 76) <= a2 )
      {
        v5 = *(v2 + 2LL * *(a1 + 80));
        if ( (v5 & 0x10) == 0 )
          return (v5 & 0x60) == 32;
        goto LABEL_14;
      }
      v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    }
    else
    {
      if ( a2 >= 56320 )
        v4 = 0;
      else
        v4 = 320;
      v3 = *(v2 + 2LL * (v4 + (a2 >> 5)));
    }
  }
  else
  {
    v3 = *(v2 + 2LL * (a2 >> 5));
  }
  v5 = *(v2 + 2LL * ((a2 & 0x1F) + 4 * v3));
  if ( (v5 & 0x10) != 0 )
LABEL_14:
    LODWORD(v5) = *(*(a1 + 16) + ((v5 >> 4) & 0xFFE)) >> 7;
  return (v5 & 0x60) == 32;
}
