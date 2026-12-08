//
// Group: ucase_fold_58
// Total functions: 1
//

//----- (00000000007C5F08) ----------------------------------------------------
__int64 __fastcall _ucase_fold_58(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // x8
  unsigned int v4; // w9
  int v5; // w9
  int v6; // w9
  unsigned __int64 v7; // x8
  unsigned __int16 *v9; // x8
  unsigned __int16 *v10; // x8
  int v11; // w9
  int v12; // t1
  char v13; // w10
  __int64 v14; // x10

  v3 = *(a1 + 32);
  if ( a2 >> 11 <= 0x1A )
  {
    v4 = a2 >> 5;
LABEL_8:
    v6 = *(v3 + 2LL * v4);
    goto LABEL_9;
  }
  if ( !WORD1(a2) )
  {
    if ( a2 >= 56320 )
      v5 = 0;
    else
      v5 = 320;
    v4 = v5 + (a2 >> 5);
    goto LABEL_8;
  }
  if ( a2 >= 0x110000 )
  {
    v7 = *(v3 + 2LL * (*(a1 + 56) + 128));
    if ( (v7 & 0x10) != 0 )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( *(a1 + 76) <= a2 )
  {
    v7 = *(v3 + 2LL * *(a1 + 80));
    if ( (v7 & 0x10) != 0 )
      goto LABEL_14;
LABEL_10:
    if ( (v7 & 2) != 0 )
      return (a2 + (v7 >> 7));
    return a2;
  }
  v6 = *(v3 + 2 * (((a2 >> 5) & 0x3F) + *(v3 + 2LL * ((a2 >> 11) + 2080))));
LABEL_9:
  v7 = *(v3 + 2LL * ((a2 & 0x1F) + 4 * v6));
  if ( (v7 & 0x10) == 0 )
    goto LABEL_10;
LABEL_14:
  v9 = (*(a1 + 16) + ((v7 >> 4) & 0xFFE));
  v12 = *v9;
  v10 = v9 + 1;
  v11 = v12;
  if ( (v12 & 0x8000) == 0 )
    goto LABEL_15;
  if ( a3 )
  {
    if ( a2 == 73 )
      return 305;
    if ( a2 == 304 )
      return 105;
LABEL_15:
    if ( (v11 & 2) != 0 )
    {
      v13 = 1;
    }
    else
    {
      if ( (v11 & 1) == 0 )
        return a2;
      v13 = 0;
    }
    v14 = flagsOffset[~(-1 << v13) & v11];
    if ( (v11 & 0x100) == 0 )
      return v10[v14];
    LODWORD(a2) = v10[2 * v14 + 1] | (v10[2 * v14] << 16);
    return a2;
  }
  if ( a2 != 73 )
  {
    if ( a2 == 304 )
      return 304;
    goto LABEL_15;
  }
  return 105;
}
// 105B36B: using guessed type unsigned __int8 flagsOffset[256];
