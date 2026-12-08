//
// Group: sub_8E78E0
// Total functions: 1
//

//----- (00000000008E78E0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_8E78E0(__int64 a1@<X4>, __int64 a2@<X5>, __int64 a3@<X8>)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 v9; // x15
  __int64 v10; // x16
  __int64 v11; // x17
  __int64 v12; // x19
  __int64 v13; // x17
  __int64 v14; // x13
  __int64 v15; // x15
  __int64 v16; // x13
  _QWORD *v17; // x8
  __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x8

  *(v5 + 2256) = a1;
  *(v5 + 2240) = a2;
  v13 = v11 ^ __ROR8__(v7, 41);
  v14 = v9 & ~v7 | v10 & v7;
  v15 = ZL1K[v6];
  *(v12 + 2424) = v6 & 0xF;
  v16 = v15 + v8 + v13 + v14 + *(*(v5 + 1304) + 8 * (v6 & 0xF));
  *(v5 + 1824) = (__ROR8__(a3, 28) ^ __ROR8__(a3, 34) ^ __ROR8__(a3, 39)) + v16 + ((v4 ^ v3) & a3 ^ v4 & v3);
  v17 = *(v5 + 1624);
  v18 = *v17 + v16;
  *(v5 + 1992) = v18;
  *v17 = v18;
  v19 = **(v5 + 1632);
  *(v5 + 1880) = v19;
  **(v5 + 224) = v19;
  v20 = **(v5 + 1640);
  *(v5 + 1920) = v20;
  **(v5 + 384) = v20;
  v21 = **(v5 + 1648);
  *(v5 + 1960) = v21;
  **(v5 + 544) = v21;
  **(v5 + 704) = *(v5 + 1992);
  v22 = **(v5 + 1656);
  *(v5 + 2016) = v22;
  **(v5 + 872) = v22;
  v23 = **(v5 + 1664);
  *(v5 + 2024) = v23;
  **(v5 + 1056) = v23;
  *(v5 + 1832) = **(v5 + 1672);
  *(v5 + 2272) = *(v5 + 64);
  *(v12 + 2404) = 1;
  JUMPOUT(0x8E7344);
}
// 8E78E4: positive sp value 8 has been found
// 8E79F0: control flows out of bounds to 8E7344
// 8E78E4: variable 'v5' is possibly undefined
// 8E78EC: variable 'v11' is possibly undefined
// 8E78EC: variable 'v7' is possibly undefined
// 8E78F4: variable 'v9' is possibly undefined
// 8E78F0: variable 'v10' is possibly undefined
// 8E7904: variable 'v6' is possibly undefined
// 8E790C: variable 'v12' is possibly undefined
// 8E7918: variable 'v8' is possibly undefined
// 8E7938: variable 'v4' is possibly undefined
// 8E7938: variable 'v3' is possibly undefined
// B9EC88: using guessed type _QWORD ZL1K[80];
