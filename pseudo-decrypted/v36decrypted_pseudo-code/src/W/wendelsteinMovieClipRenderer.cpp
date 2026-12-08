//
// Group: wendelsteinMovieClipRenderer
// Total functions: 11
//

//----- (00000000002CB4C4) ----------------------------------------------------
void *wendelstein::MovieClipRenderer::vertexAttributes()
{
  return &wendelstein::MovieClipRenderer::vertexAttributes(void)::vertexAttributes;
}

//----- (00000000003241E8) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein17MovieClipRendererC1ERKNS0_6ParamsE'
__int64 __fastcall wendelstein::MovieClipRenderer::MovieClipRenderer(__int64 *a1, __int64 a2)
{
  char v4; // w9
  __int64 v5; // x8
  __int64 v11; // x9

  *a1 = off_D2E558;
  *(a1 + 1) = 0u;
  *(a1 + 3) = 0u;
  *(a1 + 5) = 0u;
  *(a1 + 7) = 0u;
  a1[9] = 0;
  __memcpy(a1 + 10, a2, 0x2B1u);
  String::String((a1 + 97), a2 + 696);
  v4 = *(a2 + 720);
  v5 = *(a2 + 712);
  __asm { FMOV            V0.2S, #1.0 }
  a1[101] = 0;
  *(a1 + 800) = v4;
  v11 = *a1;
  a1[103] = 0;
  a1[102] = 0;
  *(a1 + 208) = 0;
  *(a1 + 848) = 0;
  a1[105] = _D0;
  a1[99] = v5;
  *(a1 + 213) = 0;
  return (*(v11 + 48))(a1, 1);
}
// D2E558: using guessed type void (__fastcall *off_D2E558[2])(wendelstein::MovieClipRenderer *__hidden this);

//----- (000000000042BCC4) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRenderer::tick(
        __int64 a1,
        float a2,
        long double a3,
        double a4,
        double a5,
        long double a6,
        __int64 a7,
        _QWORD *a8)
{
  long double v8; // q9
  long double v9; // q10
  __int64 v10; // x22
  __int64 v11; // x8
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9
  _QWORD *v14; // x24
  unsigned __int64 v17; // x1
  __int64 v18; // x19
  void (__fastcall **v19)(__int64, unsigned __int64); // t1
  __int64 v20; // x21
  __int64 v21; // x25
  __int64 v22; // x26
  unsigned __int64 v23; // x27
  __int64 v24; // x28
  long double v25; // q0
  unsigned int v26; // w8
  long double v27; // q4
  unsigned int v28; // w8
  float v29; // s14
  float v30; // s15
  long double v31; // q1
  long double v32; // q0
  __int64 v33; // x22
  float v34; // s0
  unsigned int v35; // w19
  char *v36; // x13
  char *v37; // x23
  char *v38; // x0
  char *v39; // x24
  char *v40; // x8
  float v41; // s1
  char *v42; // x9
  int v43; // w10
  unsigned int v44; // w11
  char *v45; // x8
  float v46; // s1
  unsigned int v47; // w9
  float32x2_t v48; // d0
  float v49; // s2
  float v50; // s3
  unsigned int v51; // w10
  float32x2_t *v52; // x10
  _QWORD *v53; // [xsp+8h] [xbp-B8h]
  char *v54; // [xsp+10h] [xbp-B0h]
  void **v55; // [xsp+18h] [xbp-A8h]

  v10 = *(a1 + 816);
  v11 = *(a1 + 808);
  v12 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v11) >> 4);
  v13 = 0x8E38E38E38E38E39LL * ((a8[1] - *a8) >> 2);
  v14 = a8;
  v17 = v13 - v12;
  v55 = (a1 + 808);
  if ( v13 != v12 )
  {
    if ( v13 <= v12 )
    {
      if ( v13 < v12 )
      {
        v18 = v11 - 0x5555555555555550LL * ((a8[1] - *a8) >> 2);
        while ( v18 != v10 )
        {
          v19 = *(v10 - 48);
          v10 -= 48;
          (*v19)(v10, v17);
        }
        *(a1 + 816) = v18;
      }
    }
    else
    {
      std::vector<scRingQueue<Vector3<float>>>::__append(v55, v17);
    }
  }
  v20 = *v14;
  if ( v14[1] != *v14 )
  {
    LODWORD(v8) = 1.0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 40;
    v53 = v14;
    do
    {
      v33 = *(a1 + 8);
      if ( *(a1 + 704) )
      {
        v34 = *(a1 + 708);
        if ( v34 > 0.0 )
        {
          v35 = (v34 * (1.0 / a2));
          v36 = *v55;
          v37 = *v55 + v24;
          if ( *(v37 - 3) != v35 )
          {
            v38 = *(v37 - 4);
            v39 = v37 - 24;
            v54 = *v55;
            if ( v37 - 24 != v38 && v38 )
              ___ZdaPv(v38);
            if ( v35 )
            {
              v39 = ___Znam(12LL * v35);
              __memset(v39, 0, 12 * ((12 * v35 - 12) / 0xC) + 12);
            }
            v36 = v54;
            *(v37 - 4) = v39;
            *(v37 - 3) = v35;
            v40 = &v54[v24];
            *(v40 - 1) = 0;
            *v40 = 0;
            v34 = *(a1 + 708);
            v14 = v53;
          }
          v41 = *(v20 + v21 + 24);
          if ( v41 > v34 )
          {
            v42 = &v36[v24];
            v43 = *&v36[v24 - 8];
            if ( v43 )
            {
              v44 = *(v42 - 1) + 1;
              *(v42 - 2) = v43 - 1;
              *(v42 - 1) = v44 % v35;
            }
          }
          if ( v41 < *(v20 + v21 + 28) )
          {
            v45 = &v36[v24];
            *&a6 = *(v20 + v21);
            v46 = *(v20 + v21 + 8);
            v47 = *&v36[v24 - 8];
            v48.n64_u64[0] = *(v33 + v22 + 12);
            v49 = *(v33 + v22 + 20);
            v50 = *(a1 + 840);
            if ( v47 >= v35 )
            {
              --v47;
              v51 = *(v45 - 1) + 1;
              *(v45 - 2) = v47;
              *(v45 - 1) = v51 % v35;
            }
            if ( v47 < v35 )
            {
              *&a6 = vsub_f32(*&a6, v48);
              v52 = (*&v36[v24 - 32] + 12LL * *&v36[v24]);
              v52->n64_u64[0] = vmla_n_f32(v48, *&a6, v50).n64_u64[0];
              v52[1].n64_f32[0] = v49 + ((v46 - v49) * v50);
              *&v36[v24] = (*&v36[v24] + 1) % *(v37 - 3);
              ++*(v45 - 2);
            }
          }
        }
      }
      *&v9 = fminf(*(v20 + v21 + 24) / *(v20 + v21 + 28), 1.0);
      LODWORD(a3) = 0;
      v25 = CubicBezier<float>::solveValue((a1 + 468), v9, a3, v8, 0.0001, a6);
      v26 = *(a1 + 836) - 1255572915 * *(v33 + v22);
      LODWORD(v27) = *(a1 + 496);
      v28 = 458671337 * (((v26 ^ (v26 >> 8)) + 1759714724) ^ (((v26 ^ (v26 >> 8)) + 1759714724) << 8));
      v29 = *&v27 + ((*(a1 + 492) + ((*(a1 + 488) + (*(a1 + 484) * *&v25)) * *&v25)) * *&v25);
      v30 = ((v28 ^ (v28 >> 8)) * 4.6566e-10) + -1.0;
      LODWORD(v31) = 0;
      v32 = CubicBezier<float>::solveValue((a1 + 524), v9, v31, v8, 0.0001, v27);
      LODWORD(a6) = *(a1 + 552);
      *(v33 + v22 + 4) = *(v33 + v22 + 4)
                       + ((v29
                         + (v30 * (*&a6 + ((*(a1 + 548) + ((*(a1 + 544) + (*(a1 + 540) * *&v32)) * *&v32)) * *&v32))))
                        * a2);
      v20 = *v14;
      ++v23;
      v22 += 24;
      v21 += 36;
      v24 += 48;
    }
    while ( v23 < 0x8E38E38E38E38E39LL * ((v14[1] - *v14) >> 2) );
  }
}
// 42BD80: variable 'v17' is possibly undefined
// 42BE00: variable 'v9' is possibly undefined
// 42BE00: variable 'a3' is possibly undefined
// 42BE00: variable 'v8' is possibly undefined
// 42BE00: variable 'a6' is possibly undefined
// 42BE80: variable 'v31' is possibly undefined
// 42BE80: variable 'v27' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000504538) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipRenderer::reset(__int64 result, char a2)
{
  __int64 v2; // x19

  v2 = result;
  if ( (a2 & 1) != 0 )
  {
    result = __rand();
    *(v2 + 836) = result;
  }
  *(v2 + 832) = 0;
  return result;
}

//----- (0000000000530208) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein17MovieClipRendererC1Ev'
__int64 __fastcall wendelstein::MovieClipRenderer::MovieClipRenderer(__int64 *a1)
{
  __int64 v2; // x8

  *a1 = off_D2E558;
  *(a1 + 1) = 0u;
  *(a1 + 3) = 0u;
  *(a1 + 5) = 0u;
  *(a1 + 7) = 0u;
  a1[9] = 0;
  wendelstein::MovieClipRenderer::Params::Params((a1 + 10));
  a1[103] = 0;
  *(a1 + 101) = 0u;
  v2 = *a1;
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 208) = 0;
  a1[105] = _D0;
  *(a1 + 848) = 0;
  *(a1 + 213) = 0;
  return (*(v2 + 48))(a1, 1);
}
// D2E558: using guessed type void (__fastcall *off_D2E558[2])(wendelstein::MovieClipRenderer *__hidden this);

//----- (0000000000864BC8) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRenderer::update(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        unsigned int a7,
        long double a8,
        float a9,
        __int64 a10,
        __int64 a11,
        float *a12,
        float32x2_t *a13)
{
  long double v13; // q8
  long double v15; // q10
  __int64 v16; // x10
  _QWORD *v17; // x23
  float32x2_t *v18; // x28
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x8
  unsigned __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x22
  float *v27; // x0
  float32x2_t *v28; // x8
  float v29; // s1
  __int64 v30; // x8
  __int64 v31; // x0
  int *v32; // x1
  unsigned __int64 v33; // x10
  unsigned __int64 v34; // x10
  __int64 v35; // x8
  int *v36; // x9
  int32x4_t v37; // q0
  int32x4_t *v38; // x11
  int32x4_t v39; // q1
  int32x4_t v40; // q2
  __int64 v41; // x12
  float v42; // s12
  long double v43; // q1
  long double v44; // q3
  long double v45; // q4
  float v46; // s11
  float v47; // s3
  float v48; // s5
  float v49; // s13
  float v50; // s0
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x19
  __int64 v54; // x21
  unsigned __int64 v55; // x25
  float32x2_t *v56; // x20
  __int64 v57; // x8
  float v58; // s0
  float v59; // s0
  long double v60; // q2
  float v61; // s0
  float v63; // s2
  float v68; // s3
  __int64 v69; // x23
  float *v70; // x22
  unsigned int v71; // w8
  unsigned int v72; // w8
  long double v73; // q0
  long double v74; // q1
  long double v75; // q4
  long double v76; // q0
  long double v77; // q1
  long double v78; // q4
  long double v79; // q0
  unsigned int v80; // w8
  float v81; // s11
  float v82; // s12
  long double v83; // q1
  long double v84; // q4
  long double v85; // q0
  long double v86; // q4
  float v87; // s13
  long double v88; // q1
  float v89; // s15
  float v90; // s14
  long double v91; // q1
  long double v92; // q4
  long double v93; // q0
  float *v94; // x22
  float v95; // t1
  long double v96; // q1
  long double v97; // q4
  long double v98; // q0
  long double v99; // q4
  long double v100; // q1
  long double v101; // q0
  float v102; // s11
  float v103; // s8
  int TotalFrames; // w0
  int v105; // w8
  int TimelineChildCount; // w0
  int v107; // w27
  int i; // w28
  __int64 TimelineChild; // x0
  __int64 v110; // x23
  float32x2_t v111; // d18
  __int64 Image; // x0
  __int64 v113; // x0
  long double v114; // q0
  long double v115; // q1
  long double v116; // q2
  long double v117; // q4
  __int128 v118; // q6
  __int64 v119; // x8
  unsigned int v120; // w10
  float v121; // s0
  float v122; // s13
  float v123; // s2
  float v124; // s2
  float v125; // s1
  _DWORD *v126; // x8
  int v127; // t1
  float v128; // s4
  __int64 v129; // x11
  __int64 v130; // x23
  _DWORD *v131; // x9
  __int64 v132; // x8
  float v133; // s0
  int v134; // w12
  float32x2_t *v135; // x8
  float v136; // s12
  float v137; // s14
  unsigned int v138; // w19
  __int64 v139; // x8
  float v140; // s8
  float v141; // s11
  int v142; // w25
  float v143; // s10
  float v144; // s1
  float v145; // s8
  float v146; // s9
  float v147; // s3
  float v148; // s0
  int v149; // w25
  unsigned int v150; // w8
  __int64 v151; // x21
  int v152; // w25
  float v153; // s3
  float v154; // s10
  float v155; // s11
  float v156; // s9
  float v157; // s8
  int v158; // w9
  int v159; // w10
  unsigned int v160; // w23
  unsigned int v161; // w26
  int v162; // w28
  float v163; // s1
  float v164; // s2
  float v165; // s1
  float v166; // s2
  float v167; // s2
  float v168; // s1
  unsigned int v169; // w2
  float v170; // s2
  float v171; // s1
  float v172; // s2
  float *v173; // x19
  unsigned int v174; // w8
  float v175; // s7
  float v176; // s15
  float v177; // s10
  unsigned int v178; // w8
  float v179; // s0
  float v180; // s12
  float v181; // s10
  float v182; // s14
  long double Width; // q0
  float v184; // s8
  float32x2_t v187; // d18
  float v188; // s4
  float v189; // s17
  float v190; // s11
  float v192; // s0
  float v195; // s15
  float v196; // s0
  __int64 *v197; // x27
  float v198; // s15
  float v199; // s8
  float v200; // s10
  float v201; // s0
  float v202; // s12
  float v203; // s14
  float v204; // s0
  float v205; // s0
  float *v206; // x8
  float v207; // s3
  float v208; // s14
  float32x2_t v209; // d0
  float v210; // s1
  float v211; // s2
  float v212; // s4
  float v213; // s7
  float v214; // s4
  __int128 v215; // q0
  __int128 v216; // q1
  __int128 v217; // q3
  float v218; // s0
  float *v219; // x8
  float v220; // s3
  float v221; // s12
  float32x2_t v222; // d0
  float v223; // s1
  float v224; // s2
  float v225; // s4
  __int128 v226; // q0
  __int128 v227; // q2
  __int128 v228; // q1
  long double v229; // q0
  long double v230; // q0
  int v231; // w8
  __int64 v232; // x9
  unsigned __int64 v233; // x10
  unsigned __int64 v234; // x11
  unsigned __int64 v235; // x12
  int v236; // w8
  bool v237; // w13
  unsigned __int64 v238; // x15
  unsigned int *v239; // x14
  unsigned int v240; // w17
  unsigned __int64 v241; // x10
  unsigned int *v242; // x9
  unsigned __int64 v243; // [xsp+10h] [xbp-4E0h]
  float v244; // [xsp+1Ch] [xbp-4D4h]
  int v246; // [xsp+28h] [xbp-4C8h]
  unsigned int v247; // [xsp+2Ch] [xbp-4C4h]
  float v249; // [xsp+38h] [xbp-4B8h]
  float v251; // [xsp+44h] [xbp-4ACh]
  float v252; // [xsp+48h] [xbp-4A8h]
  float v253; // [xsp+4Ch] [xbp-4A4h]
  unsigned __int64 v254; // [xsp+50h] [xbp-4A0h]
  _OWORD *v255; // [xsp+60h] [xbp-490h]
  __int64 *v256; // [xsp+68h] [xbp-488h]
  float v257; // [xsp+70h] [xbp-480h]
  float v258; // [xsp+74h] [xbp-47Ch]
  int v259; // [xsp+78h] [xbp-478h]
  int v260; // [xsp+C0h] [xbp-430h]
  _QWORD *v263; // [xsp+D0h] [xbp-420h]
  _DWORD *v264; // [xsp+D8h] [xbp-418h]
  __int64 *v265; // [xsp+E0h] [xbp-410h]
  int v266; // [xsp+ECh] [xbp-404h]
  _DWORD *v267; // [xsp+F0h] [xbp-400h]
  long double v269; // [xsp+100h] [xbp-3F0h]
  float v270; // [xsp+100h] [xbp-3F0h]
  __int128 v271; // [xsp+110h] [xbp-3E0h]
  __int128 v272; // [xsp+110h] [xbp-3E0h]
  float v273; // [xsp+110h] [xbp-3E0h]
  float v274; // [xsp+12Ch] [xbp-3C4h]
  float v275; // [xsp+130h] [xbp-3C0h]
  float v276; // [xsp+134h] [xbp-3BCh]
  float v277; // [xsp+138h] [xbp-3B8h]
  float v278; // [xsp+13Ch] [xbp-3B4h]
  int v279; // [xsp+140h] [xbp-3B0h]
  int v280; // [xsp+144h] [xbp-3ACh]
  float v281; // [xsp+148h] [xbp-3A8h]
  float v282; // [xsp+14Ch] [xbp-3A4h]
  bool v283; // [xsp+150h] [xbp-3A0h]
  float v284; // [xsp+154h] [xbp-39Ch]
  unsigned int v285; // [xsp+154h] [xbp-39Ch]
  float *v286; // [xsp+158h] [xbp-398h]
  unsigned int *v287; // [xsp+160h] [xbp-390h]
  float v288; // [xsp+168h] [xbp-388h]
  float v289; // [xsp+16Ch] [xbp-384h]
  float v290; // [xsp+170h] [xbp-380h]
  float v291; // [xsp+174h] [xbp-37Ch]
  float v292; // [xsp+178h] [xbp-378h]
  float v293; // [xsp+17Ch] [xbp-374h]
  float v294; // [xsp+180h] [xbp-370h]
  float v295; // [xsp+184h] [xbp-36Ch]
  float v296; // [xsp+188h] [xbp-368h]
  float v297; // [xsp+18Ch] [xbp-364h]
  float v298; // [xsp+190h] [xbp-360h]
  float v299; // [xsp+194h] [xbp-35Ch]
  float v300; // [xsp+198h] [xbp-358h]
  float v301; // [xsp+19Ch] [xbp-354h]
  float v302; // [xsp+1A0h] [xbp-350h]
  float v303; // [xsp+1A4h] [xbp-34Ch]
  float v304; // [xsp+1A8h] [xbp-348h]
  float v305; // [xsp+1ACh] [xbp-344h]
  float v306; // [xsp+1B0h] [xbp-340h]
  float v307; // [xsp+1B4h] [xbp-33Ch]
  float v308; // [xsp+1B8h] [xbp-338h]
  float v309; // [xsp+1BCh] [xbp-334h]
  float v310; // [xsp+1C0h] [xbp-330h]
  float v311; // [xsp+1C4h] [xbp-32Ch]
  float v312; // [xsp+1C8h] [xbp-328h]
  int v313; // [xsp+1CCh] [xbp-324h]
  int v314; // [xsp+1D0h] [xbp-320h]
  float v315; // [xsp+1D4h] [xbp-31Ch]
  float v316; // [xsp+1D8h] [xbp-318h]
  float v317; // [xsp+1DCh] [xbp-314h]
  float v318; // [xsp+1E0h] [xbp-310h]
  float v319; // [xsp+1E4h] [xbp-30Ch]
  float v320; // [xsp+1E8h] [xbp-308h]
  float v321; // [xsp+1ECh] [xbp-304h]
  float v322; // [xsp+1F0h] [xbp-300h]
  float v323; // [xsp+1F0h] [xbp-300h]
  float v324; // [xsp+1F4h] [xbp-2FCh]
  float v325; // [xsp+1F4h] [xbp-2FCh]
  float v326; // [xsp+1FCh] [xbp-2F4h]
  float v327; // [xsp+200h] [xbp-2F0h]
  float v328; // [xsp+200h] [xbp-2F0h]
  float v329; // [xsp+204h] [xbp-2ECh]
  float v330; // [xsp+204h] [xbp-2ECh]
  float v331; // [xsp+208h] [xbp-2E8h]
  float v332; // [xsp+208h] [xbp-2E8h]
  float v333; // [xsp+20Ch] [xbp-2E4h]
  float v334; // [xsp+20Ch] [xbp-2E4h]
  __int64 v335; // [xsp+210h] [xbp-2E0h]
  float32x2_t *v336; // [xsp+218h] [xbp-2D8h]
  float v337; // [xsp+218h] [xbp-2D8h]
  float v338; // [xsp+220h] [xbp-2D0h]
  float v339; // [xsp+224h] [xbp-2CCh]
  float v340; // [xsp+224h] [xbp-2CCh]
  unsigned __int64 v341; // [xsp+228h] [xbp-2C8h]
  __int64 v342; // [xsp+230h] [xbp-2C0h]
  float32x2_t *v343; // [xsp+238h] [xbp-2B8h]
  float v344; // [xsp+240h] [xbp-2B0h]
  long double v345; // [xsp+240h] [xbp-2B0h]
  float v346; // [xsp+25Ch] [xbp-294h]
  float v347; // [xsp+25Ch] [xbp-294h]
  float v348; // [xsp+260h] [xbp-290h]
  float v349; // [xsp+264h] [xbp-28Ch]
  float *v350; // [xsp+268h] [xbp-288h]
  float32x2_t x; // [xsp+270h] [xbp-280h]
  float32x2_t xa; // [xsp+270h] [xbp-280h]
  unsigned __int64 xb; // [xsp+270h] [xbp-280h]
  __int64 v354; // [xsp+290h] [xbp-260h] BYREF
  float v355; // [xsp+298h] [xbp-258h]
  __int64 v356; // [xsp+2A0h] [xbp-250h] BYREF
  float v357; // [xsp+2A8h] [xbp-248h]
  __int64 v358; // [xsp+2B0h] [xbp-240h] BYREF
  float v359; // [xsp+2B8h] [xbp-238h]
  __int64 v360; // [xsp+2C0h] [xbp-230h] BYREF
  float v361; // [xsp+2C8h] [xbp-228h]
  __int128 v362; // [xsp+2D0h] [xbp-220h] BYREF
  __int128 v363; // [xsp+2E0h] [xbp-210h]
  __int128 v364; // [xsp+2F0h] [xbp-200h]
  __int128 v365; // [xsp+300h] [xbp-1F0h]
  __int64 v366; // [xsp+310h] [xbp-1E0h] BYREF
  float v367; // [xsp+318h] [xbp-1D8h]
  __int64 v368; // [xsp+320h] [xbp-1D0h] BYREF
  float v369; // [xsp+328h] [xbp-1C8h]
  __int64 v370; // [xsp+330h] [xbp-1C0h] BYREF
  float v371; // [xsp+338h] [xbp-1B8h]
  __int64 v372; // [xsp+340h] [xbp-1B0h] BYREF
  float v373; // [xsp+348h] [xbp-1A8h]
  __int128 v374; // [xsp+350h] [xbp-1A0h] BYREF
  __int128 v375; // [xsp+360h] [xbp-190h]
  __int128 v376; // [xsp+370h] [xbp-180h]
  __int128 v377; // [xsp+380h] [xbp-170h]
  __int128 v378; // [xsp+390h] [xbp-160h] BYREF
  __int128 v379; // [xsp+3A0h] [xbp-150h]
  __int128 v380; // [xsp+3B0h] [xbp-140h]
  __int128 v381; // [xsp+3C0h] [xbp-130h]
  int v382; // [xsp+3D8h] [xbp-118h] BYREF
  __int16 v383; // [xsp+3DCh] [xbp-114h]
  char v384; // [xsp+3DEh] [xbp-112h]
  __int128 v385; // [xsp+3E0h] [xbp-110h] BYREF
  __int64 v386; // [xsp+3F0h] [xbp-100h]
  unsigned __int64 v387; // [xsp+400h] [xbp-F0h] BYREF
  float v388; // [xsp+408h] [xbp-E8h]
  float v389[4]; // [xsp+410h] [xbp-E0h] BYREF
  float v390[4]; // [xsp+420h] [xbp-D0h] BYREF
  float v391[4]; // [xsp+430h] [xbp-C0h] BYREF
  float v392[4]; // [xsp+440h] [xbp-B0h] BYREF
  __int64 v393; // [xsp+450h] [xbp-A0h] BYREF

  v244 = *&a8;
  v17 = (a1 + 32);
  v16 = *(a1 + 32);
  v18 = a13;
  v19 = 0x8E38E38E38E38E39LL * ((a5[1] - *a5) >> 2);
  v20 = (*(a1 + 40) - v16) >> 2;
  _CF = v19 >= v20;
  v24 = v19 - v20;
  if ( v24 != 0 && _CF )
  {
    std::vector<float>::__append(a1 + 32, v24);
    v19 = 0x8E38E38E38E38E39LL * ((a5[1] - *a5) >> 2);
  }
  else if ( !_CF )
  {
    *(a1 + 40) = v16 + 0x38E38E38E38E38E4LL * ((a5[1] - *a5) >> 2);
  }
  if ( v19 >= 1 )
  {
    v25 = 0;
    v26 = 0;
    do
    {
      v27 = xMatrix44::operator float const*(a11, a8);
      v28 = (*a5 + v25);
      v29 = a13[1].n64_f32[0] * v28[1].n64_f32[0];
      v387 = vmul_f32(a13->n64_u64[0], v28->n64_u64[0]).n64_u64[0];
      v388 = v29;
      *&a8 = xMatrix44::transformVector3fZ(v27, &v387);
      v25 += 36;
      *(*v17 + 4 * v26++) = LODWORD(a8);
      v30 = (a5[1] - *a5) >> 2;
      v19 = 0x8E38E38E38E38E39LL * v30;
    }
    while ( v26 < 954437177 * v30 );
  }
  v31 = *(a1 + 56);
  v32 = *(a1 + 64);
  v263 = (a1 + 56);
  v33 = (v32 - v31) >> 2;
  if ( v19 == v33 )
    goto LABEL_22;
  if ( v19 <= v33 )
  {
    if ( v19 < v33 )
    {
      v32 = (v31 + 4 * v19);
      *(a1 + 64) = v32;
    }
    if ( v31 == v32 )
      goto LABEL_22;
  }
  else
  {
    std::vector<int>::__append(v263, v19 - v33);
    v31 = *(a1 + 56);
    v32 = *(a1 + 64);
    if ( v31 == v32 )
      goto LABEL_22;
  }
  v34 = ((v32 - v31 - 4) >> 2) + 1;
  if ( v34 < 8 )
  {
    LODWORD(v35) = 0;
    v36 = v31;
    do
    {
LABEL_21:
      *v36++ = v35;
      LODWORD(v35) = v35 + 1;
    }
    while ( v32 != v36 );
    goto LABEL_22;
  }
  v37 = xmmword_B99860;
  v35 = v34 & 0x7FFFFFFFFFFFFFF8LL;
  v36 = (v31 + 4 * (v34 & 0x7FFFFFFFFFFFFFF8LL));
  v38 = (v31 + 16);
  v39.n128_u64[0] = 0x400000004LL;
  v39.n128_u64[1] = 0x400000004LL;
  v40.n128_u64[0] = 0x800000008LL;
  v40.n128_u64[1] = 0x800000008LL;
  v41 = v34 & 0x7FFFFFFFFFFFFFF8LL;
  do
  {
    v38[-1] = v37;
    *v38 = vaddq_s32(v37, v39);
    v37 = vaddq_s32(v37, v40);
    v41 -= 8;
    v38 += 2;
  }
  while ( v41 );
  if ( v34 != v35 )
    goto LABEL_21;
LABEL_22:
  v393 = a1;
  std::__sort<wendelstein::MovieClipRenderer::update(Stage &,bool,wendelstein::MovieClipRendererBucket &,std::vector<wendelstein::Particle> const&,MovieClip **,int,int,float,xMatrix44 const&,Vector3<float> const*,Vector3<float> const&,float)::$_0 &,int *>(
    v31,
    v32,
    &v393);
  v42 = -1.0;
  v288 = Utility::sqrt(((*a12 * *a12) + (a12[1] * a12[1])) + (a12[2] * a12[2]));
  switch ( *(a1 + 796) )
  {
    case 0:
      v260 = 0;
      *&v45 = a12[2];
      v46 = a12[3];
      v47 = a12[4];
      v48 = a12[5];
      *&v15 = *a12;
      v49 = a12[1];
      v251 = v48;
      v252 = *&v45;
      v344 = -((v47 * *&v45) - (v48 * v49));
      *&_Q9 = -((v48 * *a12) - (v46 * *&v45));
      v253 = v47;
      *&v13 = -((v46 * v49) - (v47 * *a12));
      goto LABEL_40;
    case 1:
      LODWORD(v15) = *a11;
      v49 = *(a11 + 16);
      LODWORD(v45) = *(a11 + 32);
      LODWORD(_Q9) = *(a11 + 24);
      LODWORD(v13) = *(a11 + 40);
      v46 = -*(a11 + 4);
      if ( *(a1 + 800) )
      {
        v260 = 0;
        *&v45 = *&v45 * v288;
        *&v15 = *&v15 * v288;
        v49 = v49 * v288;
        v46 = v288 * v46;
        v252 = *&v45;
        v253 = v288 * -*(a11 + 20);
        v251 = v288 * -*(a11 + 36);
        v344 = *(a11 + 8) * v288;
        *&_Q9 = *&_Q9 * v288;
        *&v13 = *&v13 * v288;
      }
      else
      {
        v251 = -*(a11 + 36);
        v252 = *(a11 + 32);
        v253 = -*(a11 + 20);
        v344 = *(a11 + 8);
        v260 = 0;
      }
      goto LABEL_40;
    case 2:
      LODWORD(v45) = 0;
      if ( *(a1 + 800) )
        *&v13 = v288;
      else
        *&v13 = 1.0;
      if ( *(a1 + 800) )
        v46 = 0.0;
      else
        v46 = -0.0;
      if ( *(a1 + 800) )
        v50 = -v288;
      else
        v50 = -1.0;
      v260 = 0;
      LODWORD(_Q9) = 0;
      v49 = 0.0;
      v344 = 0.0;
      v253 = v50;
      v251 = v46;
      v15 = v13;
      goto LABEL_39;
    case 3:
      v344 = 0.0;
      v260 = 1;
      goto LABEL_38;
    default:
      v344 = 0.0;
      v260 = 0;
LABEL_38:
      LODWORD(_Q9) = 0;
      LODWORD(v13) = 0;
      v46 = 0.0;
      v253 = 0.0;
      LODWORD(v15) = 0;
      v49 = 0.0;
      v251 = 0.0;
LABEL_39:
      v252 = 0.0;
LABEL_40:
      v51 = *(a4 + 80);
      v52 = *(a4 + 88);
      *(a2 + 1936) = a4;
      v386 = 0;
      v383 = 0;
      v384 = 0;
      v382 = -1;
      v385 = xmmword_B99510;
      if ( (954437177 * ((a5[1] - *a5) >> 2)) < 1 )
        goto LABEL_136;
      v264 = (a1 + 776);
      v255 = (a4 + 16);
      v256 = a5;
      v249 = 1.0 / v244;
      v53 = *a5;
      v54 = 0;
      v254 = 0xAAAAAAAAAAAAAAABLL * ((v52 - v51) >> 3);
      v243 = ~v254;
      break;
  }
  do
  {
    v55 = *(*v263 + 4 * v54);
    v56 = (v53 + 36 * v55);
    if ( v260 && *(a1 + 796) == 3 )
    {
      v57 = v53 + 36 * v55;
      *&v45 = v18->n64_u64[0];
      *&v44 = vmul_f32(v18->n64_u64[0], vsub_f32(v56->n64_u64[0], *(v57 + 12)));
      *&v13 = v18[1].n64_f32[0] * (*(v57 + 8) - *(v57 + 20));
      *&v43 = vmul_f32(*&v44, *&v44);
      v58 = vaddv_f32(*&v43) + (*&v13 * *&v13);
      if ( v58 <= 0.00001 )
      {
        _Q0 = v44;
      }
      else
      {
        v345 = v44;
        v59 = Utility::sqrt(v58);
        *(&v60 + 1) = *(&v345 + 1);
        v61 = 1.0 / v59;
        *&v60 = vmul_n_f32(*&v345, v61);
        *&v13 = v61 * *&v13;
        _Q0 = v60;
      }
      LODWORD(_Q9) = DWORD1(_Q0);
      v46 = vmuls_n_f32(*&v13, *&_Q0);
      *&v15 = -*(&_Q0 + 1);
      v63 = vmuls_lane_f32(*&v13, *&_Q0, 1);
      __asm { FMLS            S1, S9, V0.S[1] }
      if ( *(a1 + 800) )
      {
        v68 = _S1;
        v252 = 0.0;
        v43 = _Q0;
        *&v15 = v288 * *&v15;
        v46 = v46 * v288;
        *&_Q9 = *(&_Q0 + 1) * v288;
        *&v13 = *&v13 * v288;
        v49 = *&_Q0 * v288;
        v253 = v63 * v288;
        v251 = v68 * v288;
        v344 = *&_Q0 * v288;
      }
      else
      {
        v251 = _S1;
        v252 = 0.0;
        v253 = v63;
        v344 = *&_Q0;
        v49 = *&_Q0;
      }
    }
    v69 = *(a1 + 8) + 24 * v55;
    v70 = (v53 + 36 * v55);
    v71 = *(a1 + 836) - 1255572915 * *v69;
    v341 = v55;
    v72 = 458671337 * (((v71 ^ (v71 >> 8)) + 1759714724) ^ (((v71 ^ (v71 >> 8)) + 1759714724) << 8));
    v342 = v54;
    v290 = v49;
    v291 = v46;
    v292 = *&v15;
    v348 = *&_Q9;
    v349 = *&v13;
    v335 = *(a1 + 8);
    v336 = v70;
    v343 = *(a6 + 8LL * ((v72 ^ (v72 >> 8)) % a7));
    LODWORD(_Q9) = 1.0;
    *&v15 = fminf(v70[6] / v70[7], 1.0);
    LODWORD(v43) = 0;
    v73 = CubicBezier<float>::solveValue((a1 + 356), v15, v43, _Q9, 0.0001, v45);
    v324 = *&v73;
    LODWORD(v74) = 0;
    v316 = *(a1 + 372);
    v314 = *v69;
    v315 = *(a1 + 376);
    v313 = *(a1 + 836);
    v322 = *(a1 + 380);
    v318 = *(a1 + 384);
    v317 = *(v69 + 4);
    v76 = CubicBezier<float>::solveValue((a1 + 412), v15, v74, _Q9, 0.0001, v75);
    v320 = *&v76;
    v312 = *(a1 + 428);
    v311 = *(a1 + 432);
    v319 = *(a1 + 436);
    v321 = *(a1 + 440);
    LODWORD(v77) = 0;
    v79 = CubicBezier<float>::solveValue((a1 + 84), v15, v77, _Q9, 0.0001, v78);
    v80 = ((*(a1 + 836) - 1255572915 * *v69) ^ ((*(a1 + 836) - 1255572915 * *v69) >> 8)) + 1759714724;
    v81 = *(a1 + 112) + ((*(a1 + 108) + ((*(a1 + 104) + (*(a1 + 100) * *&v79)) * *&v79)) * *&v79);
    v82 = v42 + (((458671337 * (v80 ^ (v80 << 8))) ^ ((458671337 * (v80 ^ (v80 << 8))) >> 8)) * 4.6566e-10);
    LODWORD(v83) = 0;
    v85 = CubicBezier<float>::solveValue((a1 + 140), v15, v83, _Q9, 0.0001, v84);
    LODWORD(v86) = *(a1 + 168);
    v87 = *&v86 + ((*(a1 + 164) + ((*(a1 + 160) + (*(a1 + 156) * *&v85)) * *&v85)) * *&v85);
    LODWORD(v88) = 0;
    v346 = *(a1 + 80);
    LODWORD(v89) = COERCE_UNSIGNED_INT128(CubicBezier<float>::solveValue((a1 + 196), v15, v88, _Q9, 0.0001, v86));
    v303 = *(a1 + 212);
    v302 = *(a1 + 216);
    v301 = *(a1 + 220);
    v299 = *(a1 + 224);
    v298 = *(a1 + 228);
    v297 = *(a1 + 232);
    v309 = *(a1 + 236);
    v308 = *(a1 + 240);
    v307 = *(a1 + 244);
    v350 = v70 + 6;
    v286 = v70 + 7;
    v310 = *(a1 + 248);
    v306 = *(a1 + 252);
    v305 = *(a1 + 256);
    v90 = ((*(a1 + 700) - v70[7]) + fminf(v70[6], v70[7])) / *(a1 + 700);
    LODWORD(v91) = 0;
    v93 = CubicBezier<float>::solveValue((a1 + 300), v15, v91, _Q9, 0.0001, v92);
    v304 = *&v93;
    v294 = *(a1 + 316);
    v293 = *(a1 + 320);
    v296 = *(a1 + 324);
    v300 = *(a1 + 328);
    v289 = *(a1 + 844);
    v95 = v70[2];
    v94 = v70 + 2;
    v282 = v95;
    *&v96 = *(v94 + 1);
    v281 = v94[3];
    x.n64_u64[0] = vsub_f32(v56->n64_u64[0], *&v96).n64_u64[0];
    LODWORD(v96) = 0;
    v98 = CubicBezier<float>::solveValue((a1 + 584), v15, v96, _Q9, 0.0001, v97);
    LODWORD(v99) = *(a1 + 612);
    v280 = *v69;
    v295 = *&v99 + ((*(a1 + 608) + ((*(a1 + 604) + (*(a1 + 600) * *&v98)) * *&v98)) * *&v98);
    LODWORD(v100) = 0;
    v279 = *(a1 + 836);
    v101 = CubicBezier<float>::solveValue((a1 + 640), v15, v100, _Q9, 0.0001, v99);
    v276 = *&v101;
    v275 = *(a1 + 656);
    v274 = *(a1 + 660);
    v283 = v295 > 0.0 || *(a1 + 580) == 0;
    v277 = *(a1 + 664);
    v278 = *(a1 + 668);
    if ( v295 <= 0.0 && *(a1 + 580) != 0 && vaddv_f32(vmul_f32(x, x)) > 0.0 )
      *(v335 + 24 * v55 + 8) = __atan2f(x.n64_f32[1], x.n64_f32[0]);
    v102 = v81 + (v82 * v87);
    v103 = fmaxf(v90, 0.0);
    if ( *(a1 + 696) )
    {
      MovieClip::gotoAbsoluteTimeRecursive(v343, *v350);
    }
    else
    {
      TotalFrames = MovieClip::getTotalFrames(v343);
      v105 = (*&v15 * TotalFrames);
      if ( TotalFrames - 1 < v105 )
        v105 = TotalFrames - 1;
      MovieClip::gotoAndStopFrameIndex(v343, v105 & ~(v105 >> 31));
      TimelineChildCount = MovieClip::getTimelineChildCount(v343);
      if ( TimelineChildCount >= 1 )
      {
        v107 = TimelineChildCount;
        for ( i = 0; i != v107; ++i )
        {
          TimelineChild = MovieClip::getTimelineChild(v343, i);
          if ( TimelineChild )
          {
            v110 = TimelineChild;
            if ( ((*(*TimelineChild + 120LL))(TimelineChild) & 1) != 0 )
              MovieClip::gotoAbsoluteTimeRecursive(v110, *v350);
          }
        }
      }
    }
    v338 = v102 * v346;
    v326 = 1.0 - v103;
    xMatrix44::xMatrix44(&v378);
    v18 = a13;
    v111.n64_u64[0] = x.n64_u64[0];
    if ( *(a1 + 704) )
    {
      if ( *v264 )
      {
        Image = GLImageRef::getImage(v264);
        v111.n64_u64[0] = x.n64_u64[0];
        if ( Image )
        {
          v113 = GLImageRef::getImage(v264);
          wendelstein::MovieClipRendererBucket::prepareBucketFor(a4, v113, 1);
          v119 = *(a1 + 808);
          v111.n64_u64[0] = x.n64_u64[0];
          if ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 816) - v119) >> 4) > v55 )
          {
            v120 = *(v119 + 48 * v55 + 32);
            if ( v120 >= 2 )
            {
              v121 = *(a1 + 708);
              v122 = 0.0;
              v123 = 0.0;
              if ( *(a1 + 768) )
              {
                v124 = *v350;
                v125 = v121 - (v120 * v244);
                if ( *v350 > v121 )
                  v125 = 0.0;
                if ( *v350 < v121 && v124 > *v286 )
                  v125 = v125 + (((*v286 - v124) / (v121 - *v286)) * v125);
                v123 = v125 / v121;
              }
              v126 = (v119 + 48 * v55);
              v127 = v126[10];
              v126 += 10;
              v128 = 1.0 / (v121 * v249);
              v266 = v127;
              v129 = *(v126 - 1);
              v130 = *(v126 - 4);
              v267 = v126;
              v131 = v126;
              v265 = (v126 - 8);
              v132 = v130 + 12 * v129;
              *&v115 = *v132;
              v133 = *(v132 + 8);
              v258 = v128;
              v134 = 0;
              v287 = v131 - 3;
              v135 = (v130 + 12LL * ((v129 + 1) % *(v131 - 3)));
              v333 = 0.0;
              v331 = 0.0;
              v257 = *(a1 + 840) * v338;
              v329 = 0.0;
              v136 = -(v135[1].n64_f32[0] - (v133 * 2.0));
              DWORD1(v116) = 0x40000000;
              v137 = 0.0;
              *&v118 = vmla_f32(vneg_f32(v135->n64_u64[0]), 0x4000000040000000LL, *&v115);
              v138 = v129;
              v339 = 1.0 - v123;
              v347 = 1.0 - v123;
              v284 = 1.0 - v123;
              v246 = ((v326 * 255.0) << 24) | 0xFFFFFF;
              v247 = v129 + 1;
              v327 = 0.0;
              v259 = v129;
              while ( 1 )
              {
                *&v117 = vsub_f32(*&v115, *&v118);
                v140 = v133 - v136;
                *&v114 = vmul_f32(*&v117, *&v117);
                *&v114 = vaddv_f32(*&v114) + (v140 * v140);
                v141 = *(&v117 + 1);
                if ( *&v114 >= 0.000001 )
                {
                  *&v115 = vceqz_f32(*&v117);
                  if ( (LOBYTE(v115) & 1) != 0 && (BYTE4(v115) & 1) != 0 && v140 == 0.0 )
                  {
                    if ( ZN6Assert7g_falseE )
                    {
                      while ( 1 )
                        ;
                    }
                  }
                  else
                  {
                    v142 = v134;
                    v269 = v117;
                    v271 = v118;
                    *&v114 = Utility::sqrt(*&v114);
                    v117 = v269;
                    v118 = v271;
                    v111.n64_u64[0] = x.n64_u64[0];
                    *&v114 = 1.0 / *&v114;
                    v134 = v142;
                    *&v117 = *&v114 * *&v269;
                    v141 = *&v114 * v141;
                    v140 = *&v114 * v140;
                  }
                }
                v143 = -((v141 * v349) - (v140 * v348));
                v144 = v140 * v344;
                v145 = -((*&v117 * v348) - (v141 * v344));
                v146 = -(v144 - (*&v117 * v349));
                *&v115 = v143 * v143;
                v147 = v145 * v145;
                *&v116 = v146 * v146;
                v148 = (v146 * v146) + ((v143 * v143) + (v145 * v145));
                LODWORD(v117) = 897988541;
                if ( v148 >= 0.000001 )
                {
                  if ( v145 == 0.0 && v143 == 0.0 && v146 == 0.0 )
                  {
                    if ( ZN6Assert7g_falseE )
                    {
                      while ( 1 )
                        ;
                    }
                  }
                  else
                  {
                    v149 = v134;
                    v272 = v118;
                    *&v114 = Utility::sqrt(v148);
                    v118 = v272;
                    v111.n64_u64[0] = x.n64_u64[0];
                    *&v114 = 1.0 / *&v114;
                    v143 = *&v114 * v143;
                    v146 = *&v114 * v146;
                    v145 = *&v114 * v145;
                    v134 = v149;
                    *&v115 = v143 * v143;
                    *&v116 = v146 * v146;
                    v147 = v145 * v145;
                  }
                }
                if ( (*&v116 + (v147 + *&v115)) < 0.000001 && ((v150 = *v287, v134) || v138 != v247 % v150) )
                {
                  v172 = v339;
                  v157 = v333;
                  v156 = v331;
                  v155 = v329;
                  v154 = v327;
                }
                else
                {
                  *&v114 = v347;
                  v151 = v130 + 12LL * v138;
                  LODWORD(v115) = 0;
                  LODWORD(v116) = 1.0;
                  v270 = v137;
                  v273 = v122;
                  v152 = v134;
                  v114 = CubicBezier<float>::solveValue((a1 + 712), v114, v115, v116, 0.0001, v117);
                  *&v118 = *v151;
                  v136 = *(v151 + 8);
                  LODWORD(v116) = HIDWORD(*v151);
                  *&v114 = v257
                         * (*(a1 + 740) + ((*(a1 + 736) + ((*(a1 + 732) + (*(a1 + 728) * *&v114)) * *&v114)) * *&v114));
                  *&v115 = *&v114 * v143;
                  v153 = *&v114 * v146;
                  *&v114 = *&v114 * v145;
                  v154 = *&v115 + COERCE_FLOAT(*v151);
                  v155 = v153 + *&v116;
                  v156 = *&v114 + v136;
                  v157 = COERCE_FLOAT(*v151) - *&v115;
                  v137 = *&v116 - v153;
                  v122 = v136 - *&v114;
                  if ( v138 != v259 || (v134 = v152, v152) )
                  {
                    v158 = (v347 * 65535.0);
                    v159 = (v284 * 65535.0);
                    v160 = v158 << 16;
                    v161 = (v158 << 16) | 0xFFFF;
                    v285 = v159 << 16;
                    v162 = (v159 << 16) | 0xFFFF;
                    (*(*a4 + 24LL))(a4);
                    v163 = a13->n64_f32[1] * v155;
                    v164 = a13[1].n64_f32[0];
                    v392[0] = a13->n64_f32[0] * v154;
                    v392[1] = v163;
                    v392[2] = v164 * v156;
                    wendelstein::MovieClipRendererBucket::addVertexRaw(a4, v392, v160, v246, 0);
                    v165 = a13->n64_f32[1] * v137;
                    v166 = a13[1].n64_f32[0];
                    v391[0] = a13->n64_f32[0] * v157;
                    v391[1] = v165;
                    v391[2] = v166 * v122;
                    wendelstein::MovieClipRendererBucket::addVertexRaw(a4, v391, v161, v246, 0);
                    v167 = a13[1].n64_f32[0];
                    v168 = a13->n64_f32[1] * v329;
                    v390[0] = a13->n64_f32[0] * v327;
                    v390[1] = v168;
                    v390[2] = v167 * v331;
                    wendelstein::MovieClipRendererBucket::addVertexRaw(a4, v390, v285, v246, 0);
                    v56 = v336;
                    v169 = v162;
                    v18 = a13;
                    v170 = a13[1].n64_f32[0];
                    v171 = a13->n64_f32[1] * v270;
                    v389[0] = a13->n64_f32[0] * v333;
                    v389[1] = v171;
                    v389[2] = v170 * v273;
                    wendelstein::MovieClipRendererBucket::addVertexRaw(a4, v389, v169, v246, 0);
                    *&v118 = *v151;
                    v136 = *(v151 + 8);
                    v134 = v152;
                  }
                  v54 = v342;
                  v150 = *v287;
                  v111.n64_u64[0] = x.n64_u64[0];
                  v172 = v347 - v258;
                  v347 = v347 - v258;
                  v284 = v339;
                }
                v138 = (v138 + 1) % v150;
                if ( v138 == *v267 )
                  v134 = 1;
                if ( v138 == v266 && v134 == 1 )
                  break;
                v339 = v172;
                v333 = v157;
                v331 = v156;
                v130 = *v265;
                v329 = v155;
                v327 = v154;
                v139 = *v265 + 12LL * v138;
                *&v115 = *v139;
                v133 = *(v139 + 8);
              }
            }
          }
        }
      }
    }
    v173 = v94 - 1;
    v174 = ((v313 - 1255572915 * v314) ^ ((v313 - 1255572915 * v314) >> 8)) + 1759714724;
    v175 = v310 + ((v309 + ((v299 + (v303 * v89)) * v89)) * v89);
    v340 = v306 + ((v308 + ((v298 + (v302 * v89)) * v89)) * v89);
    v176 = v305 + ((v307 + ((v297 + (v301 * v89)) * v89)) * v89);
    v337 = v175;
    v177 = ((v317 + v318) + ((v322 + ((v315 + (v316 * v324)) * v324)) * v324))
         + (((((458671337 * (v174 ^ (v174 << 8))) ^ ((458671337 * (v174 ^ (v174 << 8))) >> 8)) * 4.6566e-10) + -1.0)
          * (v321 + ((v319 + ((v311 + (v312 * v320)) * v320)) * v320)));
    if ( v295 <= 0.0 )
    {
      v219 = (v335 + 24 * v341);
      v220 = *(a1 + 840);
      v221 = v177;
      *&v15 = v292;
      v46 = v291;
      v49 = v290;
      v222.n64_f32[0] = v219[3] + (v220 * (v56->n64_f32[0] - v219[3]));
      v223 = v219[4] + (v220 * (*v173 - v219[4]));
      v224 = v219[5] + ((*v94 - v219[5]) * v220);
      if ( *(a1 + 848) )
      {
        v223 = v223 + (*(a1 + 852) * v224);
        v224 = 0.0;
      }
      *&v13 = v349;
      *&_Q9 = v348;
      *&v360 = v220 * v292;
      *(&v360 + 1) = v220 * v290;
      v361 = v220 * v252;
      *&v358 = v220 * v291;
      v359 = v220 * v251;
      *(&v358 + 1) = v220 * v253;
      *&v356 = v220 * v344;
      v357 = v220 * v349;
      *(&v356 + 1) = v220 * v348;
      v225 = v18[1].n64_f32[0];
      v197 = v256;
      v208 = v289;
      v222.n64_f32[1] = v223;
      v354 = vmul_f32(v18->n64_u64[0], v222).n64_i64[0];
      v355 = v225 * v224;
      xMatrix44::xMatrix44(&v362, &v360, &v358, &v356, &v354, 0.0, 0.0, 0.0, 1.0);
      v227 = v364;
      v226 = v365;
      v228 = v363;
      v380 = v364;
      v381 = v365;
      v378 = v362;
      v379 = v363;
      *v255 = v362;
      *(a4 + 32) = v228;
      *(a4 + 48) = v227;
      *(a4 + 64) = v226;
      if ( v283 )
        v218 = v221;
      else
        v218 = (v221 + a9) + (*(v335 + 24 * v341 + 8) * 57.296);
      v42 = -1.0;
    }
    else
    {
      v325 = v56->n64_f32[0];
      v178 = ((v279 - 1255572915 * v280) ^ ((v279 - 1255572915 * v280) >> 8)) + 1759714724;
      v330 = v177;
      v323 = *v173;
      v328 = *v94;
      v179 = fminf(
               *v350,
               fmaxf(
                 v295
               + (((((458671337 * (v178 ^ (v178 << 8))) ^ ((458671337 * (v178 ^ (v178 << 8))) >> 8)) * 4.6566e-10) + -1.0)
                * (v278 + ((v277 + ((v274 + (v275 * v276)) * v276)) * v276))),
                 0.0))
           * v249;
      v180 = vmuls_n_f32(v179, v111.n64_f32[0]);
      v181 = vmuls_lane_f32(v179, v111, 1);
      v182 = v179 * (v282 - v281);
      Width = DisplayObject::getWidth(v343);
      v334 = (*&Width * v338) * (1.0 / v288);
      v184 = Utility::sqrt(((v180 * v180) + (v181 * v181)) + (v182 * v182));
      _S5 = v349;
      _D3.n64_u64[0] = vmul_f32(v18->n64_u64[0], x).n64_u64[0];
      v187.n64_u64[0] = vneg_f32(_D3).n64_u64[0];
      v188 = v18[1].n64_f32[0] * (v282 - v281);
      v189 = -v188;
      v190 = -(vmuls_lane_f32(v349, v187, 1) + (v348 * v188));
      _S1 = v344;
      v192 = vaddv_f32(vmul_f32(_D3, _D3)) + (v188 * v188);
      __asm { FMLS            S9, S5, V3.S[0] }
      __asm { FMLS            S13, S1, V3.S[1] }
      v332 = v176;
      if ( !(_NF ^ _VF | _ZF) )
      {
        v195 = -v188;
        xa.n64_u64[0] = v187.n64_u64[0];
        v196 = 1.0 / Utility::sqrt(v192);
        v187.n64_u64[0] = vmul_n_f32(xa, v196).n64_u64[0];
        v189 = v196 * v195;
      }
      v197 = v256;
      v198 = v334 + (v184 * v288);
      v199 = v325 - v180;
      v200 = v323 - v181;
      v201 = ((_S13 * _S13) + (v190 * v190)) + (_S9 * _S9);
      v202 = v328 - v182;
      if ( v201 > 0.00001 )
      {
        v203 = v189;
        xb = v187.n64_u64[0];
        v204 = Utility::sqrt(v201);
        v187.n64_u64[0] = xb;
        v205 = 1.0 / v204;
        v189 = v203;
        v190 = v205 * v190;
        _S9 = v205 * _S9;
        _S13 = v205 * _S13;
      }
      v206 = (v335 + 24 * v341);
      v207 = *(a1 + 840);
      v208 = v289;
      v209.n64_f32[0] = v206[3] + (v207 * -(v206[3] - ((v199 + v56->n64_f32[0]) * 0.5)));
      v210 = v206[4] + (v207 * -(v206[4] - ((v200 + *v173) * 0.5)));
      v211 = v206[5] + (-(v206[5] - ((v202 + *v94) * 0.5)) * v207);
      if ( *(a1 + 848) )
      {
        v210 = v210 + (*(a1 + 852) * v211);
        v211 = 0.0;
      }
      *&v13 = v349;
      v212 = ((v198 * v288) * v207) / v334;
      *&v368 = v207 * v344;
      *&v15 = v292;
      v213 = (v207 * v288) * _S9;
      *&_Q9 = v348;
      *&v370 = (v207 * v288) * v190;
      v369 = v207 * v349;
      *(&v368 + 1) = v207 * v348;
      v371 = (v207 * v288) * _S13;
      *(&v370 + 1) = v213;
      v372 = vmul_n_f32(v187, v212).n64_i64[0];
      v373 = v212 * v189;
      v214 = v18[1].n64_f32[0];
      v176 = v332;
      v209.n64_f32[1] = v210;
      v366 = vmul_f32(v18->n64_u64[0], v209).n64_i64[0];
      v367 = v214 * v211;
      v42 = -1.0;
      xMatrix44::xMatrix44(&v374, &v372, &v370, &v368, &v366, 0.0, 0.0, 0.0, 1.0);
      v215 = v377;
      v217 = v374;
      v216 = v375;
      v380 = v376;
      v381 = v377;
      v378 = v374;
      v379 = v375;
      *(a4 + 48) = v376;
      *(a4 + 64) = v215;
      *v255 = v217;
      *(a4 + 32) = v216;
      v46 = v291;
      v49 = v290;
      v218 = v330;
    }
    Matrix2x3::rotate(&v385, v218, v338, v338);
    LOBYTE(v382) = (v337 * 255.0);
    BYTE1(v382) = (v340 * 255.0);
    HIBYTE(v382) = (((v326 * 255.0) * v208) * (v300 + ((v296 + ((v293 + (v294 * v304)) * v304)) * v304)));
    BYTE2(v382) = (v176 * 255.0);
    if ( !*(a1 + 704) || *v350 <= *v286 )
    {
      if ( (a3 & 1) != 0 )
      {
        Stage::addChild(a2, v343);
        LODWORD(v230) = 0;
        MovieClip::render(v343, &v385, &v382, 3, v230);
        Stage::removeChild(a2, v343);
        v231 = *(a1 + 792);
        if ( !v231 )
          goto LABEL_42;
      }
      else
      {
        LODWORD(v229) = 0;
        MovieClip::render(v343, &v385, &v382, 3, v229);
        v231 = *(a1 + 792);
        if ( !v231 )
          goto LABEL_42;
      }
      v232 = *(a4 + 80);
      v233 = 0xAAAAAAAAAAAAAAABLL * ((*(a4 + 88) - v232) >> 3);
      v234 = v233 - v254;
      if ( v233 > v254 )
      {
        v235 = v254;
        v236 = (v231 << 7) - 128;
        if ( v234 < 2 )
          goto LABEL_131;
        v237 = !is_mul_ok(v233 + v243, 0x18u);
        v235 = v254;
        if ( 24 * (v233 + v243) > ~(v232 + 24 * v254 + 8) )
          goto LABEL_131;
        v235 = v254;
        if ( v237 )
          goto LABEL_131;
        v238 = v234 & 0xFFFFFFFFFFFFFFFELL;
        v239 = (v232 + 24 * (v254 + 1) + 8);
        v235 = v254 + (v234 & 0xFFFFFFFFFFFFFFFELL);
        do
        {
          v238 -= 2LL;
          v240 = *v239 & 0xFFFFFC7F | v236;
          *(v239 - 6) = *(v239 - 6) & 0xFFFFFC7F | v236;
          *v239 = v240;
          v239 += 12;
        }
        while ( v238 );
        if ( v234 != (v234 & 0xFFFFFFFFFFFFFFFELL) )
        {
LABEL_131:
          v241 = v233 - v235;
          v242 = (v232 + 24 * v235 + 8);
          do
          {
            --v241;
            *v242 = *v242 & 0xFFFFFC7F | v236;
            v242 += 6;
          }
          while ( v241 );
        }
      }
    }
LABEL_42:
    v53 = *v197;
    ++v54;
  }
  while ( v54 < (954437177 * ((v197[1] - *v197) >> 2)) );
LABEL_136:
  *(a2 + 1936) = 0;
}
// 864CB0: variable 'a8' is possibly undefined
// 864F20: variable 'v13' is possibly undefined
// 865108: variable 'v44' is possibly undefined
// 865270: variable 'v15' is possibly undefined
// 865270: variable 'v43' is possibly undefined
// 865270: variable '_Q9' is possibly undefined
// 865270: variable 'v45' is possibly undefined
// 8652CC: variable 'v74' is possibly undefined
// 8652CC: variable 'v75' is possibly undefined
// 865308: variable 'v77' is possibly undefined
// 865308: variable 'v78' is possibly undefined
// 865360: variable 'v83' is possibly undefined
// 865360: variable 'v84' is possibly undefined
// 865394: variable 'v88' is possibly undefined
// 865394: variable 'v86' is possibly undefined
// 865434: variable 'v91' is possibly undefined
// 865434: variable 'v92' is possibly undefined
// 86549C: variable 'v96' is possibly undefined
// 86549C: variable 'v97' is possibly undefined
// 8654EC: variable 'v100' is possibly undefined
// 8654EC: variable 'v99' is possibly undefined
// 8658D0: variable 'v117' is possibly undefined
// 8658D0: variable 'v118' is possibly undefined
// 8659FC: variable 'v114' is possibly undefined
// 8659FC: variable 'v115' is possibly undefined
// 8659FC: variable 'v116' is possibly undefined
// 8662D4: variable 'v230' is possibly undefined
// 866304: variable 'v229' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 7654DC: using guessed type __int64 __fastcall GLImageRef::getImage(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// B99510: using guessed type __int128 xmmword_B99510;
// B99860: using guessed type __int128 xmmword_B99860;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009A9F90) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRenderer::remove(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x20
  __int64 v5; // x23
  __int64 v6; // x8
  unsigned __int64 v7; // x10
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x1
  _QWORD *v10; // x22
  __int64 v11; // x21
  void (__fastcall **v12)(__int64, unsigned __int64); // t1
  __int64 v13; // x22
  __int64 v14; // x21
  void *v15; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  int v18; // w9
  void (__fastcall **v19)(__int64, unsigned __int64); // t1
  __int64 v20; // x9
  __int64 v21; // x20
  signed __int64 v22; // x2
  unsigned __int64 v23; // x21

  LODWORD(v4) = a3;
  if ( *(a1 + 704) )
  {
    v5 = *(a1 + 816);
    v6 = *(a1 + 808);
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v6) >> 4);
    v8 = 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - *(a1 + 8)) >> 3);
    v9 = v8 - v7;
    v10 = (a1 + 808);
    v11 = v5;
    if ( v8 != v7 )
    {
      if ( v8 <= v7 )
      {
        v11 = *(a1 + 816);
        if ( v8 < v7 )
        {
          v11 = v6 + 16 * ((*(a1 + 16) - *(a1 + 8)) >> 3);
          while ( v11 != v5 )
          {
            v12 = *(v5 - 48);
            v5 -= 48;
            (*v12)(v5, v9);
          }
          *(a1 + 816) = v11;
        }
      }
      else
      {
        std::vector<scRingQueue<Vector3<float>>>::__append((a1 + 808), v9);
        v11 = *(a1 + 816);
      }
    }
    v13 = *v10 + 48LL * v4;
    v4 = v4;
    if ( v13 + 48 == v11 )
      goto LABEL_27;
    v14 = v11 - 48;
    do
    {
      v15 = *(v13 + 8);
      if ( (v13 + 16) != v15 && v15 )
        ___ZdaPv(v15);
      v16 = *(v13 + 56);
      if ( v13 + 64 == v16 )
      {
        v17 = *(v13 + 64);
        v18 = *(v13 + 72);
        *(v13 + 8) = v13 + 16;
        *(v13 + 16) = v17;
        *(v13 + 24) = v18;
      }
      else
      {
        *(v13 + 8) = v16;
        *(v13 + 56) = 0;
      }
      *(v13 + 28) = *(v13 + 76);
      v13 += 48;
    }
    while ( v14 != v13 );
    v11 = *(a1 + 816);
    if ( v11 != v13 )
    {
LABEL_27:
      do
      {
        v19 = *(v11 - 48);
        v11 -= 48;
        (*v19)(v11, v9);
      }
      while ( v13 != v11 );
    }
    *(a1 + 816) = v13;
  }
  else
  {
    v4 = a3;
  }
  v20 = *(a1 + 16);
  v21 = *(a1 + 8) + 24 * v4;
  v22 = v20 - (v21 + 24);
  v23 = 0xAAAAAAAAAAAAAAABLL * (v22 >> 3);
  if ( v20 != v21 + 24 )
    __memmove(v21, (v21 + 24), v22);
  *(a1 + 16) = v21 + 24 * v23;
}
// 9AA034: variable 'v9' is possibly undefined

//----- (00000000009B7924) ----------------------------------------------------
char *__fastcall wendelstein::MovieClipRenderer::insert(__int64 a1, __int64 a2, int a3, float a4)
{
  __int64 v5; // x21
  __int64 v8; // x23
  __int64 v9; // x8
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x1
  __int64 v13; // x24
  void (__fastcall **v14)(__int64, unsigned __int64); // t1
  _QWORD *v15; // x23
  unsigned int v16; // w26
  void *v17; // x24
  __int64 v18; // x19
  __int64 v19; // t1
  int v20; // w9
  __int64 v21; // x10
  _DWORD v23[3]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v24; // [xsp+14h] [xbp-8Ch]
  int v25; // [xsp+1Ch] [xbp-84h]
  __int64 (__fastcall **v26)(); // [xsp+20h] [xbp-80h] BYREF
  void *v27; // [xsp+28h] [xbp-78h]
  _DWORD v28[4]; // [xsp+30h] [xbp-70h] BYREF
  __int64 v29; // [xsp+40h] [xbp-60h]
  int v30; // [xsp+48h] [xbp-58h]

  LODWORD(v5) = a3;
  if ( *(a1 + 704) )
  {
    v8 = *(a1 + 816);
    v9 = *(a1 + 808);
    v10 = 0xAAAAAAAAAAAAAAABLL * ((v8 - v9) >> 4);
    v11 = 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - *(a1 + 8)) >> 3);
    v12 = v11 - v10;
    if ( v11 != v10 )
    {
      if ( v11 <= v10 )
      {
        if ( v11 < v10 )
        {
          v13 = v9 + 16 * ((*(a1 + 16) - *(a1 + 8)) >> 3);
          while ( v13 != v8 )
          {
            v14 = *(v8 - 48);
            v8 -= 48;
            (*v14)(v8, v12);
          }
          *(a1 + 816) = v13;
        }
      }
      else
      {
        std::vector<scRingQueue<Vector3<float>>>::__append((a1 + 808), v12);
      }
    }
    v15 = (*(a1 + 808) + 48LL * v5);
    v16 = (*(a1 + 708) / *(a2 + 380));
    v26 = &off_D7A270;
    v27 = 0;
    v29 = 0;
    v28[3] = v16;
    v30 = 0;
    if ( v16 )
    {
      v17 = ___Znam(12LL * v16);
      __memset(v17, 0, 12 * ((12 * v16 - 12) / 0xC) + 12);
      v27 = v17;
    }
    v5 = v5;
    std::vector<scRingQueue<Vector3<float>>>::insert((a1 + 808), v15, &v26);
    v26 = &off_D7A270;
    if ( v27 != v28 && v27 )
      ___ZdaPv(v27);
  }
  else
  {
    v5 = a3;
  }
  v19 = *(a1 + 8);
  v18 = a1 + 8;
  v20 = *(v18 + 824);
  *(v18 + 824) = v20 + 1;
  v23[0] = v20;
  v23[1] = 0;
  *&v23[2] = a4;
  v21 = *(a2 + 128);
  v25 = *(a2 + 136);
  v24 = v21;
  return std::vector<wendelstein::MovieClipRenderer::ParticleState>::insert(v18, (v19 + 24 * v5), v23);
}
// 9B79D4: variable 'v12' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7A270: using guessed type __int64 (__fastcall *off_D7A270)();

//----- (00000000009F1F54) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRenderer::~MovieClipRenderer(_QWORD *a1)
{
  char *v1; // x21
  char *v3; // x20
  void (__fastcall **v4)(void *); // t1
  char *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v1 = a1[101];
  *a1 = off_D2E558;
  if ( v1 )
  {
    v3 = a1[102];
    if ( v3 == v1 )
    {
      v5 = v1;
    }
    else
    {
      do
      {
        v4 = *(v3 - 6);
        v3 -= 48;
        (*v4)(v3);
      }
      while ( v1 != v3 );
      v5 = a1[101];
    }
    a1[102] = v1;
    ___ZdlPv(v5);
  }
  String::~String((a1 + 97));
  v6 = a1[7];
  if ( v6 )
  {
    a1[8] = v6;
    ___ZdlPv(v6);
  }
  v7 = a1[4];
  if ( v7 )
  {
    a1[5] = v7;
    ___ZdlPv(v7);
  }
  v8 = a1[1];
  if ( v8 )
  {
    a1[2] = v8;
    ___ZdlPv(v8);
  }
}
// D2E558: using guessed type void (__fastcall *off_D2E558[2])(wendelstein::MovieClipRenderer *__hidden this);

//----- (00000000009FDCD0) ----------------------------------------------------
float __fastcall wendelstein::MovieClipRenderer::getParticleDecayTime(__int64 a1)
{
  if ( *(a1 + 704) )
    return *(a1 + 708);
  else
    return 0.0;
}

//----- (0000000000A5BE24) ----------------------------------------------------
void __fastcall wendelstein::MovieClipRenderer::~MovieClipRenderer(_QWORD *a1)
{
  char *v1; // x21
  char *v3; // x20
  void (__fastcall **v4)(void *); // t1
  char *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v1 = a1[101];
  *a1 = off_D2E558;
  if ( v1 )
  {
    v3 = a1[102];
    if ( v3 == v1 )
    {
      v5 = v1;
    }
    else
    {
      do
      {
        v4 = *(v3 - 6);
        v3 -= 48;
        (*v4)(v3);
      }
      while ( v1 != v3 );
      v5 = a1[101];
    }
    a1[102] = v1;
    ___ZdlPv(v5);
  }
  String::~String((a1 + 97));
  v6 = a1[7];
  if ( v6 )
  {
    a1[8] = v6;
    ___ZdlPv(v6);
  }
  v7 = a1[4];
  if ( v7 )
  {
    a1[5] = v7;
    ___ZdlPv(v7);
  }
  v8 = a1[1];
  if ( v8 )
  {
    a1[2] = v8;
    ___ZdlPv(v8);
  }
  ___ZdlPv(a1);
}
// D2E558: using guessed type void (__fastcall *off_D2E558[2])(wendelstein::MovieClipRenderer *__hidden this);
