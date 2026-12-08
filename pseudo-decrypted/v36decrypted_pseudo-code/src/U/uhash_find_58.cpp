//
// Group: uhash_find_58
// Total functions: 1
//

//----- (000000000042DE04) ----------------------------------------------------
int *__fastcall _uhash_find_58(__int64 *a1, __int64 a2)
{
  int v3; // w0
  int v4; // w8
  int v5; // w24
  __int64 v6; // x21
  int v7; // w27
  int v8; // w25
  int v9; // w22
  int v10; // w23
  int *v11; // x20
  int v12; // w26

  v3 = (a1[1])(a2);
  v4 = *(a1 + 13);
  v5 = v3 & 0x7FFFFFFF;
  v6 = *a1;
  v7 = (v3 & 0x7FFFFFFF ^ 0x4000000) % v4;
  v8 = 0;
  v9 = -1;
  v10 = v7;
  do
  {
    v11 = (v6 + 24LL * v10);
    v12 = *v11;
    if ( *v11 == v5 )
    {
      if ( (a1[2])(a2, *(v6 + 24LL * v10 + 16)) )
        goto LABEL_20;
      v4 = *(a1 + 13);
      if ( !v8 )
        goto LABEL_9;
    }
    else
    {
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v8 )
          goto LABEL_2;
LABEL_9:
        v8 = v5 % (v4 - 1) + 1;
        goto LABEL_2;
      }
      if ( v12 == -2147483647 )
        goto LABEL_16;
      if ( v9 < 0 )
        v9 = v10;
      if ( !v8 )
        goto LABEL_9;
    }
LABEL_2:
    v10 = (v8 + v10) % v4;
  }
  while ( v10 != v7 );
  v10 = v7;
LABEL_16:
  if ( v9 < 0 && (v9 = v10, v12 != -2147483647) )
    v11 = 0;
  else
    v11 = (v6 + 24LL * v9);
LABEL_20:
  if ( *v11 >= 0 )
    return v11;
  else
    return 0;
}
