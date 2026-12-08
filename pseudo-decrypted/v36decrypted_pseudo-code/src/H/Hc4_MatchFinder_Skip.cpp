//
// Group: Hc4_MatchFinder_Skip
// Total functions: 1
//

//----- (00000000006517C8) ----------------------------------------------------
char *__fastcall _Hc4_MatchFinder_Skip(char *result, int a2)
{
  unsigned __int8 **v3; // x20
  int v4; // w11
  int v5; // w10
  __int64 v6; // x9
  unsigned __int8 *v7; // x11
  int v8; // w9
  unsigned __int8 *v9; // x12
  int v10; // w10
  unsigned int v11; // w13
  __int64 v12; // x8
  int v13; // w14
  int v14; // w9
  int v15; // w10

  v3 = result;
  do
  {
    if ( *(v3 + 5) > 3u )
    {
      v7 = *v3 + 1;
      v8 = *(v3 + **v3 + 35) ^ *v7;
      v9 = v3[5];
      v10 = *(v3 + 2);
      v11 = (v8 ^ ((*v3)[2] << 8)) + 1024;
      v12 = 4LL * (((v8 ^ ((*v3)[2] << 8) ^ (32 * *(v3 + (*v3)[3] + 35))) & v3[7]) + 66560);
      v13 = *&v9[v12];
      *&v9[v12] = v10;
      *&v9[4 * v11] = v10;
      *&v9[4 * (v8 & 0x3FF)] = v10;
      *&v3[6][4 * *(v3 + 6)] = v13;
      v14 = *(v3 + 2);
      v15 = *(v3 + 3);
      LODWORD(v12) = *(v3 + 6);
      *v3 = v7;
      ++v14;
      *(v3 + 6) = v12 + 1;
      *(v3 + 2) = v14;
      if ( v14 == v15 )
LABEL_2:
        result = _MatchFinder_CheckLimits(v3);
    }
    else
    {
      v4 = *(v3 + 3);
      v5 = *(v3 + 2) + 1;
      v6 = (*v3 + 1);
      ++*(v3 + 6);
      *v3 = v6;
      *(v3 + 2) = v5;
      if ( v5 == v4 )
        goto LABEL_2;
    }
    --a2;
  }
  while ( a2 );
  return result;
}
