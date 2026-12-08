//
// Group: send_tree
// Total functions: 1
//

//----- (00000000003EEB74) ----------------------------------------------------
__int64 __fastcall _send_tree(__int64 result, __int64 a2, int a3)
{
  unsigned int v3; // w9
  __int64 v4; // x8
  int v5; // w4
  int v6; // w19
  int v7; // w7
  int v8; // w6
  unsigned int v9; // w3
  int v10; // w5
  bool v11; // cc
  __int64 v12; // x6
  int v13; // w7
  unsigned __int16 *v14; // x4
  unsigned __int16 *v15; // x6
  int v16; // w19
  unsigned int v17; // w20
  __int16 v18; // w21
  __int64 v19; // x7
  __int64 v20; // x22
  __int64 v21; // x7
  char v22; // w21
  __int64 v23; // x22
  int v24; // w6
  int v25; // w5
  int v26; // w19
  unsigned int v27; // w7
  int v28; // w6
  __int64 v29; // x19
  __int64 v30; // x20
  __int64 v31; // x6
  __int64 v32; // x20
  int v33; // w5
  int v34; // w5
  int v35; // w5
  int v36; // w19
  unsigned int v37; // w6
  __int16 v38; // w7
  __int64 v39; // x19
  __int64 v40; // x20
  __int64 v41; // x7
  __int64 v42; // x20
  int v43; // w5
  int v44; // w19
  unsigned int v45; // w7
  int v46; // w6
  __int64 v47; // x19
  __int64 v48; // x20
  __int64 v49; // x6
  __int64 v50; // x20
  int v51; // w5
  int v52; // w5
  int v53; // w7
  unsigned int v54; // w19
  int v55; // w5
  __int64 v56; // x6
  __int64 v57; // x20
  __int64 v58; // x5
  __int64 v59; // x20
  int v60; // w7
  int v61; // w6
  unsigned int v62; // w4
  int v63; // w5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 v66; // x5
  __int64 v67; // x7
  int v68; // w4
  unsigned int v69; // w4
  int v70; // w6
  __int64 v71; // x5
  __int64 v72; // x7
  __int64 v73; // x5
  char v74; // w6
  __int64 v75; // x7
  unsigned int v76; // w4
  int v77; // w6
  __int64 v78; // x5
  __int64 v79; // x7
  __int64 v80; // x5
  char v81; // w6
  __int64 v82; // x7

  if ( (a3 & 0x80000000) == 0 )
  {
    v3 = *(a2 + 2);
    v4 = 0;
    v5 = 0;
    v6 = -1;
    if ( *(a2 + 2) )
      v7 = 7;
    else
      v7 = 138;
    if ( *(a2 + 2) )
      v8 = 4;
    else
      v8 = 3;
    do
    {
      ++v4;
      v9 = v3;
      v3 = *(a2 + 4 * v4 + 2);
      v10 = v5 + 1;
      if ( v5 + 1 < v7 && v9 == v3 )
      {
        v9 = v6;
      }
      else
      {
        v11 = v10 < v8;
        v12 = result + 4LL * v9;
        if ( v11 )
        {
          v13 = *(result + 5940);
          v14 = (v12 + 2750);
          v15 = (v12 + 2748);
          do
          {
            v16 = *v14;
            v17 = *v15;
            v18 = *(result + 5936) | (v17 << v13);
            *(result + 5936) = v18;
            if ( v13 <= 16 - v16 )
            {
              v13 += v16;
            }
            else
            {
              v19 = *(result + 40);
              v20 = *(result + 16);
              *(result + 40) = v19 + 1;
              *(v20 + v19) = v18;
              v21 = *(result + 40);
              v22 = *(result + 5937);
              v23 = *(result + 16);
              *(result + 40) = v21 + 1;
              *(v23 + v21) = v22;
              LODWORD(v21) = *(result + 5940);
              *(result + 5936) = v17 >> (16 - v21);
              v13 = v16 + v21 - 16;
            }
            --v10;
            *(result + 5940) = v13;
          }
          while ( v10 );
        }
        else
        {
          if ( v9 )
          {
            if ( v9 == v6 )
            {
              v24 = *(result + 5940);
              LOWORD(v5) = v5 + 1;
            }
            else
            {
              v35 = *(v12 + 2750);
              v36 = *(result + 5940);
              v37 = *(v12 + 2748);
              v38 = *(result + 5936) | (v37 << v36);
              *(result + 5936) = v38;
              if ( v36 <= 16 - v35 )
              {
                v24 = v36 + v35;
              }
              else
              {
                v39 = *(result + 40);
                v40 = *(result + 16);
                *(result + 40) = v39 + 1;
                *(v40 + v39) = v38;
                v41 = *(result + 40);
                LOBYTE(v39) = *(result + 5937);
                v42 = *(result + 16);
                *(result + 40) = v41 + 1;
                *(v42 + v41) = v39;
                LODWORD(v41) = *(result + 5940);
                *(result + 5936) = v37 >> (16 - v41);
                v24 = v35 + v41 - 16;
              }
              *(result + 5940) = v24;
            }
            v53 = *(result + 2814);
            v54 = *(result + 2812);
            v55 = *(result + 5936) | (v54 << v24);
            *(result + 5936) |= v54 << v24;
            if ( v24 <= 16 - v53 )
            {
              v61 = v24 + v53;
            }
            else
            {
              v56 = *(result + 40);
              v57 = *(result + 16);
              *(result + 40) = v56 + 1;
              *(v57 + v56) = v55;
              v58 = *(result + 40);
              LOBYTE(v56) = *(result + 5937);
              v59 = *(result + 16);
              *(result + 40) = v58 + 1;
              *(v59 + v58) = v56;
              LODWORD(v58) = *(result + 5940);
              v60 = v53 + v58;
              v55 = v54 >> (16 - v58);
              *(result + 5936) = v55;
              v61 = v60 - 16;
            }
            v62 = (v5 - 3);
            v63 = v55 | (v62 << v61);
            *(result + 5940) = v61;
            *(result + 5936) = v63;
            if ( v61 < 15 )
            {
              v68 = v61 + 2;
            }
            else
            {
              v64 = *(result + 40);
              v65 = *(result + 16);
              *(result + 40) = v64 + 1;
              *(v65 + v64) = v63;
              v66 = *(result + 40);
              LOBYTE(v64) = *(result + 5937);
              v67 = *(result + 16);
              *(result + 40) = v66 + 1;
              *(v67 + v66) = v64;
              LODWORD(v66) = *(result + 5940);
              *(result + 5936) = v62 >> (16 - v66);
              v68 = v66 - 14;
            }
          }
          else if ( v10 > 10 )
          {
            v43 = *(result + 2822);
            v44 = *(result + 5940);
            v45 = *(result + 2820);
            v46 = *(result + 5936) | (v45 << v44);
            *(result + 5936) |= v45 << v44;
            if ( v44 <= 16 - v43 )
            {
              v52 = v44 + v43;
            }
            else
            {
              v47 = *(result + 40);
              v48 = *(result + 16);
              *(result + 40) = v47 + 1;
              *(v48 + v47) = v46;
              v49 = *(result + 40);
              LOBYTE(v47) = *(result + 5937);
              v50 = *(result + 16);
              *(result + 40) = v49 + 1;
              *(v50 + v49) = v47;
              LODWORD(v49) = *(result + 5940);
              v51 = v43 + v49;
              v46 = v45 >> (16 - v49);
              *(result + 5936) = v46;
              v52 = v51 - 16;
            }
            v76 = (v5 - 10);
            v77 = v46 | (v76 << v52);
            *(result + 5940) = v52;
            *(result + 5936) = v77;
            if ( v52 < 10 )
            {
              v68 = v52 + 7;
            }
            else
            {
              v78 = *(result + 40);
              v79 = *(result + 16);
              *(result + 40) = v78 + 1;
              *(v79 + v78) = v77;
              v80 = *(result + 40);
              v81 = *(result + 5937);
              v82 = *(result + 16);
              *(result + 40) = v80 + 1;
              *(v82 + v80) = v81;
              LODWORD(v80) = *(result + 5940);
              *(result + 5936) = v76 >> (16 - v80);
              v68 = v80 - 9;
            }
          }
          else
          {
            v25 = *(result + 2818);
            v26 = *(result + 5940);
            v27 = *(result + 2816);
            v28 = *(result + 5936) | (v27 << v26);
            *(result + 5936) |= v27 << v26;
            if ( v26 <= 16 - v25 )
            {
              v34 = v26 + v25;
            }
            else
            {
              v29 = *(result + 40);
              v30 = *(result + 16);
              *(result + 40) = v29 + 1;
              *(v30 + v29) = v28;
              v31 = *(result + 40);
              LOBYTE(v29) = *(result + 5937);
              v32 = *(result + 16);
              *(result + 40) = v31 + 1;
              *(v32 + v31) = v29;
              LODWORD(v31) = *(result + 5940);
              v33 = v25 + v31;
              v28 = v27 >> (16 - v31);
              *(result + 5936) = v28;
              v34 = v33 - 16;
            }
            v69 = (v5 - 2);
            v70 = v28 | (v69 << v34);
            *(result + 5940) = v34;
            *(result + 5936) = v70;
            if ( v34 < 14 )
            {
              v68 = v34 + 3;
            }
            else
            {
              v71 = *(result + 40);
              v72 = *(result + 16);
              *(result + 40) = v71 + 1;
              *(v72 + v71) = v70;
              v73 = *(result + 40);
              v74 = *(result + 5937);
              v75 = *(result + 16);
              *(result + 40) = v73 + 1;
              *(v75 + v73) = v74;
              LODWORD(v73) = *(result + 5940);
              *(result + 5936) = v69 >> (16 - v73);
              v68 = v73 - 13;
            }
          }
          *(result + 5940) = v68;
        }
        v10 = 0;
        if ( v3 )
        {
          if ( v9 == v3 )
            v8 = 3;
          else
            v8 = 4;
          if ( v9 == v3 )
            v7 = 6;
          else
            v7 = 7;
        }
        else
        {
          v7 = 138;
          v8 = 3;
        }
      }
      v6 = v9;
      v5 = v10;
    }
    while ( v4 != a3 + 1 );
  }
  return result;
}
