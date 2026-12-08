//
// Group: ucase_totitle_58
// Total functions: 1
//

//----- (000000000041C480) ----------------------------------------------------
__int64 __fastcall _ucase_totitle_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  unsigned __int64 v5; // x8
  unsigned __int16 *v6; // x8
  unsigned __int16 *v7; // x8
  int v8; // w9
  int v9; // t1
  char v10; // w10
  __int64 v11; // x10

  v2 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v3 = *(v2 + 2LL * (a2 >> 5));
    goto LABEL_19;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v4 = 0;
    else
      v4 = 320;
    v3 = *(v2 + 2LL * (v4 + (a2 >> 5)));
LABEL_19:
    v5 = *(v2 + 2LL * ((a2 & 0x1F) + 4 * v3));
    if ( (v5 & 0x10) == 0 )
      goto LABEL_20;
    goto LABEL_10;
  }
  if ( a2 >= 0x110000 )
  {
    v5 = *(v2 + 2LL * (*(a1 + 56) + 128));
    if ( (v5 & 0x10) == 0 )
      goto LABEL_20;
    goto LABEL_10;
  }
  if ( *(a1 + 76) > a2 )
  {
    v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_19;
  }
  v5 = *(v2 + 2LL * *(a1 + 80));
  if ( (v5 & 0x10) == 0 )
  {
LABEL_20:
    if ( (v5 & 3) == 1 )
      LODWORD(a2) = a2 + (v5 >> 7);
    return a2;
  }
LABEL_10:
  v6 = (*(a1 + 16) + ((v5 >> 4) & 0xFFE));
  v9 = *v6;
  v7 = v6 + 1;
  v8 = v9;
  if ( (v9 & 8) != 0 )
  {
    v10 = 3;
  }
  else
  {
    if ( (v8 & 4) == 0 )
      return a2;
    v10 = 2;
  }
  v11 = flagsOffset[~(-1 << v10) & v8];
  if ( (v8 & 0x100) != 0 )
    return v7[2 * v11 + 1] | (v7[2 * v11] << 16);
  else
    return v7[v11];
}
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
