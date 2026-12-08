//
// Group: ubidi_getPairedBracket_58
// Total functions: 1
//

//----- (00000000003E9FBC) ----------------------------------------------------
__int64 __fastcall _ubidi_getPairedBracket_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  int v5; // w9
  __int16 v6; // w8
  int v7; // w8
  __int64 v8; // x9
  __int64 v9; // x9
  unsigned int *v10; // x10
  unsigned __int64 v11; // x12

  v2 = *(a1 + 40);
  if ( a2 >> 11 <= 0x1A )
  {
    v3 = *(v2 + 2LL * (a2 >> 5));
LABEL_12:
    v5 = (a2 & 0x1F) + 4 * v3;
    goto LABEL_13;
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
      goto LABEL_13;
    }
    v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_12;
  }
  v5 = *(a1 + 64) + 128;
LABEL_13:
  v6 = *(v2 + 2LL * v5);
  if ( (v6 & 0x300) == 0 )
    return a2;
  v7 = v6 >> 13;
  if ( v7 != -4 )
    return (v7 + a2);
  v8 = *(*(a1 + 8) + 12LL);
  if ( v8 < 1 )
    return a2;
  v9 = v8 - 1;
  v10 = *(a1 + 16);
  while ( 1 )
  {
    v11 = *v10;
    if ( (v11 & 0x1FFFFF) == a2 )
      break;
    if ( v9 )
    {
      --v9;
      ++v10;
      if ( (v11 & 0x1FFFFF) <= a2 )
        continue;
    }
    return a2;
  }
  return *(*(a1 + 16) + ((v11 >> 19) & 0x1FFC)) & 0x1FFFFF;
}
