//
// Group: compress_block
// Total functions: 1
//

//----- (0000000000419568) ----------------------------------------------------
__int64 __fastcall _compress_block(__int64 result, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // x17
  int v4; // w4
  int v5; // w3
  __int64 v6; // x6
  __int64 v7; // x7
  int v8; // w20
  __int64 v9; // x4
  int v10; // w5
  unsigned int v11; // w19
  int v12; // w4
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x4
  __int64 v16; // x21
  int v17; // w5
  int v18; // w5
  unsigned __int16 *v19; // x3
  int v20; // w6
  int v21; // w4
  unsigned int v22; // w5
  int v23; // w3
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x3
  __int64 v27; // x7
  int v28; // w4
  __int16 v29; // w19
  int v30; // w7
  unsigned int v31; // w6
  __int64 v32; // x5
  __int64 v33; // x19
  __int64 v34; // x4
  __int64 v35; // x19
  int v36; // w7
  unsigned int v37; // w6
  unsigned int v38; // w3
  __int64 v39; // x7
  unsigned __int16 *v40; // x3
  int v41; // w19
  unsigned int v42; // w20
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x3
  __int64 v46; // x5
  int v47; // w5
  unsigned int v48; // w6
  __int64 v49; // x4
  __int64 v50; // x7
  __int64 v51; // x3
  __int64 v52; // x7
  int v53; // w5
  int v54; // w8
  unsigned int v55; // w9
  __int64 v56; // x12
  __int64 v57; // x13
  __int64 v58; // x11
  __int64 v59; // x13
  int v60; // w8

  if ( *(result + 5900) )
  {
    v3 = 0;
    while ( 1 )
    {
      v5 = *(*(result + 5904) + 2 * v3);
      v6 = *(*(result + 5888) + v3++);
      if ( v5 )
      {
        v7 = length_code[v6];
        v8 = *(result + 5940);
        v9 = ((4 * v7) | 0x400) + a2;
        v10 = *(v9 + 6);
        v11 = *(v9 + 4);
        v12 = *(result + 5936) | (v11 << v8);
        *(result + 5936) |= v11 << v8;
        if ( v8 <= 16 - v10 )
        {
          v18 = v8 + v10;
        }
        else
        {
          v13 = *(result + 40);
          v14 = *(result + 16);
          *(result + 40) = v13 + 1;
          *(v14 + v13) = v12;
          v15 = *(result + 40);
          LOBYTE(v13) = *(result + 5937);
          v16 = *(result + 16);
          *(result + 40) = v15 + 1;
          *(v16 + v15) = v13;
          LODWORD(v15) = *(result + 5940);
          v17 = v10 + v15;
          v12 = v11 >> (16 - v15);
          *(result + 5936) = v12;
          v18 = v17 - 16;
        }
        *(result + 5940) = v18;
        if ( (v7 - 8) <= 0x13 )
        {
          v29 = base_length[v7];
          v30 = extra_lbits[v7];
          v31 = (v6 - v29);
          v12 |= v31 << v18;
          *(result + 5936) = v12;
          if ( v18 <= 16 - v30 )
          {
            v18 += v30;
          }
          else
          {
            v32 = *(result + 40);
            v33 = *(result + 16);
            *(result + 40) = v32 + 1;
            *(v33 + v32) = v12;
            v34 = *(result + 40);
            LOBYTE(v32) = *(result + 5937);
            v35 = *(result + 16);
            *(result + 40) = v34 + 1;
            *(v35 + v34) = v32;
            LODWORD(v34) = *(result + 5940);
            v36 = v30 + v34;
            v12 = v31 >> (16 - v34);
            *(result + 5936) = v12;
            v18 = v36 - 16;
          }
          *(result + 5940) = v18;
        }
        v37 = v5 - 1;
        v38 = ((v5 - 1) >> 7) + 256;
        if ( v37 < 0x100 )
          v38 = v37;
        v39 = dist_code[v38];
        v40 = (a3 + 4 * v39);
        v41 = v40[1];
        v42 = *v40;
        v23 = v12 | (v42 << v18);
        *(result + 5936) = v12 | (v42 << v18);
        if ( v18 <= 16 - v41 )
        {
          v4 = v18 + v41;
        }
        else
        {
          v43 = *(result + 40);
          v44 = *(result + 16);
          *(result + 40) = v43 + 1;
          *(v44 + v43) = v23;
          v45 = *(result + 40);
          LOBYTE(v43) = *(result + 5937);
          v46 = *(result + 16);
          *(result + 40) = v45 + 1;
          *(v46 + v45) = v43;
          LODWORD(v45) = *(result + 5940);
          LODWORD(v46) = v41 + v45;
          v23 = v42 >> (16 - v45);
          *(result + 5936) = v23;
          v4 = v46 - 16;
        }
        *(result + 5940) = v4;
        if ( (v39 - 4) > 0x19 )
          goto LABEL_5;
        v47 = extra_dbits[v39];
        v48 = (v37 - base_dist[v39]);
        v23 |= v48 << v4;
        *(result + 5936) = v23;
        if ( v4 <= 16 - v47 )
        {
          v4 += v47;
        }
        else
        {
          v49 = *(result + 40);
          v50 = *(result + 16);
          *(result + 40) = v49 + 1;
          *(v50 + v49) = v23;
          v51 = *(result + 40);
          LOBYTE(v49) = *(result + 5937);
          v52 = *(result + 16);
          *(result + 40) = v51 + 1;
          *(v52 + v51) = v49;
          LODWORD(v51) = *(result + 5940);
          v53 = v47 + v51;
          v23 = v48 >> (16 - v51);
          *(result + 5936) = v23;
          v4 = v53 - 16;
        }
      }
      else
      {
        v19 = (a2 + 4 * v6);
        v20 = *(result + 5940);
        v21 = v19[1];
        v22 = *v19;
        v23 = *(result + 5936) | (v22 << v20);
        *(result + 5936) |= v22 << v20;
        if ( v20 <= 16 - v21 )
        {
          v4 = v20 + v21;
        }
        else
        {
          v24 = *(result + 40);
          v25 = *(result + 16);
          *(result + 40) = v24 + 1;
          *(v25 + v24) = v23;
          v26 = *(result + 40);
          LOBYTE(v24) = *(result + 5937);
          v27 = *(result + 16);
          *(result + 40) = v26 + 1;
          *(v27 + v26) = v24;
          LODWORD(v26) = *(result + 5940);
          v28 = v21 + v26;
          v23 = v22 >> (16 - v26);
          *(result + 5936) = v23;
          v4 = v28 - 16;
        }
      }
      *(result + 5940) = v4;
LABEL_5:
      if ( v3 >= *(result + 5900) )
        goto LABEL_27;
    }
  }
  v4 = *(result + 5940);
  LOWORD(v23) = *(result + 5936);
LABEL_27:
  v54 = *(a2 + 1026);
  v55 = *(a2 + 1024);
  *(result + 5936) = v23 | (v55 << v4);
  if ( v4 <= 16 - v54 )
  {
    v60 = v4 + v54;
  }
  else
  {
    v56 = *(result + 40);
    v57 = *(result + 16);
    *(result + 40) = v56 + 1;
    *(v57 + v56) = v23 | (v55 << v4);
    v58 = *(result + 40);
    LOBYTE(v56) = *(result + 5937);
    v59 = *(result + 16);
    *(result + 40) = v58 + 1;
    *(v59 + v58) = v56;
    LODWORD(v58) = *(result + 5940);
    *(result + 5936) = v55 >> (16 - v58);
    v60 = v54 + v58 - 16;
  }
  *(result + 5940) = v60;
  return result;
}
// E0854C: using guessed type _DWORD base_length[29];
// E0BCF4: using guessed type _DWORD extra_lbits[29];
// E0E039: using guessed type unsigned __int8 length_code[256];
// E19518: using guessed type _DWORD extra_dbits[30];
// 105AB64: using guessed type _DWORD base_dist[30];
