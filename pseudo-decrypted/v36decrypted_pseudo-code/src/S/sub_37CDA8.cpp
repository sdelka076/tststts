//
// Group: sub_37CDA8
// Total functions: 1
//

//----- (000000000037CDA8) ----------------------------------------------------
void _sub_37CDA8()
{
  char v0; // w8
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x19
  __int64 v7; // x25
  __int64 v8; // x28
  char v9; // w8
  int v10; // w8
  unsigned int v11; // w8
  char v12; // w8
  char v13; // w8
  char v14; // w8
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x9
  int v18; // w8

  v9 = *(v6 + 1802);
  *(v6 + 1803) = v9;
  if ( (v9 & 1) != 0 )
  {
    v15 = 3;
    if ( *(v7 + 1324) )
      v15 = 1;
    *(v8 + 680) = v15;
    v16 = ~v15;
    v17 = (_sub_38913C & v16) - v4;
    if ( (_sub_38913C & v16) == 0 )
      v17 -= v4;
    ((v17 + v4))();
  }
  else
  {
    v12 = *(v6 + 1726);
    *(v6 + 1727) = v12;
    if ( (v12 & 1) == 0 )
    {
      v0 = *(v6 + 1662);
      *(v6 + 1663) = v0;
      if ( (v0 & 1) != 0 )
      {
        v14 = *(v6 + 1590);
        *(v6 + 1591) = v14;
        *(v6 + 1646) = v14;
        *(v6 + 1640) = 1;
        JUMPOUT(0x37160C);
      }
      *(v6 + 2000) = 1;
      JUMPOUT(0x372BC8);
    }
    for ( *(v6 + 2032) = 3; ; *(v6 + 2032) = 4 )
    {
      v18 = *(v6 + 2032);
      *(v6 + 2040) = v18;
      *(v6 + 2236) = v18;
      *(v6 + 2232) = 1;
      if ( v18 - 1 >= 3 )
        break;
      v10 = *(v6 + 1640);
      *(v6 + 1648) = v10;
      *(v6 + 1688) = v10;
      *(v6 + 1684) = 1;
      *(v6 + 2244) = v10;
      *(v6 + 2240) = 1;
      v11 = (v10 & 0xFFFFFFFE) - ((v10 & 1) == 0);
      *(v6 + 1680) = v11;
      *(v6 + 2038) = v11 == 0;
    }
    v13 = *(v6 + 2038);
    *(v6 + 2039) = v13;
    if ( (v13 & 1) != 0 )
    {
      v1 = 3;
      if ( *(v7 + 1232) )
        v1 = 1;
      *(v8 + 304) = v1;
      v2 = ~v1;
      v3 = (_sub_371894 & v2) - v5;
      if ( (_sub_371894 & v2) == 0 )
        v3 -= v5;
      ((v3 + v5))();
    }
    else
    {
      *(v6 + 1720) = 1;
      _sub_37CCF8();
    }
  }
}
// 372B40: control flows out of bounds to 372BC8
// 389074: control flows out of bounds to 37160C
// 37CDA8: variable 'v6' is possibly undefined
// 371854: variable 'v7' is possibly undefined
// 371868: variable 'v8' is possibly undefined
// 371878: variable 'v5' is possibly undefined
// 389120: variable 'v4' is possibly undefined
