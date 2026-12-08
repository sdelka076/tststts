//
// Group: Hc3Zip_MatchFinder_Skip
// Total functions: 1
//

//----- (00000000005543F8) ----------------------------------------------------
char *__fastcall _Hc3Zip_MatchFinder_Skip(char *result, int a2)
{
  char *v3; // x20
  int v4; // w11
  __int64 v5; // x9
  int v6; // w10
  unsigned __int8 *v7; // x8
  __int64 v8; // x12
  __int64 v9; // x9
  int v10; // w11
  int v11; // w10

  v3 = result;
  do
  {
    if ( *(v3 + 5) > 2u )
    {
      v7 = (*v3 + 1LL);
      v8 = *(v3 + 5);
      v9 = 4LL * ((*(*v3 + 2LL) | (**v3 << 8)) ^ *&v3[4 * *v7 + 140]);
      v10 = *(v8 + v9);
      *(v8 + v9) = *(v3 + 2);
      *(*(v3 + 6) + 4LL * *(v3 + 6)) = v10;
      *v3 = v7;
      LODWORD(v7) = *(v3 + 3);
      v11 = *(v3 + 2) + 1;
      ++*(v3 + 6);
      *(v3 + 2) = v11;
      if ( v11 != v7 )
        goto LABEL_2;
    }
    else
    {
      v4 = *(v3 + 3);
      v5 = *v3 + 1LL;
      v6 = *(v3 + 2) + 1;
      ++*(v3 + 6);
      *v3 = v5;
      *(v3 + 2) = v6;
      if ( v6 != v4 )
        goto LABEL_2;
    }
    result = _MatchFinder_CheckLimits(v3);
LABEL_2:
    --a2;
  }
  while ( a2 );
  return result;
}
