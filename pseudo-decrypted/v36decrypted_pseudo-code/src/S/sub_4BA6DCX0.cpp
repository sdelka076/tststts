//
// Group: sub_4BA6DCX0
// Total functions: 1
//

//----- (00000000004BA6DC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __usercall _sub_4BA6DC@<X0>(__int64 a1@<X0>, char *a2@<X1>, __int64 a3@<X2>, int a4@<W8>)
{
  __int64 v4; // x10
  __int64 v5; // x11
  __int64 v6; // x13
  __int64 v7; // x14
  __int64 v8; // x24
  _QWORD *v9; // x25
  __int64 *v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x10
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x11
  __int64 v18; // x12
  __int64 v19; // x11
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 *v25; // x9
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x11
  _QWORD *v30; // x9
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x8
  int v34; // w8
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x10
  __int64 v38; // x11
  __int64 v39; // x10
  __int64 v40; // x8
  __int64 *v41; // x10
  __int64 v42; // x9
  _QWORD *v43; // x10
  __int64 v44; // x10
  __int64 v45; // x11
  __int64 v46; // x12
  __int64 v47; // x11
  __int64 v48; // x10
  __int64 v49; // x8
  __int64 v50; // x9
  __int64 v52; // x8
  __int64 v53; // x10
  __int64 v54; // x11
  __int64 v55; // x12
  __int64 v56; // x11
  __int64 v57; // x15
  char v58; // w9
  int v59; // w8

  *(a1 + 456) = v4;
  *(a1 + 440) = v5;
  *(v8 + 4660) = a4;
  while ( 1 )
  {
    v59 = *(v8 + 4660);
    *(a2 + 25) = v59;
    if ( v59 - 1 < 3 )
    {
      *(v8 + 4664) = -a3;
      v52 = 0;
      goto LABEL_5;
    }
    v52 = *(v8 + 4800);
    *(a2 + 17) = v52;
    v58 = *a2;
    a2[16] = *a2;
    if ( (v58 & 1) != 0 )
      break;
LABEL_5:
    v9[421] = v52;
    v35 = v52 << 7;
    v36 = *(v6 + v35);
    v37 = *(v7 + v35) ^ v36;
    v38 = *(v8 + 4664);
    *(v8 + 4672) = v38;
    v39 = v37 & v38;
    *(v6 + v35) = v39 ^ v36;
    *(v7 + v35) ^= v39;
    v40 = v9[421] << 7;
    v41 = (v6 + v40 + 8);
    *(a2 + 49) = v41;
    v42 = *v41;
    *(a2 + 41) = *v41;
    v43 = (v7 + v40 + 8);
    *(a2 + 57) = v43;
    *(a2 + 33) = *v43 ^ v42;
    *(a2 + 29) = 1;
    v34 = *(a2 + 29);
    *(a1 + 100) = v34;
    if ( v34 == 1 )
    {
      v23 = *(v8 + 4664);
      *(v8 + 4680) = v23;
      v24 = *(a2 + 33) & v23;
      **(a2 + 49) = v24 ^ *(a2 + 41);
      v25 = *(a2 + 57);
      v26 = *v25 ^ v24;
      *(a2 + 65) = v25;
      *v25 = v26;
      v27 = v9[421];
      v28 = v6 + (v27 << 7);
      v29 = *(v28 + 16);
      *(a2 + 81) = v27;
      v30 = (v7 + (v27 << 7) + 16);
      *(a2 + 73) = v30;
      *(a2 + 89) = v30;
      v31 = *v30 ^ v29;
      v32 = *(v8 + 4664);
      *(v8 + 4688) = v32;
      v33 = v31 & v32;
      *(a2 + 97) = v33;
      *(a2 + 105) = v33;
      *(v28 + 16) = v33 ^ v29;
      v10 = *(a2 + 73);
      *(a2 + 113) = v10;
      v11 = *v10;
      v12 = *(a2 + 97);
      *(a2 + 121) = v12;
      *(a2 + 129) = v10;
      *v10 = v11 ^ v12;
      v13 = v9[421];
      *(a2 + 137) = v13;
      v14 = v6 + (v13 << 7);
      v15 = *(v14 + 24);
      *(a2 + 145) = v13;
      v44 = v7 + (v13 << 7);
      v45 = *(v44 + 24);
      *(a1 + 112) = v45;
      *(a1 + 104) = v15;
      v46 = *(v8 + 4664);
      *(v8 + 4696) = v46;
      v47 = (v45 & ~v15 | v15 & ~v45) & v46;
      *(v14 + 24) = v47 ^ v15;
      *(v44 + 24) ^= v47;
      v48 = v9[421];
      *(a2 + 153) = v48;
      v49 = v6 + (v48 << 7);
      v50 = *(v49 + 32);
      *(a2 + 161) = v48;
      v16 = v7 + (v48 << 7);
      v17 = *(v16 + 32) ^ v50;
      v18 = *(v8 + 4664);
      *(v8 + 4704) = v18;
      v19 = v17 & v18;
      *(v49 + 32) = v19 ^ v50;
      *(v16 + 32) ^= v19;
      v20 = v9[421];
      *(a2 + 169) = v20;
      v21 = v6 + (v20 << 7);
      v22 = *(v21 + 40);
      *(a2 + 177) = v20;
      v53 = v7 + (v20 << 7);
      v54 = *(v53 + 40) ^ v22;
      v55 = *(v8 + 4664);
      *(v8 + 4712) = v55;
      *(a1 + 128) = v54;
      *(a1 + 120) = v55;
      v56 = (v54 | v55) - (v54 ^ v55);
      *(v21 + 40) = v56 ^ v22;
      *(v53 + 40) ^= v56;
      v57 = v9[421];
      *(a2 + 185) = v57;
      *(a2 + 193) = v57;
      v9[422] = 0;
      return ((((&off_4BAB9C + &byte_4) ^ v9[422]) + 2 * ((&off_4BAB9C + &byte_4) & v9[422])))();
    }
  }
  v9[444] = 0;
  return ((((&off_4BAE78 + &byte_4) ^ v9[444]) + 2 * ((&off_4BAE78 + &byte_4) & v9[444])))();
}
// 4BA6E0: positive sp value 8 has been found
// 4BA6E0: variable 'v4' is possibly undefined
// 4BA6E4: variable 'v5' is possibly undefined
// 4BA6E8: variable 'v8' is possibly undefined
// 4BA830: variable 'v9' is possibly undefined
// 4BA838: variable 'v6' is possibly undefined
// 4BA844: variable 'v7' is possibly undefined
// 4: using guessed type char byte_4;
// 4BAB9C: using guessed type _UNKNOWN *__ptr32 off_4BAB9C;
// 4BAE78: using guessed type __int64 (__fastcall *__ptr32 off_4BAE78)();
