//
// Group: sub_4E8060X0
// Total functions: 1
//

//----- (00000000004E8060) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __usercall _sub_4E8060@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, int a3@<W8>)
{
  __int64 v3; // x9
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x14
  char v9; // w16
  __int64 v10; // x19
  __int64 v11; // x22
  __int64 v12; // x25
  __int64 *v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x10
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x10
  __int64 v20; // x11
  __int64 v21; // x12
  __int64 v22; // x11
  __int64 v23; // x10
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x11
  __int64 v33; // x8
  __int64 v34; // t1
  __int64 v35; // x9
  __int64 v36; // x8
  int v37; // w8
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x11
  __int64 v41; // x12
  __int64 v42; // x11
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x8
  __int64 v46; // x10
  __int64 v47; // x11
  __int64 v48; // x12
  __int64 v49; // x11
  __int64 v50; // x10
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v54; // x8
  __int64 v55; // x10
  __int64 v56; // x11
  __int64 v57; // x12
  __int64 v58; // x11
  __int64 v59; // x13
  char v60; // w9
  int v61; // w8
  unsigned int v62; // w10
  unsigned __int64 v63; // kr00_8
  unsigned int v64; // w10

  *(v11 + 1536) = v6;
  *(v11 + 1520) = v7;
  *(v11 + 668) = a3;
  do
  {
    v61 = *(v11 + 668);
    *(v11 + 848) = v61;
    if ( v61 - 1 < 3 )
    {
      *(v11 + 672) = -a1;
      v54 = 0;
    }
    else
    {
      v54 = *(v11 + 808);
      *(v11 + 840) = v54;
      v60 = *(v11 + 823);
      *(v11 + 839) = v60;
      if ( (v60 & 1) != 0 )
      {
        v62 = *(v10 + 2460);
        v63 = __PAIR64__((v9 * (v9 - 1)) & 1, v62) - 1;
        v64 = v62 - 1;
        if ( !HIDWORD(v63) )
        {
          *(v10 + 2460) = v64;
          if ( *(v12 + 6116) )
            v3 = 1;
          else
            v3 = 3;
          *(a2 + 2056) = v3;
          v4 = ~v3;
          v5 = (_sub_4D446C & v4) - v7;
          if ( (_sub_4D446C & v4) == 0 )
            v5 -= v7;
          __asm { BR              X10 }
        }
        JUMPOUT(0x4A48F4);
      }
    }
    *(v12 + 8312) = v54;
    v38 = v54 << 7;
    v39 = *(v8 + v38);
    v40 = *(v10 + 143392 + v38) ^ v39;
    v41 = *(v11 + 672);
    *(v11 + 680) = v41;
    v42 = v40 & v41;
    *(v8 + v38) = v42 ^ v39;
    *(v10 + 143392 + v38) ^= v42;
    v43 = *(v12 + 8312) << 7;
    v7 = v8 + v43 + 8;
    *(v11 + 872) = v7;
    v44 = *v7;
    *(v11 + 864) = *v7;
    v45 = v10 + 143392 + v43;
    *(v11 + 880) = v45 | 8;
    *(v11 + 856) = *(v45 + 8) ^ v44;
    *(v11 + 852) = 1;
    v37 = *(v11 + 852);
    *(v11 + 1180) = v37;
  }
  while ( v37 != 1 );
  v26 = *(v11 + 672);
  *(v11 + 688) = v26;
  v27 = *(v11 + 856) & v26;
  **(v11 + 872) = v27 ^ *(v11 + 864);
  v28 = *(v11 + 880);
  v29 = *v28 ^ v27;
  *(v11 + 888) = v28;
  *v28 = v29;
  v30 = *(v12 + 8312);
  v31 = v8 + (v30 << 7);
  v32 = *(v31 + 16);
  *(v11 + 904) = v30;
  v33 = v10 + 143392 + (v30 << 7);
  v34 = *(v33 + 16);
  v33 += 16;
  *(v11 + 896) = v33;
  *(v11 + 912) = v33;
  v35 = *(v11 + 672);
  *(v11 + 696) = v35;
  v36 = (v34 ^ v32) & v35;
  *(v11 + 920) = v36;
  *(v11 + 928) = v36;
  *(v31 + 16) = v36 ^ v32;
  v13 = *(v11 + 896);
  *(v11 + 936) = v13;
  v14 = *v13;
  v15 = *(v11 + 920);
  *(v11 + 944) = v15;
  *(v11 + 952) = v13;
  *v13 = v14 ^ v15;
  v16 = *(v12 + 8312);
  *(v11 + 960) = v16;
  v17 = v8 + (v16 << 7);
  v18 = *(v17 + 24);
  *(v11 + 968) = v16;
  v46 = v10 + 143392 + (v16 << 7);
  v47 = *(v46 + 24);
  *(v11 + 1192) = v47;
  *(v11 + 1184) = v18;
  v48 = *(v11 + 672);
  *(v11 + 704) = v48;
  v49 = (v47 & ~v18 | v18 & ~v47) & v48;
  *(v17 + 24) = v49 ^ v18;
  *(v46 + 24) ^= v49;
  v50 = *(v12 + 8312);
  *(v11 + 976) = v50;
  v51 = v8 + (v50 << 7);
  v52 = *(v51 + 32);
  *(v11 + 984) = v50;
  v19 = v10 + 143392 + (v50 << 7);
  v20 = *(v19 + 32) ^ v52;
  v21 = *(v11 + 672);
  *(v11 + 712) = v21;
  v22 = v20 & v21;
  *(v51 + 32) = v22 ^ v52;
  *(v19 + 32) ^= v22;
  v23 = *(v12 + 8312);
  *(v11 + 992) = v23;
  v24 = v8 + (v23 << 7);
  v25 = *(v24 + 40);
  *(v11 + 1000) = v23;
  v55 = v10 + 143392 + (v23 << 7);
  v56 = *(v55 + 40) ^ v25;
  v57 = *(v11 + 672);
  *(v11 + 720) = v57;
  *(v11 + 1208) = v56;
  *(v11 + 1200) = v57;
  v58 = (v56 | v57) - (v56 ^ v57);
  *(v24 + 40) = v58 ^ v25;
  *(v55 + 40) ^= v58;
  v59 = *(v12 + 8312);
  *(v11 + 1008) = v59;
  *(v11 + 1016) = v59;
  *(v12 + 8320) = 0;
  return ((((&off_4E8560 + &byte_4) ^ *(v12 + 8320)) + 2 * ((&off_4E8560 + &byte_4) & *(v12 + 8320))))();
}
// 4E8064: positive sp value 8 has been found
// 4E8850: control flows out of bounds to 4A48F4
// 4E8064: variable 'v6' is possibly undefined
// 4E8064: variable 'v11' is possibly undefined
// 4E8068: variable 'v7' is possibly undefined
// 4E81C4: variable 'v12' is possibly undefined
// 4E81CC: variable 'v8' is possibly undefined
// 4E81DC: variable 'v10' is possibly undefined
// 4E8838: variable 'v9' is possibly undefined
// 4: using guessed type char byte_4;
// 4D446C: using guessed type __int64 __fastcall _sub_4D446C();
// 4E8560: using guessed type _UNKNOWN *__ptr32 off_4E8560;
