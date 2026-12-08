//
// Group: scglTFMeshData
// Total functions: 9
//

//----- (00000000001C71A4) ----------------------------------------------------
// Alternative name is '_ZN6scglTF8MeshDataC1ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE'
_QWORD *__fastcall scglTF::MeshData::MeshData(_QWORD *result, _QWORD *a2, int *a3)
{
  __int64 **v3; // x24
  _QWORD *v5; // x20
  __int64 *v7; // x0
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x10
  __int64 *v10; // x0
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x13
  int *v14; // x15
  __int64 v15; // x14
  int v16; // w8
  int v17; // w16
  int v18; // w15
  __int64 *v19; // x28
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x13
  int *v23; // x15
  __int64 v24; // x14
  int v25; // w8
  int v26; // w16
  int v27; // w15
  __int64 *v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x13
  int *v32; // x15
  __int64 v33; // x14
  int v34; // w8
  int v35; // w16
  int v36; // w15
  __int64 *v37; // x28
  __int64 v38; // x9
  __int64 v39; // x10
  __int64 v40; // x13
  int *v41; // x15
  __int64 v42; // x14
  int v43; // w8
  int v44; // w16
  int v45; // w15
  __int64 v46; // x9
  __int64 v47; // x10
  __int64 v48; // x13
  int *v49; // x15
  __int64 v50; // x14
  int v51; // w8
  int v52; // w16
  int v53; // w15
  __int64 v54; // x9
  __int64 v55; // x10
  __int64 v56; // x13
  int *v57; // x15
  __int64 v58; // x14
  int v59; // w8
  int v60; // w16
  int v61; // w15
  __int64 v62; // x9
  __int64 v63; // x10
  __int64 v64; // x13
  int *v65; // x15
  __int64 v66; // x14
  int v67; // w8
  int v68; // w16
  int v69; // w15
  __int64 v70; // x9
  __int64 v71; // x10
  __int64 v72; // x13
  int *v73; // x15
  __int64 v74; // x14
  int v75; // w8
  int v76; // w16
  int v77; // w15
  __int64 v78; // x9
  __int64 v79; // x10
  __int64 v80; // x13
  int *v81; // x15
  __int64 v82; // x14
  int v83; // w8
  int v84; // w16
  int v85; // w15
  __int64 v86; // x9
  __int64 v87; // x10
  __int64 v88; // x13
  int *v89; // x15
  __int64 v90; // x14
  int v91; // w8
  int v92; // w16
  int v93; // w15
  int v94; // w16
  __int64 v95; // x9
  __int64 v96; // x10
  int v97; // w11
  int v98; // w12
  int v99; // w13
  __int64 v100; // x10
  int v101; // w16
  __int64 v102; // x9
  __int64 v103; // x10
  int v104; // w11
  int v105; // w12
  int v106; // w13
  __int64 v107; // x10
  int v108; // w16
  __int64 v109; // x9
  __int64 v110; // x10
  int v111; // w11
  int v112; // w12
  int v113; // w13
  __int64 v114; // x10
  int v115; // w16
  __int64 v116; // x9
  __int64 v117; // x10
  int v118; // w11
  int v119; // w12
  int v120; // w13
  __int64 v121; // x10
  int v122; // w16
  __int64 v123; // x9
  __int64 v124; // x10
  int v125; // w11
  int v126; // w12
  int v127; // w13
  __int64 v128; // x10
  int v129; // w16
  __int64 v130; // x9
  __int64 v131; // x10
  int v132; // w11
  int v133; // w12
  int v134; // w13
  __int64 v135; // x10
  int v136; // w16
  __int64 v137; // x9
  __int64 v138; // x10
  int v139; // w11
  int v140; // w12
  int v141; // w13
  __int64 v142; // x10
  int v143; // w16
  __int64 v144; // x9
  __int64 v145; // x10
  int v146; // w11
  int v147; // w12
  int v148; // w13
  __int64 v149; // x10
  int v150; // w16
  __int64 v151; // x9
  __int64 v152; // x10
  int v153; // w11
  int v154; // w12
  int v155; // w13
  __int64 v156; // x10
  int v157; // w16
  __int64 v158; // x9
  __int64 v159; // x10
  int v160; // w11
  int v161; // w12
  int v162; // w13
  __int64 v163; // x10
  __int64 v164; // x8
  __int64 v165; // x9
  __int64 v166; // x12
  __int64 v167; // x14
  __int64 v168; // x13
  int v169; // w10
  int v170; // w16
  __int64 v171; // x13
  int v172; // w15
  int v173; // w16
  __int64 v174; // x8
  int v175; // w12
  __int64 v176; // x9
  int v177; // w11
  int v178; // w13
  __int64 v179; // x9

  *result = 0;
  result[4] = 0;
  result[8] = 0;
  result[12] = 0;
  result[16] = 0;
  result[20] = 0;
  result[24] = 0;
  result[28] = 0;
  result[32] = 0;
  result[36] = 0;
  result[40] = 0;
  result[2] = 0;
  result[6] = 0;
  result[10] = 0;
  result[14] = 0;
  result[18] = 0;
  result[22] = 0;
  result[26] = 0;
  result[30] = 0;
  result[34] = 0;
  result[38] = 0;
  result[42] = 0;
  v3 = *(a3 + 4);
  v5 = result;
  if ( v3 )
  {
    while ( 2 )
    {
      v8 = *(v3 + 16);
      v9 = v3[3];
      if ( (v8 & 1) == 0 )
        v9 = v8 >> 1;
      switch ( v9 )
      {
        case 6uLL:
          if ( (v8 & 1) != 0 )
            v10 = v3[4];
          else
            v10 = (v3 + 17);
          result = __memcmp(v10, "NORMAL", 6u);
          if ( result )
            goto LABEL_7;
          v11 = *(v3 + 10);
          v12 = a2[14];
          v13 = a2[23];
          v14 = (v12 + 192 * v11);
          v15 = *v14;
          v16 = *(v14 + 7);
          v17 = *(v14 + 16);
          if ( (v16 - 5120) > 6 )
            v18 = 0;
          else
            v18 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v16 - 5120)];
          switch ( v17 )
          {
            case 1:
              break;
            case 2:
              v18 *= 2;
              break;
            case 3:
              v18 *= 3;
              break;
            case 4:
            case 5:
              v18 *= 4;
              break;
            case 6:
              v18 *= 9;
              break;
            case 7:
              v18 *= 16;
              break;
            default:
              v18 = 0;
              break;
          }
          if ( (v16 - 5120) > 6 )
            v94 = 0;
          else
            v94 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v16 - 5120)];
          v95 = v12 + 192 * v11;
          v96 = a2[20] + 96LL * *(v13 + (v15 << 6) + 24);
          v97 = *(v13 + (v15 << 6) + 28);
          v98 = *(v95 + 4);
          v99 = *(v95 + 8);
          v100 = *(v96 + 72);
          LOBYTE(v95) = *(v95 + 12);
          *(v5 + 18) = v16;
          *(v5 + 19) = v94;
          *(v5 + 20) = v18;
          *(v5 + 21) = v99 * v18;
          v5[8] = v100 + (v98 + v97);
          *(v5 + 88) = v95;
          v3 = *v3;
          if ( v3 )
            continue;
          break;
        case 7uLL:
          if ( (v8 & 1) != 0 )
            v19 = v3[4];
          else
            v19 = (v3 + 17);
          result = __memcmp(v19, "TANGENT", 7u);
          if ( result )
          {
            result = __memcmp(v19, "COLOR_0", 7u);
            if ( result )
              goto LABEL_7;
            v20 = *(v3 + 10);
            v21 = a2[14];
            v22 = a2[23];
            v23 = (v21 + 192 * v20);
            v24 = *v23;
            v25 = *(v23 + 7);
            v26 = *(v23 + 16);
            if ( (v25 - 5120) > 6 )
              v27 = 0;
            else
              v27 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v25 - 5120)];
            switch ( v26 )
            {
              case 1:
                break;
              case 2:
                v27 *= 2;
                break;
              case 3:
                v27 *= 3;
                break;
              case 4:
              case 5:
                v27 *= 4;
                break;
              case 6:
                v27 *= 9;
                break;
              case 7:
                v27 *= 16;
                break;
              default:
                v27 = 0;
                break;
            }
            if ( (v25 - 5120) > 6 )
              v129 = 0;
            else
              v129 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v25 - 5120)];
            v130 = v21 + 192 * v20;
            v131 = a2[20] + 96LL * *(v22 + (v24 << 6) + 24);
            v132 = *(v22 + (v24 << 6) + 28);
            v133 = *(v130 + 4);
            v134 = *(v130 + 8);
            v135 = *(v131 + 72);
            LOBYTE(v130) = *(v130 + 12);
            *(v5 + 82) = v25;
            *(v5 + 83) = v129;
            *(v5 + 84) = v27;
            *(v5 + 85) = v134 * v27;
            v5[40] = v135 + (v133 + v132);
            *(v5 + 344) = v130;
            v3 = *v3;
            if ( v3 )
              continue;
          }
          else
          {
            v54 = *(v3 + 10);
            v55 = a2[14];
            v56 = a2[23];
            v57 = (v55 + 192 * v54);
            v58 = *v57;
            v59 = *(v57 + 7);
            v60 = *(v57 + 16);
            if ( (v59 - 5120) > 6 )
              v61 = 0;
            else
              v61 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v59 - 5120)];
            switch ( v60 )
            {
              case 1:
                break;
              case 2:
                v61 *= 2;
                break;
              case 3:
                v61 *= 3;
                break;
              case 4:
              case 5:
                v61 *= 4;
                break;
              case 6:
                v61 *= 9;
                break;
              case 7:
                v61 *= 16;
                break;
              default:
                v61 = 0;
                break;
            }
            if ( (v59 - 5120) > 6 )
              v108 = 0;
            else
              v108 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v59 - 5120)];
            v109 = v55 + 192 * v54;
            v110 = a2[20] + 96LL * *(v56 + (v58 << 6) + 24);
            v111 = *(v56 + (v58 << 6) + 28);
            v112 = *(v109 + 4);
            v113 = *(v109 + 8);
            v114 = *(v110 + 72);
            LOBYTE(v109) = *(v109 + 12);
            *(v5 + 26) = v59;
            *(v5 + 27) = v108;
            *(v5 + 28) = v61;
            *(v5 + 29) = v113 * v61;
            v5[12] = v114 + (v112 + v111);
            *(v5 + 120) = v109;
            v3 = *v3;
            if ( v3 )
              continue;
          }
          break;
        case 8uLL:
          if ( (v8 & 1) != 0 )
            v28 = v3[4];
          else
            v28 = (v3 + 17);
          if ( *v28 == *"POSITION" )
          {
            v62 = *(v3 + 10);
            v63 = a2[14];
            v64 = a2[23];
            v65 = (v63 + 192 * v62);
            v66 = *v65;
            v67 = *(v65 + 7);
            v68 = *(v65 + 16);
            if ( (v67 - 5120) > 6 )
              v69 = 0;
            else
              v69 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v67 - 5120)];
            switch ( v68 )
            {
              case 1:
                break;
              case 2:
                v69 *= 2;
                break;
              case 3:
                v69 *= 3;
                break;
              case 4:
              case 5:
                v69 *= 4;
                break;
              case 6:
                v69 *= 9;
                break;
              case 7:
                v69 *= 16;
                break;
              default:
                v69 = 0;
                break;
            }
            if ( (v67 - 5120) > 6 )
              v115 = 0;
            else
              v115 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v67 - 5120)];
            v116 = v63 + 192 * v62;
            v117 = a2[20] + 96LL * *(v64 + (v66 << 6) + 24);
            v118 = *(v64 + (v66 << 6) + 28);
            v119 = *(v116 + 4);
            v120 = *(v116 + 8);
            v121 = *(v117 + 72);
            LOBYTE(v116) = *(v116 + 12);
            *(v5 + 10) = v67;
            *(v5 + 11) = v115;
            *(v5 + 12) = v69;
            *(v5 + 13) = v120 * v69;
            v5[4] = v121 + (v119 + v118);
            *(v5 + 56) = v116;
            v3 = *v3;
            if ( v3 )
              continue;
          }
          else
          {
            if ( *v28 != *"JOINTS_0" )
              goto LABEL_7;
            v29 = *(v3 + 10);
            v30 = a2[14];
            v31 = a2[23];
            v32 = (v30 + 192 * v29);
            v33 = *v32;
            v34 = *(v32 + 7);
            v35 = *(v32 + 16);
            if ( (v34 - 5120) > 6 )
              v36 = 0;
            else
              v36 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v34 - 5120)];
            switch ( v35 )
            {
              case 1:
                break;
              case 2:
                v36 *= 2;
                break;
              case 3:
                v36 *= 3;
                break;
              case 4:
              case 5:
                v36 *= 4;
                break;
              case 6:
                v36 *= 9;
                break;
              case 7:
                v36 *= 16;
                break;
              default:
                v36 = 0;
                break;
            }
            if ( (v34 - 5120) > 6 )
              v136 = 0;
            else
              v136 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v34 - 5120)];
            v137 = v30 + 192 * v29;
            v138 = a2[20] + 96LL * *(v31 + (v33 << 6) + 24);
            v139 = *(v31 + (v33 << 6) + 28);
            v140 = *(v137 + 4);
            v141 = *(v137 + 8);
            v142 = *(v138 + 72);
            LOBYTE(v137) = *(v137 + 12);
            *(v5 + 66) = v34;
            *(v5 + 67) = v136;
            *(v5 + 68) = v36;
            *(v5 + 69) = v141 * v36;
            v5[32] = v142 + (v140 + v139);
            *(v5 + 280) = v137;
            v3 = *v3;
            if ( v3 )
              continue;
          }
          break;
        case 9uLL:
          if ( (v8 & 1) != 0 )
            v7 = v3[4];
          else
            v7 = (v3 + 17);
          result = __memcmp(v7, "WEIGHTS_0", 9u);
          if ( result )
            goto LABEL_7;
          v46 = *(v3 + 10);
          v47 = a2[14];
          v48 = a2[23];
          v49 = (v47 + 192 * v46);
          v50 = *v49;
          v51 = *(v49 + 7);
          v52 = *(v49 + 16);
          if ( (v51 - 5120) > 6 )
            v53 = 0;
          else
            v53 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v51 - 5120)];
          switch ( v52 )
          {
            case 1:
              break;
            case 2:
              v53 *= 2;
              break;
            case 3:
              v53 *= 3;
              break;
            case 4:
            case 5:
              v53 *= 4;
              break;
            case 6:
              v53 *= 9;
              break;
            case 7:
              v53 *= 16;
              break;
            default:
              v53 = 0;
              break;
          }
          if ( (v51 - 5120) > 6 )
            v101 = 0;
          else
            v101 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v51 - 5120)];
          v102 = v47 + 192 * v46;
          v103 = a2[20] + 96LL * *(v48 + (v50 << 6) + 24);
          v104 = *(v48 + (v50 << 6) + 28);
          v105 = *(v102 + 4);
          v106 = *(v102 + 8);
          v107 = *(v103 + 72);
          LOBYTE(v102) = *(v102 + 12);
          *(v5 + 74) = v51;
          *(v5 + 75) = v101;
          *(v5 + 76) = v53;
          *(v5 + 77) = v106 * v53;
          v5[36] = v107 + (v105 + v104);
          *(v5 + 312) = v102;
          v3 = *v3;
          if ( v3 )
            continue;
          break;
        case 0xAuLL:
          if ( (v8 & 1) != 0 )
            v37 = v3[4];
          else
            v37 = (v3 + 17);
          result = __memcmp(v37, "TEXCOORD_0", 0xAu);
          if ( result )
          {
            result = __memcmp(v37, "TEXCOORD_1", 0xAu);
            if ( result )
            {
              result = __memcmp(v37, "TEXCOORD_2", 0xAu);
              if ( result )
              {
                result = __memcmp(v37, "TEXCOORD_3", 0xAu);
                if ( result )
                  goto LABEL_7;
                v38 = *(v3 + 10);
                v39 = a2[14];
                v40 = a2[23];
                v41 = (v39 + 192 * v38);
                v42 = *v41;
                v43 = *(v41 + 7);
                v44 = *(v41 + 16);
                if ( (v43 - 5120) > 6 )
                  v45 = 0;
                else
                  v45 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v43 - 5120)];
                switch ( v44 )
                {
                  case 1:
                    break;
                  case 2:
                    v45 *= 2;
                    break;
                  case 3:
                    v45 *= 3;
                    break;
                  case 4:
                  case 5:
                    v45 *= 4;
                    break;
                  case 6:
                    v45 *= 9;
                    break;
                  case 7:
                    v45 *= 16;
                    break;
                  default:
                    v45 = 0;
                    break;
                }
                if ( (v43 - 5120) > 6 )
                  v157 = 0;
                else
                  v157 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v43 - 5120)];
                v158 = v39 + 192 * v38;
                v159 = a2[20] + 96LL * *(v40 + (v42 << 6) + 24);
                v160 = *(v40 + (v42 << 6) + 28);
                v161 = *(v158 + 4);
                v162 = *(v158 + 8);
                v163 = *(v159 + 72);
                LOBYTE(v158) = *(v158 + 12);
                *(v5 + 58) = v43;
                *(v5 + 59) = v157;
                *(v5 + 60) = v45;
                *(v5 + 61) = v162 * v45;
                v5[28] = v163 + (v161 + v160);
                *(v5 + 248) = v158;
                v3 = *v3;
                if ( v3 )
                  continue;
              }
              else
              {
                v86 = *(v3 + 10);
                v87 = a2[14];
                v88 = a2[23];
                v89 = (v87 + 192 * v86);
                v90 = *v89;
                v91 = *(v89 + 7);
                v92 = *(v89 + 16);
                if ( (v91 - 5120) > 6 )
                  v93 = 0;
                else
                  v93 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v91 - 5120)];
                switch ( v92 )
                {
                  case 1:
                    break;
                  case 2:
                    v93 *= 2;
                    break;
                  case 3:
                    v93 *= 3;
                    break;
                  case 4:
                  case 5:
                    v93 *= 4;
                    break;
                  case 6:
                    v93 *= 9;
                    break;
                  case 7:
                    v93 *= 16;
                    break;
                  default:
                    v93 = 0;
                    break;
                }
                if ( (v91 - 5120) > 6 )
                  v150 = 0;
                else
                  v150 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v91 - 5120)];
                v151 = v87 + 192 * v86;
                v152 = a2[20] + 96LL * *(v88 + (v90 << 6) + 24);
                v153 = *(v88 + (v90 << 6) + 28);
                v154 = *(v151 + 4);
                v155 = *(v151 + 8);
                v156 = *(v152 + 72);
                LOBYTE(v151) = *(v151 + 12);
                *(v5 + 50) = v91;
                *(v5 + 51) = v150;
                *(v5 + 52) = v93;
                *(v5 + 53) = v155 * v93;
                v5[24] = v156 + (v154 + v153);
                *(v5 + 216) = v151;
                v3 = *v3;
                if ( v3 )
                  continue;
              }
            }
            else
            {
              v78 = *(v3 + 10);
              v79 = a2[14];
              v80 = a2[23];
              v81 = (v79 + 192 * v78);
              v82 = *v81;
              v83 = *(v81 + 7);
              v84 = *(v81 + 16);
              if ( (v83 - 5120) > 6 )
                v85 = 0;
              else
                v85 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v83 - 5120)];
              switch ( v84 )
              {
                case 1:
                  break;
                case 2:
                  v85 *= 2;
                  break;
                case 3:
                  v85 *= 3;
                  break;
                case 4:
                case 5:
                  v85 *= 4;
                  break;
                case 6:
                  v85 *= 9;
                  break;
                case 7:
                  v85 *= 16;
                  break;
                default:
                  v85 = 0;
                  break;
              }
              if ( (v83 - 5120) > 6 )
                v143 = 0;
              else
                v143 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v83 - 5120)];
              v144 = v79 + 192 * v78;
              v145 = a2[20] + 96LL * *(v80 + (v82 << 6) + 24);
              v146 = *(v80 + (v82 << 6) + 28);
              v147 = *(v144 + 4);
              v148 = *(v144 + 8);
              v149 = *(v145 + 72);
              LOBYTE(v144) = *(v144 + 12);
              *(v5 + 42) = v83;
              *(v5 + 43) = v143;
              *(v5 + 44) = v85;
              *(v5 + 45) = v148 * v85;
              v5[20] = v149 + (v147 + v146);
              *(v5 + 184) = v144;
              v3 = *v3;
              if ( v3 )
                continue;
            }
          }
          else
          {
            v70 = *(v3 + 10);
            v71 = a2[14];
            v72 = a2[23];
            v73 = (v71 + 192 * v70);
            v74 = *v73;
            v75 = *(v73 + 7);
            v76 = *(v73 + 16);
            if ( (v75 - 5120) > 6 )
              v77 = 0;
            else
              v77 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v75 - 5120)];
            switch ( v76 )
            {
              case 1:
                break;
              case 2:
                v77 *= 2;
                break;
              case 3:
                v77 *= 3;
                break;
              case 4:
              case 5:
                v77 *= 4;
                break;
              case 6:
                v77 *= 9;
                break;
              case 7:
                v77 *= 16;
                break;
              default:
                v77 = 0;
                break;
            }
            if ( (v75 - 5120) > 6 )
              v122 = 0;
            else
              v122 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v75 - 5120)];
            v123 = v71 + 192 * v70;
            v124 = a2[20] + 96LL * *(v72 + (v74 << 6) + 24);
            v125 = *(v72 + (v74 << 6) + 28);
            v126 = *(v123 + 4);
            v127 = *(v123 + 8);
            v128 = *(v124 + 72);
            LOBYTE(v123) = *(v123 + 12);
            *(v5 + 34) = v75;
            *(v5 + 35) = v122;
            *(v5 + 36) = v77;
            *(v5 + 37) = v127 * v77;
            v5[16] = v128 + (v126 + v125);
            *(v5 + 152) = v123;
            v3 = *v3;
            if ( v3 )
              continue;
          }
          break;
        default:
LABEL_7:
          v3 = *v3;
          if ( v3 )
            continue;
          break;
      }
      break;
    }
  }
  v164 = *a3;
  if ( (v164 & 0x80000000) == 0 )
  {
    v165 = a2[14];
    v166 = *(v165 + 192 * v164);
    if ( (v166 & 0x80000000) == 0 )
    {
      v167 = a2[23];
      v168 = v165 + 192 * v164;
      v169 = *(v168 + 14);
      v170 = *(v168 + 16);
      v171 = *(v167 + (v166 << 6) + 24);
      if ( (v169 - 5120) > 6 )
        v172 = 0;
      else
        v172 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v169 - 5120)];
      switch ( v170 )
      {
        case 1:
          break;
        case 2:
          v172 *= 2;
          break;
        case 3:
          v172 *= 3;
          break;
        case 4:
        case 5:
          v172 *= 4;
          break;
        case 6:
          v172 *= 9;
          break;
        case 7:
          v172 *= 16;
          break;
        default:
          v172 = 0;
          break;
      }
      if ( (v169 - 5120) > 6 )
        v173 = 0;
      else
        v173 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v169 - 5120)];
      v174 = v165 + 192 * v164;
      v175 = *(v167 + (v166 << 6) + 28);
      v176 = a2[20] + 96 * v171;
      v177 = *(v174 + 4);
      v178 = *(v174 + 8);
      v179 = *(v176 + 72);
      LOBYTE(v174) = *(v174 + 12);
      *(v5 + 2) = v169;
      *(v5 + 3) = v173;
      *(v5 + 4) = v172;
      *(v5 + 5) = v178 * v172;
      *v5 = v179 + (v177 + v175);
      *(v5 + 24) = v174;
    }
  }
  *(v5 + 88) = a3[1];
  return result;
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// E22B84: using guessed type _DWORD switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[7];

//----- (0000000000239FA8) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getMaterial(__int64 a1)
{
  return *(a1 + 352);
}

//----- (00000000002D480C) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getTexCoord(__int64 a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return a1 + 32LL * a2 + 128;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000004395EC) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getTangents(__int64 a1)
{
  return a1 + 96;
}

//----- (0000000000444B80) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getWeights(__int64 a1)
{
  return a1 + 288;
}

//----- (0000000000485D0C) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getNormals(__int64 a1)
{
  return a1 + 64;
}

//----- (0000000000488454) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getJoints(__int64 a1)
{
  return a1 + 256;
}

//----- (00000000005545B8) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getVertices(__int64 a1)
{
  return a1 + 32;
}

//----- (00000000008A61D0) ----------------------------------------------------
__int64 __fastcall scglTF::MeshData::getColors(__int64 a1)
{
  return a1 + 320;
}
