//
// Group: MatchFinder_Init
// Total functions: 1
//

//----- (00000000006FA9D0) ----------------------------------------------------
__int64 __fastcall _MatchFinder_Init(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v4; // x1
  int v5; // w8
  int v6; // w9
  unsigned __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x9
  unsigned int v10; // w11
  int v11; // w9
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x11
  __int64 v15; // x1
  int v16; // w8
  int v17; // w11
  unsigned int v18; // w12
  unsigned int v19; // w9
  unsigned int v20; // w10
  unsigned int v21; // w11
  bool v22; // cf
  unsigned int v23; // w12
  __int64 v24; // [xsp+8h] [xbp-8h]

  v1 = result;
  if ( *(result + 128) )
  {
    v2 = *(result + 40);
    v3 = 0;
    do
      *(v2 + 4 * v3++) = 0;
    while ( v3 < *(result + 128) );
  }
  v4 = *(result + 64);
  v5 = *(result + 28);
  v6 = *(result + 100);
  *(result + 24) = 0;
  *(result + 136) = 0;
  *result = v4;
  *(result + 16) = v5;
  *(result + 8) = v5;
  *(result + 80) = 0;
  if ( v6 )
  {
    v7 = *(result + 104);
    if ( v7 >= ~v5 )
      v8 = ~v5;
    else
      v8 = v7;
    v9 = v7 - v8;
    *(result + 104) = v9;
    *(result + 16) = v8 + v5;
    if ( !v9 )
LABEL_9:
      *(v1 + 80) = 1;
  }
  else
  {
    v24 = *(result + 84);
    if ( v24 )
    {
      do
      {
        result = (**(v1 + 72))();
        *(v1 + 136) = result;
        if ( result )
          break;
        if ( !v24 )
          goto LABEL_9;
        v10 = *(v1 + 92);
        v11 = *(v1 + 16) + v24;
        v12 = (v11 - *(v1 + 8));
        *(v1 + 16) = v11;
        if ( v12 > v10 )
          break;
        v13 = *(v1 + 64);
        v14 = *(v1 + 84);
        v15 = *v1 + v12;
        v24 = v13 + v14 - v15;
      }
      while ( v13 + v14 != v15 );
    }
  }
  v16 = *(v1 + 8);
  v17 = *(v1 + 16);
  v18 = *(v1 + 92);
  v19 = *(v1 + 28) - *(v1 + 24);
  if ( v19 >= ~v16 )
    v19 = ~v16;
  v20 = v17 - v16;
  v21 = v17 != v16;
  v22 = v20 >= v18;
  v23 = v20 - v18;
  if ( v23 != 0 && v22 )
    v21 = v23;
  if ( v21 < v19 )
    v19 = v21;
  if ( v20 > *(v1 + 32) )
    v20 = *(v1 + 32);
  *(v1 + 20) = v20;
  *(v1 + 12) = v19 + v16;
  return result;
}
