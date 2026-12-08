//
// Group: transformPositionNormal
// Total functions: 1
//

//----- (00000000006C48E0) ----------------------------------------------------
__int64 __fastcall transformPositionNormal(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        float32x2_t *a14,
        float32x2_t *a15)
{
  float32x2_t v15; // d0
  float v16; // s3
  __int64 v17; // x16
  __int64 v18; // x12
  __int64 v19; // x13
  float32x2_t v20; // d1
  float v21; // s2
  unsigned int v22; // w20
  float32x2_t v23; // d4
  float v24; // s5
  float v25; // s6
  float32x2_t v26; // d7
  float32x2_t *v27; // x6
  float32x2_t *v28; // x7
  unsigned __int64 v29; // x19
  __int64 v30; // x7
  float v31; // s6
  float v32; // s4
  __int64 v33; // x21
  float32x2_t *v34; // x22
  float32x2_t v35; // d18
  float v36; // s19
  float32x2_t v37; // d20
  float v38; // s21
  float32x2_t *v39; // x21
  __int64 v40; // x6
  float v41; // s5
  float v42; // s16
  float v43; // s17
  float32x2_t v44; // d18
  float v45; // s4
  float v46; // s7
  float32x2_t v47; // d19
  float v48; // s6
  float v49; // s16
  float32x2_t v50; // d5
  float v51; // s17
  unsigned __int64 v52; // x22
  float32x2_t *v53; // x23
  float v54; // s16
  float32x2_t v55; // d22
  float v56; // s23
  float v57; // s17
  float32x2_t v58; // d24
  float v59; // s25
  float32x2_t *v60; // x22
  float v61; // s19
  float v62; // s20
  float v63; // s21
  float32x2_t v64; // d22
  float v65; // s18
  float v66; // s16
  float32x2_t v67; // d22
  float v68; // s18
  unsigned __int64 v69; // x21
  float32x2_t *v70; // x22
  float v71; // s16
  float32x2_t v72; // d20
  float v73; // s17
  float32x2_t v74; // d21
  float32x2_t *v75; // x21
  float v76; // s19
  float32x2_t v77; // d20
  float v78; // s23
  float v79; // s18
  float v80; // s16
  float32x2_t v81; // d24
  float v82; // s17
  float v83; // s19
  __int64 v84; // x19
  float v85; // s20
  float v86; // s21
  float v87; // s16
  float v88; // s18
  float32x2_t *v89; // x7
  float v90; // s17
  float32x2_t *v91; // x6
  float v92; // s19
  float32x2_t v93; // d22
  float v94; // s16
  float32x2_t v95; // d23
  float v96; // s17
  float v97; // s19

  if ( result < 1 )
  {
    v15.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v20.n64_u64[0] = 0x80000000800000LL;
    v21 = -3.4028e38;
    v16 = 3.4028e38;
  }
  else
  {
    v15.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v16 = 3.4028e38;
    v17 = a6 + 4LL;
    v18 = a8;
    v19 = a7;
    v20.n64_u64[0] = 0x80000000800000LL;
    v21 = -3.4028e38;
    v22 = *(a2 + a13);
    if ( *(a2 + a13) )
      goto LABEL_6;
LABEL_3:
    v23.n64_u64[0] = 0;
    v24 = 0.0;
    v25 = 0.0;
    v26.n64_u64[0] = 0;
    while ( 1 )
    {
      v15.n64_u64[0] = vminnm_f32(v15, v23).n64_u64[0];
      v16 = fminf(v16, v24);
      v20.n64_u64[0] = vmaxnm_f32(v20, v23).n64_u64[0];
      v21 = fmaxf(v21, v24);
      v27 = (a3 + v19);
      v28 = (a3 + a9);
      a2 += a4;
      result = (result - 1);
      a3 += a5;
      v27->n64_u64[0] = v23.n64_u64[0];
      v27[1].n64_f32[0] = v24;
      v28->n64_u64[0] = v26.n64_u64[0];
      v28[1].n64_f32[0] = v25;
      if ( !result )
        break;
      v22 = *(a2 + a13);
      if ( !*(a2 + a13) )
        goto LABEL_3;
LABEL_6:
      v29 = *(a2 + a12);
      v30 = a2 + v17;
      v31 = *(a2 + a6);
      v32 = *(a2 + v17);
      v33 = (v29 >> 18) & 0x3FC0;
      v34 = (a10 + v33);
      v35.n64_u64[0] = *(a10 + v33);
      v36 = *(a10 + v33 + 8);
      v37.n64_u64[0] = *(a10 + v33 + 16);
      v38 = *(a10 + v33 + 24);
      v39 = (a11 + v33);
      v40 = a2 + v18;
      v41 = *(a2 + v18);
      v42 = *(a2 + v18 + 4);
      v43 = *(a2 + v18 + 8);
      v44.n64_u64[0] = vmla_n_f32(vmul_n_f32(v35, v31), v37, v32).n64_u64[0];
      v45 = (v36 * v31) + (v38 * v32);
      v46 = *(a2 + v17 + 4);
      v47.n64_u64[0] = vmla_n_f32(vmla_n_f32(vmul_n_f32(v39->n64_u64[0], v41), v39[2], v42), v39[4], v43).n64_u64[0];
      v48 = ((v39[1].n64_f32[0] * v41) + (v39[3].n64_f32[0] * v42)) + (v39[5].n64_f32[0] * v43);
      v49 = v22 * 0.000015259;
      v50.n64_u64[0] = vadd_f32(vmla_n_f32(v44, v34[4], v46), v34[6]).n64_u64[0];
      v51 = (v45 + (v34[5].n64_f32[0] * v46)) + v34[7].n64_f32[0];
      v26.n64_u64[0] = vmul_n_f32(v47, v49).n64_u64[0];
      v23.n64_u64[0] = vmul_n_f32(v50, v49).n64_u64[0];
      v24 = v51 * v49;
      v25 = v48 * v49;
      if ( *(a2 + a13 + 2) )
      {
        v52 = BYTE2(v29) << 6;
        v53 = (a10 + v52);
        v54 = *(v30 - 4);
        v55.n64_u64[0] = *(a10 + v52);
        v56 = *(a10 + v52 + 8);
        v57 = *(a2 + v17);
        v58.n64_u64[0] = *(a10 + v52 + 16);
        v59 = *(a10 + v52 + 24);
        v60 = (a11 + v52);
        v61 = *(a2 + v18);
        v62 = *(v40 + 4);
        v63 = *(v40 + 8);
        v64.n64_u64[0] = vmla_n_f32(vmul_n_f32(v55, v54), v58, v57).n64_u64[0];
        v65 = *(v30 + 4);
        v66 = ((v56 * v54) + (v59 * v57)) + (v53[5].n64_f32[0] * v65);
        v67.n64_u64[0] = vmla_n_f32(v64, v53[4], v65).n64_u64[0];
        v68 = *(a2 + a13 + 2) * 0.000015259;
        v26.n64_u64[0] = vmla_n_f32(
                           v26,
                           vmla_n_f32(vmla_n_f32(vmul_n_f32(v60->n64_u64[0], v61), v60[2], v62), v60[4], v63),
                           v68).n64_u64[0];
        v23.n64_u64[0] = vmla_n_f32(v23, vadd_f32(v67, v53[6]), v68).n64_u64[0];
        v24 = v24 + ((v66 + v53[7].n64_f32[0]) * v68);
        v25 = v25 + ((((v60[1].n64_f32[0] * v61) + (v60[3].n64_f32[0] * v62)) + (v60[5].n64_f32[0] * v63)) * v68);
        if ( *(a2 + a13 + 4) )
        {
          v69 = BYTE1(v29) << 6;
          v70 = (a10 + v69);
          v71 = *(v30 - 4);
          v72.n64_u64[0] = *(a10 + v69);
          v73 = *(a2 + v17);
          v74.n64_u64[0] = *(a10 + v69 + 16);
          v75 = (a11 + v69);
          v76 = *(a2 + v18);
          v77.n64_u64[0] = vmla_n_f32(vmul_n_f32(v72, v71), v74, v73).n64_u64[0];
          v78 = *(v40 + 4);
          v74.n64_u32[0] = *(v40 + 8);
          v79 = *(v30 + 4);
          v80 = ((v70[1].n64_f32[0] * v71) + (v70[3].n64_f32[0] * v73)) + (v70[5].n64_f32[0] * v79);
          v81.n64_u64[0] = vmla_n_f32(vmla_n_f32(vmul_n_f32(v75->n64_u64[0], v76), v75[2], v78), v75[4], v74.n64_f32[0]).n64_u64[0];
          v82 = ((v75[1].n64_f32[0] * v76) + (v75[3].n64_f32[0] * v78)) + (v75[5].n64_f32[0] * v74.n64_f32[0]);
          v83 = *(a2 + a13 + 4) * 0.000015259;
          v26.n64_u64[0] = vmla_n_f32(v26, v81, v83).n64_u64[0];
          v23.n64_u64[0] = vmla_n_f32(v23, vadd_f32(vmla_n_f32(v77, v70[4], v79), v70[6]), v83).n64_u64[0];
          v24 = v24 + ((v80 + v70[7].n64_f32[0]) * v83);
          v25 = v25 + (v82 * v83);
          if ( *(a2 + a13 + 6) )
          {
            v84 = *(a2 + a12);
            v85 = *(v40 + 4);
            v86 = *(v40 + 8);
            v87 = *(v30 - 4);
            v88 = *(v30 + 4);
            v89 = (a10 + (v84 << 6));
            v90 = *(a2 + v17);
            v91 = (a11 + (v84 << 6));
            v92 = *(a2 + v18);
            v93.n64_u64[0] = vmla_n_f32(vmul_n_f32(v89->n64_u64[0], v87), v89[2], v90).n64_u64[0];
            v94 = ((v89[1].n64_f32[0] * v87) + (v89[3].n64_f32[0] * v90)) + (v89[5].n64_f32[0] * v88);
            v95.n64_u64[0] = vmla_n_f32(vmla_n_f32(vmul_n_f32(v91->n64_u64[0], v92), v91[2], v85), v91[4], v86).n64_u64[0];
            v96 = ((v91[1].n64_f32[0] * v92) + (v91[3].n64_f32[0] * v85)) + (v91[5].n64_f32[0] * v86);
            v97 = *(a2 + a13 + 6) * 0.000015259;
            v26.n64_u64[0] = vmla_n_f32(v26, v95, v97).n64_u64[0];
            v23.n64_u64[0] = vmla_n_f32(v23, vadd_f32(vmla_n_f32(v93, v89[4], v88), v89[6]), v97).n64_u64[0];
            v24 = v24 + ((v94 + v89[7].n64_f32[0]) * v97);
            v25 = v25 + (v96 * v97);
          }
        }
      }
    }
  }
  a14->n64_u64[0] = v15.n64_u64[0];
  a14[1].n64_f32[0] = v16;
  a15->n64_u64[0] = v20.n64_u64[0];
  a15[1].n64_f32[0] = v21;
  return result;
}
