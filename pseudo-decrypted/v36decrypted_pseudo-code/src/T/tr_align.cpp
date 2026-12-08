//
// Group: tr_align
// Total functions: 1
//

//----- (000000000068DF28) ----------------------------------------------------
__int64 __fastcall _tr_align(__int64 result)
{
  int v1; // w10
  unsigned int v2; // w8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x8
  __int64 v6; // x11
  int v7; // w9
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x8
  __int64 v11; // x10
  int v12; // w9
  __int64 v13; // x10
  __int64 v14; // x11
  __int64 v15; // x8
  __int64 v16; // x11
  int v17; // w9
  __int64 v18; // x9
  __int64 v19; // x10

  v1 = *(result + 5940);
  LOWORD(v2) = *(result + 5936) | (2 << v1);
  *(result + 5936) = v2;
  if ( v1 < 14 )
  {
    v7 = v1 + 3;
  }
  else
  {
    v3 = *(result + 40);
    v4 = *(result + 16);
    *(result + 40) = v3 + 1;
    *(v4 + v3) = v2;
    v5 = *(result + 40);
    LOBYTE(v3) = *(result + 5937);
    v6 = *(result + 16);
    *(result + 40) = v5 + 1;
    *(v6 + v5) = v3;
    LODWORD(v3) = *(result + 5940);
    v2 = 2u >> (16 - v3);
    *(result + 5936) = v2;
    v7 = v3 - 13;
  }
  *(result + 5940) = v7;
  if ( v7 < 10 )
  {
    v12 = v7 + 7;
  }
  else
  {
    v8 = *(result + 40);
    v9 = *(result + 16);
    *(result + 40) = v8 + 1;
    *(v9 + v8) = v2;
    v10 = *(result + 40);
    LOBYTE(v8) = *(result + 5937);
    v11 = *(result + 16);
    *(result + 40) = v10 + 1;
    *(v11 + v10) = v8;
    v2 = *(result + 5940);
    *(result + 5936) = 0;
    v12 = v2 - 9;
    LOBYTE(v2) = 0;
  }
  *(result + 5940) = v12;
  if ( v12 == 16 )
  {
    v13 = *(result + 40);
    v14 = *(result + 16);
    *(result + 40) = v13 + 1;
    *(v14 + v13) = v2;
    v15 = *(result + 40);
    LOBYTE(v13) = *(result + 5937);
    v16 = *(result + 16);
    v17 = 0;
    *(result + 40) = v15 + 1;
    *(v16 + v15) = v13;
    *(result + 5936) = 0;
  }
  else
  {
    if ( v12 < 8 )
      return result;
    v18 = *(result + 40);
    v19 = *(result + 16);
    *(result + 40) = v18 + 1;
    *(v19 + v18) = v2;
    v17 = *(result + 5940) - 8;
    *(result + 5936) = *(result + 5937);
  }
  *(result + 5940) = v17;
  return result;
}
