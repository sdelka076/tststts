//
// Group: sub_4D446CX0
// Total functions: 1
//

//----- (00000000004D446C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __usercall _sub_4D446C@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, __int64 a4@<X3>, int a5@<W8>)
{
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x14
  __int64 v8; // x19
  _QWORD *v9; // x25
  __int64 v10; // x26
  __int64 *v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x10
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x11
  __int64 v19; // x12
  __int64 v20; // x11
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 *v26; // x9
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // x11
  __int64 v31; // x8
  __int64 v32; // t1
  __int64 v33; // x9
  __int64 v34; // x8
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x11
  __int64 v39; // x12
  __int64 v40; // x11
  __int64 v41; // x8
  __int64 *v42; // x11
  __int64 v43; // x9
  __int64 v44; // x8
  __int64 v45; // x10
  __int64 v46; // x11
  __int64 v47; // x12
  __int64 v48; // x11
  __int64 v49; // x10
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v53; // x8
  __int64 v54; // x10
  __int64 v55; // x11
  __int64 v56; // x12
  __int64 v57; // x11
  __int64 v58; // x13
  char v59; // w9
  int v60; // w8
  __int64 v61; // x4

  *(a2 + 2064) = v5;
  *(a2 + 2048) = v6;
  *(a2 + 1196) = a5;
  while ( 1 )
  {
    v60 = *(a2 + 1196);
    *(a2 + 1376) = v60;
    if ( v60 - 1 < 3 )
    {
      *(a2 + 1200) = -a1;
      v53 = 0;
      goto LABEL_5;
    }
    v53 = *(a2 + 1336);
    *(a2 + 1368) = v53;
    v59 = *(a2 + 1351);
    *(a2 + 1367) = v59;
    if ( (v59 & 1) != 0 )
      break;
LABEL_5:
    v9[761] = v53;
    v36 = v53 << 7;
    v37 = *(v7 + v36);
    v38 = *(v8 + 143392 + v36) ^ v37;
    v39 = *(a2 + 1200);
    *(a2 + 1208) = v39;
    v40 = v38 & v39;
    *(v7 + v36) = v40 ^ v37;
    *(v8 + 143392 + v36) ^= v40;
    v41 = v9[761] << 7;
    v42 = (v7 + v41 + 8);
    *(a2 + 1400) = v42;
    v43 = *v42;
    *(a2 + 1392) = *v42;
    v44 = v8 + 143392 + v41;
    *(a2 + 1408) = v44 | 8;
    *(a2 + 1384) = *(v44 + 8) ^ v43;
    *(a2 + 1380) = 1;
    v35 = *(a2 + 1380);
    *(a2 + 1708) = v35;
    if ( v35 == 1 )
    {
      v24 = *(a2 + 1200);
      *(a2 + 1216) = v24;
      v25 = *(a2 + 1384) & v24;
      **(a2 + 1400) = v25 ^ *(a2 + 1392);
      v26 = *(a2 + 1408);
      v27 = *v26 ^ v25;
      *(a2 + 1416) = v26;
      *v26 = v27;
      v28 = v9[761];
      v29 = v7 + (v28 << 7);
      v30 = *(v29 + 16);
      *(a2 + 1432) = v28;
      v31 = v8 + 143392 + (v28 << 7);
      v32 = *(v31 + 16);
      v31 += 16;
      *(a2 + 1424) = v31;
      *(a2 + 1440) = v31;
      v33 = *(a2 + 1200);
      *(a2 + 1224) = v33;
      v34 = (v32 ^ v30) & v33;
      *(a2 + 1448) = v34;
      *(a2 + 1456) = v34;
      *(v29 + 16) = v34 ^ v30;
      v11 = *(a2 + 1424);
      *(a2 + 1464) = v11;
      v12 = *v11;
      v13 = *(a2 + 1448);
      *(a2 + 1472) = v13;
      *(a2 + 1480) = v11;
      *v11 = v12 ^ v13;
      v14 = v9[761];
      *(a2 + 1488) = v14;
      v15 = v7 + (v14 << 7);
      v16 = *(v15 + 24);
      *(a2 + 1496) = v14;
      v45 = v8 + 143392 + (v14 << 7);
      v46 = *(v45 + 24);
      *(a2 + 1720) = v46;
      *(a2 + 1712) = v16;
      v47 = *(a2 + 1200);
      *(a2 + 1232) = v47;
      v48 = (v46 & ~v16 | v16 & ~v46) & v47;
      *(v15 + 24) = v48 ^ v16;
      *(v45 + 24) ^= v48;
      v49 = v9[761];
      *(a2 + 1504) = v49;
      v50 = v7 + (v49 << 7);
      v51 = *(v50 + 32);
      *(a2 + 1512) = v49;
      v17 = v8 + 143392 + (v49 << 7);
      v18 = *(v17 + 32) ^ v51;
      v19 = *(a2 + 1200);
      *(a2 + 1240) = v19;
      v20 = v18 & v19;
      *(v50 + 32) = v20 ^ v51;
      *(v17 + 32) ^= v20;
      v21 = v9[761];
      *(a2 + 1520) = v21;
      v22 = v7 + (v21 << 7);
      v23 = *(v22 + 40);
      *(a2 + 1528) = v21;
      v54 = v8 + 143392 + (v21 << 7);
      v55 = *(v54 + 40) ^ v23;
      v56 = *(a2 + 1200);
      *(a2 + 1248) = v56;
      *(a2 + 1736) = v55;
      *(a2 + 1728) = v56;
      v57 = (v55 | v56) - (v55 ^ v56);
      *(v22 + 40) = v57 ^ v23;
      *(v54 + 40) ^= v57;
      v58 = v9[761];
      *(a2 + 1536) = v58;
      *(a2 + 1544) = v58;
      v9[762] = 0;
      return ((((&off_4D497C + &byte_4) ^ v9[762]) + 2 * ((&off_4D497C + &byte_4) & v9[762])))();
    }
  }
  v61 = *(v10 + 160);
  v9[784] = 0;
  return ((((&off_4D4C78 + &byte_4) ^ v9[784]) + 2 * ((&off_4D4C78 + &byte_4) & v9[784])))(a1, a2, a3, a4, v61);
}
// 4D4470: positive sp value 8 has been found
// 4D4470: variable 'v5' is possibly undefined
// 4D4474: variable 'v6' is possibly undefined
// 4D45E0: variable 'v9' is possibly undefined
// 4D45E8: variable 'v7' is possibly undefined
// 4D45F8: variable 'v8' is possibly undefined
// 4D4C48: variable 'v10' is possibly undefined
// 4: using guessed type char byte_4;
// 4D497C: using guessed type _UNKNOWN *__ptr32 off_4D497C;
// 4D4C78: using guessed type __int64 (__fastcall *__ptr32 off_4D4C78)();
