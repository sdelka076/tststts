//
// Group: ubidi_getMirror_58
// Total functions: 1
//

//----- (0000000000603DC8) ----------------------------------------------------
__int64 __fastcall _ubidi_getMirror_58(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w9
  int v5; // w9
  int v6; // w8
  __int64 v7; // x9
  __int64 v8; // x9
  unsigned int *v9; // x10
  unsigned __int64 v10; // x12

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
  if ( a2 >= 0x110000 )
  {
    v5 = *(a1 + 64) + 128;
    goto LABEL_13;
  }
  if ( *(a1 + 84) > a2 )
  {
    v3 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
    goto LABEL_12;
  }
  v5 = *(a1 + 88);
LABEL_13:
  v6 = *(v2 + 2LL * v5) >> 13;
  if ( v6 != -4 )
    return (v6 + a2);
  v7 = *(*(a1 + 8) + 12LL);
  if ( v7 < 1 )
    return a2;
  v8 = v7 - 1;
  v9 = *(a1 + 16);
  while ( 1 )
  {
    v10 = *v9;
    if ( (v10 & 0x1FFFFF) == a2 )
      break;
    if ( v8 )
    {
      --v8;
      ++v9;
      if ( (v10 & 0x1FFFFF) <= a2 )
        continue;
    }
    return a2;
  }
  return *(*(a1 + 16) + ((v10 >> 19) & 0x1FFC)) & 0x1FFFFF;
}
