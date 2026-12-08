//
// Group: uhash_igeti_58
// Total functions: 1
//

//----- (0000000000627168) ----------------------------------------------------
__int64 __fastcall _uhash_igeti_58(__int64 *a1, unsigned int a2)
{
  __int64 v2; // x20
  int v4; // w0
  int v5; // w8
  int v6; // w24
  __int64 v7; // x21
  int v8; // w26
  int v9; // w23
  int v10; // w22
  int v11; // w25
  int v12; // w9
  __int64 v13; // x28
  int v14; // w8

  v2 = a2;
  v4 = (a1[1])(a2);
  v5 = *(a1 + 13);
  v6 = v4 & 0x7FFFFFFF;
  v7 = *a1;
  v8 = (v4 & 0x7FFFFFFF ^ 0x4000000) % v5;
  v9 = 0;
  v10 = -1;
  v11 = v8;
  do
  {
    v12 = *(v7 + 24LL * v11);
    if ( v12 == v6 )
    {
      v13 = v11;
      if ( (a1[2])(v2, *(v7 + 24LL * v11 + 16)) )
        return *(v7 + 24 * v13 + 8);
      v5 = *(a1 + 13);
      if ( !v9 )
        goto LABEL_9;
    }
    else
    {
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v9 )
          goto LABEL_2;
LABEL_9:
        v9 = v6 % (v5 - 1) + 1;
        goto LABEL_2;
      }
      if ( v12 == -2147483647 )
        goto LABEL_16;
      if ( v10 < 0 )
        v10 = v11;
      if ( !v9 )
        goto LABEL_9;
    }
LABEL_2:
    v11 = (v9 + v11) % v5;
  }
  while ( v11 != v8 );
  v11 = v8;
LABEL_16:
  if ( v10 < 0 )
    v14 = v11;
  else
    v14 = v10;
  v13 = v14;
  return *(v7 + 24 * v13 + 8);
}
