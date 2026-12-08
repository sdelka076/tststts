//
// Group: tr_flush_bits
// Total functions: 1
//

//----- (0000000000967788) ----------------------------------------------------
__int64 __fastcall _tr_flush_bits(__int64 result)
{
  int v1; // w8
  __int64 v2; // x11
  __int64 v3; // x10
  char v4; // w12
  int v5; // w8
  __int64 v6; // x10
  char v7; // w9
  __int64 v8; // x11
  __int64 v9; // x10
  __int64 v10; // x9
  char v11; // w11

  v1 = *(result + 5940);
  if ( v1 == 16 )
  {
    v2 = *(result + 40);
    v3 = *(result + 16);
    v4 = *(result + 5936);
    *(result + 40) = v2 + 1;
    v5 = 0;
    *(v3 + v2) = v4;
    v6 = *(result + 40);
    v7 = *(result + 5937);
    v8 = *(result + 16);
    *(result + 40) = v6 + 1;
    *(v8 + v6) = v7;
    *(result + 5936) = 0;
  }
  else
  {
    if ( v1 < 8 )
      return result;
    v9 = *(result + 40);
    v10 = *(result + 16);
    v11 = *(result + 5936);
    *(result + 40) = v9 + 1;
    *(v10 + v9) = v11;
    LODWORD(v10) = *(result + 5940);
    *(result + 5936) = *(result + 5937);
    v5 = v10 - 8;
  }
  *(result + 5940) = v5;
  return result;
}
