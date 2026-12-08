//
// Group: sub_4E8920X0
// Total functions: 1
//

//----- (00000000004E8920) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __usercall _sub_4E8920@<X0>(__int64 a1@<X2>, int a2@<W8>)
{
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x13
  __int64 v5; // x14
  __int64 v6; // x19
  __int64 v7; // x22
  _QWORD *v8; // x25
  __int64 *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x11
  __int64 v17; // x12
  __int64 v18; // x11
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 *v24; // x9
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x10
  __int64 v28; // x11
  _QWORD *v29; // x9
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x8
  int v33; // w8
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x11
  __int64 v38; // x10
  __int64 v39; // x8
  __int64 *v40; // x10
  __int64 v41; // x9
  _QWORD *v42; // x10
  __int64 v43; // x10
  __int64 v44; // x11
  __int64 v45; // x12
  __int64 v46; // x11
  __int64 v47; // x10
  __int64 v48; // x8
  __int64 v49; // x9
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x11
  __int64 v54; // x12
  __int64 v55; // x11
  __int64 v56; // x15
  char v57; // w9
  int v58; // w8

  *(v7 + 2416) = v2;
  *(v7 + 2400) = v3;
  *(v7 + 1548) = a2;
  while ( 1 )
  {
    v58 = *(v7 + 1548);
    *(v7 + 1728) = v58;
    if ( v58 - 1 < 3 )
    {
      *(v7 + 1552) = -a1;
      v51 = 0;
      goto LABEL_5;
    }
    v51 = *(v7 + 1688);
    *(v7 + 1720) = v51;
    v57 = *(v7 + 1703);
    *(v7 + 1719) = v57;
    if ( (v57 & 1) != 0 )
      break;
LABEL_5:
    v8[1043] = v51;
    v34 = v51 << 7;
    v35 = *(v4 + v34);
    v36 = *(v5 + v34) ^ v35;
    v37 = *(v7 + 1552);
    *(v7 + 1560) = v37;
    v38 = v36 & v37;
    *(v4 + v34) = v38 ^ v35;
    *(v5 + v34) ^= v38;
    v39 = v8[1043] << 7;
    v40 = (v4 + v39 + 8);
    *(v7 + 1752) = v40;
    v41 = *v40;
    *(v7 + 1744) = *v40;
    v42 = (v5 + v39 + 8);
    *(v7 + 1760) = v42;
    *(v7 + 1736) = *v42 ^ v41;
    *(v7 + 1732) = 1;
    v33 = *(v7 + 1732);
    *(v7 + 2060) = v33;
    if ( v33 == 1 )
    {
      v22 = *(v7 + 1552);
      *(v7 + 1568) = v22;
      v23 = *(v7 + 1736) & v22;
      **(v7 + 1752) = v23 ^ *(v7 + 1744);
      v24 = *(v7 + 1760);
      v25 = *v24 ^ v23;
      *(v7 + 1768) = v24;
      *v24 = v25;
      v26 = v8[1043];
      v27 = v4 + (v26 << 7);
      v28 = *(v27 + 16);
      *(v7 + 1784) = v26;
      v29 = (v5 + (v26 << 7) + 16);
      *(v7 + 1776) = v29;
      *(v7 + 1792) = v29;
      v30 = *v29 ^ v28;
      v31 = *(v7 + 1552);
      *(v7 + 1576) = v31;
      v32 = v30 & v31;
      *(v7 + 1800) = v32;
      *(v7 + 1808) = v32;
      *(v27 + 16) = v32 ^ v28;
      v9 = *(v7 + 1776);
      *(v7 + 1816) = v9;
      v10 = *v9;
      v11 = *(v7 + 1800);
      *(v7 + 1824) = v11;
      *(v7 + 1832) = v9;
      *v9 = v10 ^ v11;
      v12 = v8[1043];
      *(v7 + 1840) = v12;
      v13 = v4 + (v12 << 7);
      v14 = *(v13 + 24);
      *(v7 + 1848) = v12;
      v43 = v5 + (v12 << 7);
      v44 = *(v43 + 24);
      *(v7 + 2072) = v44;
      *(v7 + 2064) = v14;
      v45 = *(v7 + 1552);
      *(v7 + 1584) = v45;
      v46 = (v44 & ~v14 | v14 & ~v44) & v45;
      *(v13 + 24) = v46 ^ v14;
      *(v43 + 24) ^= v46;
      v47 = v8[1043];
      *(v7 + 1856) = v47;
      v48 = v4 + (v47 << 7);
      v49 = *(v48 + 32);
      *(v7 + 1864) = v47;
      v15 = v5 + (v47 << 7);
      v16 = *(v15 + 32) ^ v49;
      v17 = *(v7 + 1552);
      *(v7 + 1592) = v17;
      v18 = v16 & v17;
      *(v48 + 32) = v18 ^ v49;
      *(v15 + 32) ^= v18;
      v19 = v8[1043];
      *(v7 + 1872) = v19;
      v20 = v4 + (v19 << 7);
      v21 = *(v20 + 40);
      *(v7 + 1880) = v19;
      v52 = v5 + (v19 << 7);
      v53 = *(v52 + 40) ^ v21;
      v54 = *(v7 + 1552);
      *(v7 + 1600) = v54;
      *(v7 + 2088) = v53;
      *(v7 + 2080) = v54;
      v55 = (v53 | v54) - (v53 ^ v54);
      *(v20 + 40) = v55 ^ v21;
      *(v52 + 40) ^= v55;
      v56 = v8[1043];
      *(v7 + 1888) = v56;
      *(v7 + 1896) = v56;
      v8[1044] = 0;
      return ((((&off_4E8DE0 + &byte_4) ^ v8[1044]) + 2 * ((&off_4E8DE0 + &byte_4) & v8[1044])))();
    }
  }
  if ( *(v6 + 2444) )
    JUMPOUT(0x4BA640);
  v8[159] = 0;
  return (((_sub_4ABE10 ^ v8[159]) + 2 * (_sub_4ABE10 & v8[159])))();
}
// 4ABDEC: positive sp value 8 has been found
// 4E908C: control flows out of bounds to 4BA640
// 4E8924: variable 'v2' is possibly undefined
// 4E8924: variable 'v7' is possibly undefined
// 4E8928: variable 'v3' is possibly undefined
// 4E8A74: variable 'v8' is possibly undefined
// 4E8A7C: variable 'v4' is possibly undefined
// 4E8A88: variable 'v5' is possibly undefined
// 4E9080: variable 'v6' is possibly undefined
// 4: using guessed type char byte_4;
// 4E8DE0: using guessed type _UNKNOWN *__ptr32 off_4E8DE0;
