//
// Group: position_cluster
// Total functions: 1
//

//----- (00000000004791A4) ----------------------------------------------------
__int64 __fastcall position_cluster(__int64 result, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // w23
  __int64 v6; // x9
  __int64 v7; // x5
  unsigned __int64 v8; // x12
  int v9; // w9
  unsigned int v10; // w11
  __int16 *v11; // x8
  unsigned __int64 v12; // x10
  unsigned int v13; // w22
  int v14; // w28
  unsigned int v15; // w24
  __int16 v16; // t1
  __int64 v17; // x20
  __int64 v18; // x2
  __int64 v19; // x21
  __int128 v20; // q1
  __int64 v21; // x8
  unsigned __int64 v22; // d0
  __int64 v23; // x12
  __int64 v24; // x9
  char v25; // w11
  unsigned int v26; // w9
  unsigned int v28; // w14
  unsigned int v29; // w9
  unsigned __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x10
  int v33; // w20
  int v34; // w16
  unsigned __int32 v35; // w24
  __int64 v36; // x19
  int v37; // w15
  int32x2_t *v38; // x9
  int32x2_t v39; // d0
  __int64 v40; // x23
  unsigned int v41; // w9
  int v42; // w10
  unsigned int v43; // w8
  unsigned int v44; // w11
  int v45; // w8
  unsigned int v46; // w8
  bool v47; // zf
  bool v48; // zf
  int v49; // w27
  unsigned __int32 v50; // w26
  int horizontal_direction; // w0
  unsigned int v52; // w21
  unsigned int v53; // w8
  unsigned int v54; // w9
  __int64 v55; // x21
  __int64 v56; // x2
  unsigned int v57; // w25
  int v58; // w27
  unsigned __int32 v59; // w26
  __int64 v60; // x24
  int v61; // w23
  int v62; // w10
  __int64 v63; // x9
  int v64; // w12
  int v65; // w14
  int v66; // w13
  int v67; // w13
  int32x2_t v68; // d0
  int v69; // w13
  int v70; // w11
  bool v71; // cc
  int v72; // w10
  int v73; // w11
  int v74; // w11
  bool v75; // zf
  int v76; // w11
  int v77; // w10
  int v78; // w10
  int v79; // w12
  int v80; // w12
  int v81; // w12
  int v82; // w25
  int *v83; // [xsp+8h] [xbp-E8h]
  __int64 v84; // [xsp+10h] [xbp-E0h]
  unsigned __int64 v85; // [xsp+18h] [xbp-D8h]
  __int64 v86; // [xsp+20h] [xbp-D0h]
  unsigned int v87; // [xsp+2Ch] [xbp-C4h]
  int v89; // [xsp+38h] [xbp-B8h]
  unsigned int v90; // [xsp+3Ch] [xbp-B4h]
  unsigned int v91; // [xsp+40h] [xbp-B0h]
  int v92; // [xsp+44h] [xbp-ACh]
  __int64 v93; // [xsp+48h] [xbp-A8h]
  unsigned int v94; // [xsp+54h] [xbp-9Ch]
  unsigned __int32 v95; // [xsp+58h] [xbp-98h]
  __int64 v96; // [xsp+58h] [xbp-98h]
  int v97; // [xsp+64h] [xbp-8Ch]
  int v98; // [xsp+64h] [xbp-8Ch]
  unsigned __int32 v99; // [xsp+68h] [xbp-88h]
  int v100; // [xsp+6Ch] [xbp-84h]
  __int128 v101; // [xsp+70h] [xbp-80h]
  int32x2_t v102; // [xsp+80h] [xbp-70h] BYREF
  __int64 v103; // [xsp+88h] [xbp-68h]
  __int64 v104; // [xsp+90h] [xbp-60h] BYREF
  __int64 v105; // [xsp+98h] [xbp-58h]

  v83 = result;
  if ( a5 - a4 >= 2 )
  {
    v5 = a4;
    if ( a5 > a4 )
    {
      v6 = *(a3 + 168);
      v7 = a2;
      v8 = a5;
      v84 = v6 + 36;
      v85 = a5;
      v87 = a5;
      v86 = v6;
      do
      {
        if ( ((1 << *(v6 + 20LL * v5 + 16)) & 0x1C00) == 0 )
        {
          v9 = 0;
          v10 = v5 + 1;
          v11 = (v84 + 20LL * v5);
          v12 = v5;
          do
          {
            v13 = v12++;
            v14 = v9;
            v15 = v10;
            if ( v12 >= v8 )
              break;
            v16 = *v11;
            v11 += 10;
            ++v10;
            ++v9;
          }
          while ( ((1 << v16) & 0x1C00) != 0 );
          v17 = a3;
          v18 = *(*(a3 + 168) + 20LL * v5);
          v102.n64_u64[0] = 0;
          v103 = 0;
          v19 = v7;
          result = (*(*(v7 + 120) + 392LL))(v7, *(v7 + 128), v18, &v102, *(*(v7 + 120) + 168LL));
          if ( result )
          {
            v21 = *(v17 + 184);
            a3 = v17;
            v22 = vadd_s32(v102, *(v21 + 20LL * v5 + 8)).n64_u64[0];
            v102.n64_u64[0] = v22;
            v23 = *(v17 + 168);
            v24 = v23 + 20LL * v5;
            v25 = *(v24 + 12);
            v26 = *(v24 + 14);
            if ( (v25 & 4) == 0 || (v26 & 0x10) == 0 )
              v28 = 1;
            else
              v28 = v26 & 0xF;
            if ( (*(v17 + 112) & 0xFFFFFFFD) == 4 )
              *&v20 = vneg_s32(*(v21 + 20LL * v5));
            else
              v20 = 0u;
            v7 = v19;
            if ( v5 + 1 <= v13 )
            {
              v33 = v103;
              v91 = v26 >> 5;
              v89 = 0;
              v90 = v28 - 1;
              v34 = v22;
              v35 = HIDWORD(v22);
              v36 = 20LL * (v5 + 1);
              result = 255;
              v37 = HIDWORD(v103);
              v92 = -1;
              v94 = v28;
              v95 = v22;
              v97 = v103;
              v99 = HIDWORD(v22);
              v100 = HIDWORD(v103);
              v93 = v23;
              while ( 1 )
              {
                v40 = v23 + v36;
                v41 = *(v23 + v36 + 16);
                if ( v41 < 0x100 || (v42 = (1 << v41) & 0x1C00) == 0 )
                {
                  v68.n64_u64[0] = *(v21 + v36);
                  if ( (*(a3 + 112) & 0xFFFFFFFD) == 4 )
                    *&v20 = vsub_s32(*&v20, v68);
                  else
                    *&v20 = vadd_s32(v68, *&v20);
                  goto LABEL_29;
                }
                v101 = v20;
                if ( v28 >= 2 )
                {
                  v43 = *(v23 + v36 + 14);
                  v44 = v43 >> 5;
                  v45 = (v43 & 0x10) != 0 ? 0 : v43 & 0xF;
                  v46 = v45 - 1;
                  v47 = v46 < v28 && v91 == v44;
                  v48 = !v47 || v91 == 0;
                  v49 = v48 ? v90 : v46;
                  if ( v92 != v49 )
                  {
                    v50 = v102.n64_u32[0];
                    horizontal_direction = v89;
                    v99 = v102.n64_u32[1];
                    v52 = v103;
                    v100 = HIDWORD(v103);
                    if ( !v89 )
                    {
                      horizontal_direction = *v83;
                      if ( (*v83 & 0xFFFFFFFE) != 4 )
                      {
                        v98 = v34;
                        v96 = a3;
                        v82 = v37;
                        horizontal_direction = _hb_script_get_horizontal_direction(v83[1]);
                        v41 = *(v40 + 16);
                        a3 = v96;
                        v34 = v98;
                        v28 = v94;
                        v37 = v82;
                        v42 = (1 << v41) & 0x1C00;
                      }
                    }
                    v53 = v28 + ~v49;
                    if ( horizontal_direction == 4 )
                      v53 = v49;
                    v7 = a2;
                    v89 = horizontal_direction;
                    LODWORD(result) = 255;
                    v97 = v52 / v28;
                    v95 = v53 * v52 / v28 + v50;
                    v92 = v49;
                  }
                }
                v54 = v41 >> 8;
                v55 = a3;
                v56 = *(*(a3 + 168) + v36);
                v104 = 0;
                v105 = 0;
                if ( v42 )
                  v57 = v54;
                else
                  v57 = 0;
                if ( result != v57 )
                  v37 = v100;
                v58 = v37;
                if ( result != v57 )
                {
                  v33 = v97;
                  v35 = v99;
                }
                v59 = v35;
                v60 = v7;
                if ( result != v57 )
                  v34 = v95;
                v61 = v34;
                if ( (*(*(v7 + 120) + 392LL))(v7, *(v7 + 128), v56, &v104, *(*(v7 + 120) + 168LL)) )
                  break;
                v21 = *(v55 + 184);
                v28 = v94;
                v20 = v101;
                v34 = v61;
                a3 = v55;
                v7 = v60;
                v35 = v59;
                result = v57;
                v37 = v58;
LABEL_28:
                v38 = (v21 + v36);
                v39.n64_u64[0] = *(v21 + v36 + 8);
                v38->n64_u64[0] = 0;
                v23 = v93;
                v38[1].n64_u64[0] = vadd_s32(v39, *&v20).n64_u64[0];
LABEL_29:
                --v14;
                v36 += 20;
                if ( !v14 )
                  goto LABEL_4;
              }
              v21 = *(v55 + 184);
              v62 = *(v60 + 108);
              v34 = v61;
              v63 = v21 + v36;
              *(v21 + v36 + 8) = 0;
              v20 = v101;
              v64 = v62 + 15;
              if ( v62 >= 0 )
                v64 = v62;
              a3 = v55;
              v7 = v60;
              v35 = v59;
              result = v57;
              if ( v57 - 200 <= 0x22 )
              {
                if ( ((1LL << (v57 + 56)) & 0x10040001) != 0 )
                {
                  v67 = v61 - v104;
                  goto LABEL_77;
                }
                if ( ((1LL << (v57 + 56)) & 0x100410000LL) != 0 )
                {
                  v65 = v104;
                  v66 = v33 + v61 - v105;
                  goto LABEL_66;
                }
                if ( ((1LL << (v57 + 56)) & 0x600000000LL) != 0 )
                {
                  v69 = *(v55 + 112);
                  if ( v69 == 5 )
                  {
                    v67 = v33 + v61 - v105 / 2 - v104;
                    goto LABEL_77;
                  }
                  if ( v69 == 4 )
                  {
                    v65 = v104;
                    v66 = v61 - v105 / 2;
LABEL_66:
                    v67 = v66 - v65;
LABEL_77:
                    *(v63 + 8) = v67;
                    v28 = v94;
                    v70 = v64 >> 4;
                    v37 = v58;
                    switch ( v64 >> 4 )
                    {
                      case 0:
                      case 2:
                        goto LABEL_79;
                      case 1:
                      case 3:
                      case 4:
                      case 5:
                      case 6:
                      case 7:
                      case 8:
                      case 9:
                      case 10:
                      case 11:
                      case 12:
                      case 13:
                      case 15:
                      case 17:
                      case 19:
                      case 21:
                      case 23:
                      case 24:
                      case 25:
                      case 26:
                      case 27:
                      case 29:
                      case 31:
                        goto LABEL_28;
                      case 14:
                      case 16:
                        goto LABEL_90;
                      case 18:
                      case 20:
                      case 22:
                      case 33:
                        v37 = v58 - v70;
LABEL_79:
                        v71 = v62 < 16;
                        v72 = v37 + v59 - HIDWORD(v104);
                        v73 = v71;
                        v74 = v73 ^ (v72 > 0);
                        v75 = v74 == 0;
                        if ( v74 )
                          v76 = 0;
                        else
                          v76 = v37 + v59 - HIDWORD(v104);
                        *(v63 + 12) = v76;
                        if ( v75 )
                          v77 = 0;
                        else
                          v77 = -v72;
                        v37 += HIDWORD(v105) + v77;
                        goto LABEL_28;
                      case 28:
                      case 30:
                      case 32:
                      case 34:
                        v35 = v70 + v59;
                        v37 = v58 - v70;
LABEL_90:
                        v71 = v62 <= 15;
                        v78 = v35 - HIDWORD(v104) - HIDWORD(v105);
                        v79 = !v71;
                        if ( v79 != v78 > 0 )
                        {
                          if ( v78 >= 0 )
                            v80 = v35 - HIDWORD(v104) - HIDWORD(v105);
                          else
                            v80 = v78 + 1;
                          v81 = v80 >> 1;
                          v35 -= v81;
                          v37 += v81;
                          v78 -= v81;
                        }
                        v35 -= HIDWORD(v105);
                        v37 += HIDWORD(v105);
                        *(v63 + 12) = v78;
                        break;
                      default:
                        v28 = v94;
                        v37 = v58;
                        break;
                    }
                    goto LABEL_28;
                  }
                }
              }
              v67 = v61 - v104 + (v33 - v105) / 2;
              goto LABEL_77;
            }
          }
          else
          {
            v29 = v5 + 1;
            a3 = v17;
            v7 = v19;
            if ( v5 + 1 <= v13 )
            {
              v30 = v15 - v29;
              v31 = 20LL * v29;
              v32 = *(v17 + 168) + 16LL;
              do
              {
                if ( (*(v32 + v31) & 0x1F) == 0xC )
                  *(*(v17 + 184) + v31) = 0;
                --v30;
                v31 += 20;
              }
              while ( v30 );
            }
          }
LABEL_4:
          a5 = v87;
          v8 = v85;
          v6 = v86;
          v5 = v13;
        }
        ++v5;
      }
      while ( v5 < a5 );
    }
  }
  return result;
}
// 479448: variable 'v20' is possibly undefined
