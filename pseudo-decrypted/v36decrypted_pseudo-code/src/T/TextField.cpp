//
// Group: TextField
// Total functions: 62
//

//----- (0000000000194AE4) ----------------------------------------------------
long double __fastcall TextField::getTextFieldBounds(__int64 a1, long double *a2)
{
  long double result; // q0

  result = *(a1 + 116);
  *a2 = result;
  return result;
}

//----- (00000000001A40C8) ----------------------------------------------------
bool __fastcall TextField::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, float a5)
{
  float32x2_t v6; // d2
  float32x2_t v7; // d3
  unsigned int v9; // kr00_4
  unsigned int v10; // w11
  unsigned int v11; // w9
  unsigned int v12; // w8
  int v13; // w10
  int v14; // w20
  __int64 v15; // x21
  long double v16; // q0
  long double v17; // q1
  long double v18; // q2
  long double v19; // q3
  double v20; // d4
  double v21; // d5
  long double v22; // q6
  unsigned __int8 v24[2]; // [xsp+0h] [xbp-40h] BYREF
  unsigned __int8 v25; // [xsp+2h] [xbp-3Eh]
  unsigned __int8 v26; // [xsp+3h] [xbp-3Dh]
  char v27; // [xsp+4h] [xbp-3Ch]
  char v28; // [xsp+5h] [xbp-3Bh]
  char v29; // [xsp+6h] [xbp-3Ah]
  int32x2_t v30[3]; // [xsp+8h] [xbp-38h] BYREF

  v6.n64_u64[0] = a2->n64_u64[0];
  v7.n64_u64[0] = a2[1].n64_u64[0];
  v30[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v7, a1[2].n64_f32[1]);
  v30[1] = vmla_f32(
             vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v6.n64_u32[1], v7.n64_u32[0])),
             __PAIR64__(v7.n64_u32[1], v6.n64_u32[0]),
             a1[3]);
  v30[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v6, a1[4].n64_f32[0]), v7, a1[4].n64_f32[1]), a2[2]);
  v24[0] = *a3 * a1[1].n64_u8[1] / 0xFF;
  v9 = a3[1] * a1[1].n64_u8[2];
  v24[1] = v9 / 0xFF;
  v25 = a3[2] * a1[1].n64_u8[3] / 0xFF;
  v26 = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v10 = a3[4] + a1[1].n64_u8[5];
  v11 = a3[5] + a1[1].n64_u8[6];
  v12 = a3[6] + a1[1].n64_u8[7];
  if ( v11 + v10 + v12 )
  {
    if ( v10 >= 0xFF )
      LOBYTE(v10) = -1;
    if ( v11 >= 0xFF )
      LOBYTE(v11) = -1;
    v13 = a4 | 3;
    if ( v12 >= 0xFF )
      LOBYTE(v12) = -1;
  }
  else
  {
    v13 = ((v9 / 0xFF) + v24[0] + v25 + v26 != 1020) | a4;
  }
  v27 = v10;
  v28 = v11;
  v29 = v12;
  v14 = a1[5].n64_u32[0] | v13;
  v15 = (*(a1->n64_u64[0] + 200))(a1);
  *&v16 = __fmodf(a1[24].n64_f32[0] + a5, 1.0);
  a1[24].n64_u32[0] = LODWORD(v16);
  return TextField::shapeRender(a1, v15, v30, v24, v14, *(v15 + 352) == 0, v16, v17, v18, v19, v20, v21, v22);
}
// 1A426C: variable 'v16' is possibly undefined
// 1A426C: variable 'v17' is possibly undefined
// 1A426C: variable 'v18' is possibly undefined
// 1A426C: variable 'v19' is possibly undefined
// 1A426C: variable 'v20' is possibly undefined
// 1A426C: variable 'v21' is possibly undefined
// 1A426C: variable 'v22' is possibly undefined

//----- (00000000001A53B8) ----------------------------------------------------
bool __fastcall TextField::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  float32x2_t v2; // d2
  float32x2_t v3; // d3
  __int64 v5; // x0
  long double v6; // q0
  long double v7; // q1
  long double v8; // q2
  long double v9; // q3
  double v10; // d4
  double v11; // d5
  long double v12; // q6
  int32x2_t v15[3]; // [xsp+8h] [xbp-28h] BYREF

  if ( a1[9].n64_u8[0] )
  {
    v2.n64_u64[0] = a2->n64_u64[0];
    v3.n64_u64[0] = a2[1].n64_u64[0];
    v15[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[2].n64_f32[0]), v3, a1[2].n64_f32[1]);
    v15[1] = vmla_f32(
               vmul_f32(vrev64_s32(a1[3]), __PAIR64__(v2.n64_u32[1], v3.n64_u32[0])),
               __PAIR64__(v3.n64_u32[1], v2.n64_u32[0]),
               a1[3]);
    v15[2] = vadd_f32(vmla_n_f32(vmul_n_f32(v2, a1[4].n64_f32[0]), v3, a1[4].n64_f32[1]), a2[2]);
    v5 = (*(a1->n64_u64[0] + 200))(a1);
    return TextField::shapeRender(a1, v5, v15, &a1[1] + 1, 0, 0, v6, v7, v8, v9, v10, v11, v12);
  }
  else
  {
    return 0;
  }
}
// 1A5448: variable 'v6' is possibly undefined
// 1A5448: variable 'v7' is possibly undefined
// 1A5448: variable 'v8' is possibly undefined
// 1A5448: variable 'v9' is possibly undefined
// 1A5448: variable 'v10' is possibly undefined
// 1A5448: variable 'v11' is possibly undefined
// 1A5448: variable 'v12' is possibly undefined

//----- (00000000001AB488) ----------------------------------------------------
bool __fastcall TextField::shapeRender(
        __int64 a1,
        __int64 a2,
        int32x2_t *a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        long double a7,
        long double a8,
        long double a9,
        long double a10,
        double a11,
        double a12,
        long double a13)
{
  long double v13; // q8
  long double v14; // q9
  long double v15; // q11
  long double v16; // q12
  long double v17; // q13
  long double v18; // q14
  long double v19; // q15
  float v20; // s0
  float v21; // s1
  float v22; // s4
  float v23; // s5
  float v24; // s13
  float v25; // s14
  float v27; // s10
  float v28; // s0
  float v29; // s1
  float v30; // s0
  float v31; // s8
  float v32; // s9
  __int64 v35; // x21
  int v36; // w22
  int v37; // w23
  int v38; // w19
  __int64 v39; // x24
  __int64 v41; // x0
  float v42; // s11
  long double v43; // q10
  float v44; // s15
  long double v45; // q12
  int v46; // w0
  float v47; // s8
  float v48; // s13
  float v49; // s14
  float v50; // s9
  float v51; // s0
  float *CachedFontFormatter; // x6
  long double v53; // q18
  long double v54; // q21
  float v55; // s5
  float v56; // s18
  float v57; // s19
  float v58; // s21
  float v59; // s16
  float v60; // s17
  float v61; // s1
  float v62; // s2
  float v63; // s23
  float v64; // s20
  float v65; // s4
  float v66; // s24
  float v67; // s3
  float v68; // s25
  float v69; // s7
  float v70; // s5
  float v71; // s19
  float v72; // s22
  float v73; // s18
  float v74; // s5
  float v75; // s5
  float v76; // s4
  bool v77; // nf
  float v78; // s2
  float v79; // s20
  float v80; // s6
  float v81; // s17
  float v82; // s16
  float v83; // s19
  float v84; // s2
  float v85; // s1
  __int64 v86; // x24
  unsigned int v87; // w8
  unsigned int v88; // w23
  unsigned int v89; // w9
  unsigned int v90; // w10
  int v91; // w27
  int v92; // w22
  int v93; // w28
  unsigned int v94; // w9
  unsigned int v95; // w10
  unsigned int v96; // w2
  unsigned int v97; // w13
  unsigned int v98; // w9
  unsigned int v99; // w8
  unsigned __int64 v100; // x10
  unsigned __int64 v101; // x19
  __int16 v102; // w10
  int v103; // w26
  char v104; // w0
  long double v105; // q5
  float v106; // s0
  float v107; // s1
  float v108; // s6
  float v109; // s7
  float v110; // s3
  float v111; // s2
  float v112; // s10
  int v113; // w14
  unsigned int v114; // w9
  unsigned int v115; // w8
  char v116; // w9
  __int64 v117; // x25
  float v118; // s2
  float v119; // s3
  float v120; // s4
  float v121; // s0
  unsigned __int64 v122; // d0
  float *FontFormatter; // x0
  float *v124; // x26
  float v125; // s0
  char v126; // w23
  unsigned int v127; // w27
  int v128; // w19
  long double v129; // q0
  long double v130; // q1
  long double v131; // q2
  long double v132; // q3
  unsigned int v133; // w2
  float v134; // s8
  float v135; // s0
  float v136; // s7
  int16x4_t v137; // d2
  int16x4_t v138; // d3
  int16x4_t v139; // d4
  int16x4_t v140; // d5
  int v141; // s1
  float v142; // s0
  float v143; // s2
  float v144; // s4
  float v145; // s9
  float v146; // s8
  float v147; // s9
  float v148; // s13
  float v149; // s11
  float v150; // s10
  float v151; // s0
  float v152; // s1
  float v153; // s15
  float v154; // s1
  float v155; // s8
  float v156; // s13
  float v157; // s9
  float v158; // s0
  float v159; // s12
  float v160; // s0
  float v161; // s2
  float v162; // s3
  float v163; // s10
  float v164; // s0
  float v165; // s10
  float v166; // s9
  float v167; // s8
  float v168; // s14
  float v169; // s15
  float v170; // s11
  float v171; // s12
  unsigned __int16 v172; // w21
  unsigned int v173; // w24
  unsigned __int16 v174; // w28
  unsigned int v175; // w11
  unsigned __int8 v176; // w12
  unsigned __int8 v177; // w10
  unsigned int v178; // w9
  unsigned int v179; // w10
  unsigned int v180; // w12
  unsigned int v181; // w11
  unsigned int v182; // w9
  unsigned int v183; // w10
  unsigned int v184; // w11
  unsigned int v185; // w12
  unsigned int v186; // kr20_4
  float v187; // s1
  float v188; // s4
  float v189; // s3
  float v190; // s2
  float v191; // s17
  float v192; // s16
  __int64 v193; // x22
  int v194; // w25
  __int64 v195; // x1
  float v196; // s0
  float v197; // s1
  int v198; // w23
  __int64 v199; // x0
  unsigned int v200; // w19
  unsigned int v201; // w22
  __int64 v202; // x0
  unsigned int v203; // w21
  __int64 v204; // x0
  __int64 v205; // x1
  __int64 v206; // x0
  __int64 v207; // x0
  unsigned int v208; // w19
  __int64 v209; // x0
  unsigned int v210; // w21
  __int64 v211; // x0
  __int64 v212; // x1
  __int64 v213; // x0
  __int64 v214; // x8
  int v215; // w10
  __int64 v216; // x8
  __int64 v217; // x8
  int v218; // w10
  __int64 v219; // x8
  __int64 v220; // x8
  int v221; // w10
  _DWORD *v222; // x8
  __int64 v223; // x8
  int v224; // w10
  _DWORD *v225; // x8
  __int64 v226; // x8
  int v227; // w10
  _DWORD *v228; // x8
  __int64 v229; // x8
  int v230; // w10
  _DWORD *v231; // x8
  __int64 v232; // x8
  int v233; // w10
  _DWORD *v234; // x8
  __int64 v235; // x8
  int v236; // w10
  _DWORD *v237; // x8
  float v238; // s4
  float v239; // s0
  long double v240; // q2
  long double v241; // q0
  long double v242; // q1
  long double v243; // q3
  float v244; // [xsp+4h] [xbp-23Ch]
  unsigned __int64 v245; // [xsp+8h] [xbp-238h]
  int v246; // [xsp+10h] [xbp-230h]
  int v247; // [xsp+14h] [xbp-22Ch]
  int v248; // [xsp+18h] [xbp-228h]
  unsigned int v249; // [xsp+1Ch] [xbp-224h]
  float32x2_t v250; // [xsp+20h] [xbp-220h]
  _BOOL4 v252; // [xsp+30h] [xbp-210h]
  float v253; // [xsp+34h] [xbp-20Ch]
  int v254; // [xsp+38h] [xbp-208h]
  char v255; // [xsp+3Ch] [xbp-204h]
  __int64 v256; // [xsp+40h] [xbp-200h]
  float v257; // [xsp+4Ch] [xbp-1F4h]
  float v258; // [xsp+50h] [xbp-1F0h]
  float v259; // [xsp+54h] [xbp-1ECh]
  float v260; // [xsp+58h] [xbp-1E8h]
  unsigned int v261; // [xsp+5Ch] [xbp-1E4h]
  __int64 v262; // [xsp+60h] [xbp-1E0h]
  unsigned int v263; // [xsp+6Ch] [xbp-1D4h]
  unsigned int v264; // [xsp+70h] [xbp-1D0h]
  unsigned __int8 *v266; // [xsp+78h] [xbp-1C8h]
  float v267; // [xsp+80h] [xbp-1C0h]
  float v268; // [xsp+84h] [xbp-1BCh]
  float v269; // [xsp+88h] [xbp-1B8h]
  float v270; // [xsp+8Ch] [xbp-1B4h]
  float v271; // [xsp+90h] [xbp-1B0h]
  float v272; // [xsp+98h] [xbp-1A8h]
  float v273; // [xsp+9Ch] [xbp-1A4h]
  float v274; // [xsp+A0h] [xbp-1A0h]
  unsigned __int8 v275; // [xsp+A4h] [xbp-19Ch]
  __int64 v276; // [xsp+A8h] [xbp-198h]
  unsigned int v277; // [xsp+B0h] [xbp-190h]
  float v278; // [xsp+BCh] [xbp-184h]
  unsigned __int64 v279; // [xsp+C0h] [xbp-180h]
  float v280; // [xsp+D8h] [xbp-168h]
  float v281; // [xsp+DCh] [xbp-164h]
  float v282; // [xsp+E0h] [xbp-160h]
  float v283; // [xsp+E4h] [xbp-15Ch]
  float v284; // [xsp+E4h] [xbp-15Ch]
  float v285; // [xsp+E8h] [xbp-158h]
  float v286; // [xsp+E8h] [xbp-158h]
  float v287; // [xsp+ECh] [xbp-154h]
  int v288; // [xsp+ECh] [xbp-154h]
  float v289; // [xsp+F0h] [xbp-150h]
  float v290; // [xsp+F0h] [xbp-150h]
  float v291; // [xsp+F4h] [xbp-14Ch]
  int v292; // [xsp+F4h] [xbp-14Ch]
  float v293; // [xsp+F8h] [xbp-148h]
  char v294; // [xsp+F8h] [xbp-148h]
  float v295; // [xsp+FCh] [xbp-144h]
  float v296; // [xsp+FCh] [xbp-144h]
  float v297; // [xsp+FCh] [xbp-144h]
  float v298; // [xsp+100h] [xbp-140h]
  float v299; // [xsp+100h] [xbp-140h]
  float v300; // [xsp+104h] [xbp-13Ch]
  float v301; // [xsp+104h] [xbp-13Ch]
  float cosx; // [xsp+108h] [xbp-138h] BYREF
  float sinx; // [xsp+10Ch] [xbp-134h] BYREF
  float v304; // [xsp+110h] [xbp-130h] BYREF
  float v305; // [xsp+114h] [xbp-12Ch] BYREF
  int v306; // [xsp+118h] [xbp-128h] BYREF
  __int16 v307; // [xsp+11Ch] [xbp-124h]
  char v308; // [xsp+11Eh] [xbp-122h]
  _WORD v309[3]; // [xsp+120h] [xbp-120h] BYREF
  unsigned __int16 v310; // [xsp+126h] [xbp-11Ah]
  unsigned __int16 v311; // [xsp+128h] [xbp-118h]
  unsigned __int16 v312; // [xsp+12Ah] [xbp-116h]
  unsigned __int16 v313; // [xsp+12Ch] [xbp-114h]
  unsigned __int16 v314; // [xsp+12Eh] [xbp-112h]
  char v315; // [xsp+130h] [xbp-110h]
  unsigned __int8 v316; // [xsp+131h] [xbp-10Fh]
  unsigned __int8 v317; // [xsp+132h] [xbp-10Eh]
  unsigned __int8 v318; // [xsp+133h] [xbp-10Dh]
  unsigned __int8 v319; // [xsp+134h] [xbp-10Ch]
  char v320[28]; // [xsp+138h] [xbp-108h] BYREF
  char v321[4]; // [xsp+154h] [xbp-ECh] BYREF
  _QWORD v322[2]; // [xsp+158h] [xbp-E8h] BYREF
  _QWORD v323[2]; // [xsp+168h] [xbp-D8h] BYREF
  _QWORD v324[2]; // [xsp+178h] [xbp-C8h] BYREF
  _QWORD v325[2]; // [xsp+188h] [xbp-B8h] BYREF
  float v326; // [xsp+198h] [xbp-A8h] BYREF
  float v327; // [xsp+19Ch] [xbp-A4h] BYREF
  float v328; // [xsp+1A0h] [xbp-A0h] BYREF
  float v329[3]; // [xsp+1A4h] [xbp-9Ch] BYREF

  v20 = *(a1 + 116);
  v21 = *(a1 + 120);
  v22 = a3->n64_f32[0];
  v23 = a3->n64_f32[1];
  v24 = a3[1].n64_f32[0];
  v25 = a3[1].n64_f32[1];
  *&v15 = a3->n64_f32[0] * v20;
  *&v16 = v24 * v21;
  v27 = v23 * v20;
  v28 = v25 * v21;
  v29 = a3[2].n64_f32[0] + (v24 * v21);
  v293 = v28;
  v30 = a3[2].n64_f32[1] + v28;
  *&a13 = v29 + *&v15;
  v31 = v30 + v27;
  v287 = a3[2].n64_f32[0];
  v289 = a3[2].n64_f32[1];
  v283 = v29;
  v285 = v30;
  v328 = v30 + v27;
  v329[0] = v29 + *&v15;
  v326 = v30 + v27;
  v327 = v29 + *&v15;
  v295 = *(a1 + 124);
  v298 = v23;
  v32 = *(a1 + 128);
  v35 = a1;
  v36 = *(a1 + 144) + *(a1 + 85);
  v300 = v22;
  if ( !*(a1 + 136) && v36 >= 1 )
  {
    v19 = a13;
    TextField::fetchFont(a1);
    a13 = v19;
    if ( !*(v35 + 136) && !*(v35 + 74) )
    {
      *(v35 + 74) = 1;
      operator+("no font ", v35 + 96, v323);
      operator+(v323, " found for TextField: ", v324);
      TextField::getTextForDebugger(v35, v322);
      operator+(v324, v322, v325);
      Debugger::warning();
      String::~String(v325);
      String::~String(v322);
      String::~String(v324);
      String::~String(v323);
      a13 = v19;
      v37 = *(a2 + 374);
      if ( *(a2 + 374) )
        goto LABEL_6;
LABEL_10:
      v39 = v35;
      v38 = a6 & ((v36 != 1) | ~*(v35 + 85)) & 1;
      v291 = v31;
      goto LABEL_11;
    }
  }
  v37 = *(a2 + 374);
  if ( !*(a2 + 374) )
    goto LABEL_10;
LABEL_6:
  if ( !v36 )
    return 0;
  v291 = v31;
  v38 = 1;
  v39 = v35;
LABEL_11:
  v41 = *(v39 + 136);
  WORD1(a7) = 0;
  v271 = 0.0;
  v253 = *(a2 + 324);
  if ( v41 )
  {
    LOWORD(a7) = *(v39 + 112);
    v13 = v15;
    v42 = v27;
    v43 = v16;
    v44 = *(a2 + 324) * vmovl_s16(*&a7).n128_i32[0];
    v45 = a13;
    v46 = (*(*v41 + 120LL))(v41);
    a13 = v45;
    v16 = v43;
    v27 = v42;
    v15 = v13;
    v271 = v44 / v46;
  }
  v47 = v32 * v25;
  v48 = v32 * v24;
  v49 = v295 * v300;
  v50 = v295 * v298;
  v51 = 2.0;
  if ( !*(v39 + 75) )
    v51 = 0.0;
  v244 = v51;
  if ( v38 )
  {
    if ( !*(v39 + 136) )
      goto LABEL_77;
    v19 = a13;
    CachedFontFormatter = TextField::getCachedFontFormatter(v39);
    if ( !CachedFontFormatter && v37 )
      CachedFontFormatter = TextField::createFontFormatter(v35);
    if ( CachedFontFormatter )
    {
      v39 = v35;
      if ( *(v35 + 90) )
      {
        TextField::calculateBendedBounds(v35, v329, &v328, &v327, &v326, a3, CachedFontFormatter);
        goto LABEL_77;
      }
      v55 = CachedFontFormatter[14];
      v56 = CachedFontFormatter[16];
      v57 = a3->n64_f32[0];
      v58 = a3->n64_f32[1];
      v60 = a3[1].n64_f32[0];
      v59 = a3[1].n64_f32[1];
      v62 = a3[2].n64_f32[0];
      v61 = a3[2].n64_f32[1];
      v63 = (*(v35 + 116) + v244) + (v55 * (1.0 / v253));
      v64 = (*(v35 + 120) + v244) + (v56 * (1.0 / v253));
      v65 = a3->n64_f32[0] * v63;
      v66 = v62 + (v60 * v64);
      v67 = v58 * v63;
      v68 = v61 + (v59 * v64);
      v69 = v66 + v65;
      *&a7 = v68 + (v58 * v63);
      v328 = *&a7;
      v329[0] = v66 + v65;
      v326 = *&a7;
      v327 = v66 + v65;
      v70 = v63 + ((CachedFontFormatter[15] - v55) * (1.0 / v253));
      v71 = v70 * v57;
      v72 = CachedFontFormatter[17] - v56;
      v73 = v70 * v58;
      *&v54 = v68 + (v70 * v58);
      if ( (v66 + v71) <= (v66 + v65) )
      {
        v74 = v66 + v65;
        if ( (v66 + v71) < (v66 + v65) )
        {
          v69 = v66 + v71;
          v329[0] = v66 + v71;
        }
      }
      else
      {
        v327 = v66 + v71;
        v74 = v66 + v71;
      }
      v79 = v64 + (v72 * (1.0 / v253));
      if ( *&v54 >= *&a7 )
      {
        v80 = *&a7;
        if ( *&v54 > *&a7 )
        {
          a7 = v54;
          v326 = *&v54;
        }
      }
      else
      {
        v328 = *&v54;
        v80 = *&v54;
      }
      v81 = v79 * v60;
      v82 = v79 * v59;
      v83 = (v71 + v62) + v81;
      *&v53 = (v73 + v61) + v82;
      if ( v83 >= v69 )
      {
        if ( v83 > v74 )
        {
          v74 = v83;
          v327 = v83;
        }
        v83 = v69;
        if ( *&v53 <= *&a7 )
          goto LABEL_62;
      }
      else
      {
        v329[0] = v83;
        if ( *&v53 <= *&a7 )
        {
LABEL_62:
          if ( *&v53 < v80 )
          {
            v80 = *&v53;
            v328 = *&v53;
          }
          goto LABEL_68;
        }
      }
      v326 = *&v53;
      a7 = v53;
LABEL_68:
      v84 = (v62 + v65) + v81;
      v85 = (v61 + v67) + v82;
      if ( v84 >= v83 )
      {
        if ( v84 > v74 )
          v327 = v84;
        if ( v85 >= v80 )
          goto LABEL_70;
      }
      else
      {
        v329[0] = v84;
        if ( v85 >= v80 )
        {
LABEL_70:
          v39 = v35;
          if ( v85 > *&a7 )
            v326 = v85;
          goto LABEL_77;
        }
      }
      v328 = v85;
      goto LABEL_76;
    }
    a13 = v19;
    v39 = v35;
    if ( v37 )
      goto LABEL_77;
  }
  if ( *(v39 + 90) )
  {
    TextField::calculateBendedBounds(v39, v329, &v328, &v327, &v326, a3, 0);
    goto LABEL_77;
  }
  *&a9 = v283 + v49;
  *&a10 = v285 + v50;
  if ( (v283 + v49) <= *&a13 )
  {
    a7 = a13;
    if ( (v283 + v49) < *&a13 )
    {
      a13 = a9;
      v329[0] = v283 + v49;
    }
  }
  else
  {
    v327 = v283 + v49;
    a7 = a9;
  }
  *&a9 = v49 + (v287 + v48);
  if ( *&a10 >= v291 )
  {
    *&a8 = v291;
    if ( *&a10 > v291 )
    {
      v326 = v285 + v50;
      v291 = v285 + v50;
    }
  }
  else
  {
    v328 = v285 + v50;
    a8 = a10;
  }
  *&a10 = v50 + (v289 + v47);
  if ( *&a9 >= *&a13 )
  {
    if ( *&a9 > *&a7 )
    {
      a7 = a9;
      v327 = v49 + (v287 + v48);
    }
    a9 = a13;
  }
  else
  {
    v329[0] = v49 + (v287 + v48);
  }
  v75 = v27 + v47;
  v76 = v287 + (*&v15 + v48);
  if ( *&a10 <= v291 )
  {
    if ( *&a10 < *&a8 )
    {
      a8 = a10;
      v328 = v50 + (v289 + v47);
    }
  }
  else
  {
    v326 = v50 + (v289 + v47);
    v291 = v326;
  }
  v77 = v76 < *&a9;
  v78 = v289 + v75;
  if ( !v77 )
  {
    if ( v76 > *&a7 )
      v327 = v287 + (*&v15 + v48);
    if ( v78 < *&a8 )
      goto LABEL_53;
LABEL_48:
    v39 = v35;
    if ( v78 > v291 )
      v326 = v289 + v75;
    goto LABEL_77;
  }
  v329[0] = v287 + (*&v15 + v48);
  if ( v78 >= *&a8 )
    goto LABEL_48;
LABEL_53:
  v328 = v289 + v75;
LABEL_76:
  v39 = v35;
LABEL_77:
  v86 = *(v39 + 136);
  v262 = 0;
  if ( v36 >= 1 && v86 )
    v262 = (*(*v86 + 40LL))(v86);
  v88 = *(v35 + 64);
  v87 = *(v35 + 68);
  if ( (a5 & 4) != 0 )
  {
    v89 = (11 * *(v35 + 64) + 59 * BYTE1(*(v35 + 64)) + 30 * BYTE2(*(v35 + 64))) / 0x64;
    v90 = (11 * *(v35 + 68) + 59 * BYTE1(*(v35 + 68)) + 30 * BYTE2(*(v35 + 68))) / 0x64;
    v88 = v88 & 0xFF000000 | v89 | (v89 << 16) | (v89 << 8);
    v87 = v87 & 0xFF000000 | v90 | (v90 << 16) | (v90 << 8);
  }
  v91 = a4[4];
  v92 = a4[5];
  v93 = a4[6];
  v94 = a5 & 0xFFFFFF80;
  v266 = a4;
  if ( v87 )
  {
    v95 = HIBYTE(v87) * a4[3];
    v96 = v94 | 0xC;
    v97 = v91 + (BYTE2(v87) * *a4 / 0xFF);
    v98 = v92 + (BYTE1(v87) * a4[1] / 0xFF);
    v99 = v93 + (v87 * a4[2] / 0xFF);
    if ( v97 >= 0xFF )
      LOWORD(v97) = 255;
    v100 = 2155905153LL * v95;
    if ( v98 >= 0xFF )
      LOWORD(v98) = 255;
    v101 = v100 >> 39;
    v102 = (v100 >> 39);
    if ( v99 >= 0xFF )
      LOWORD(v99) = 255;
    LOWORD(v91) = (v102 * v97) / 0xFFu;
    LOWORD(v92) = (v102 * v98) / 0xFFu;
    LOWORD(v93) = (v102 * v99) / 0xFFu;
  }
  else
  {
    LOBYTE(v101) = 0;
    v96 = v94 | 8;
  }
  *&a8 = v328;
  *&a7 = v329[0];
  *&a10 = v326;
  *&a9 = v327;
  v103 = TextField::sm_renderOutlinesFirst;
  v321[0] = 0;
  v259 = v328;
  v260 = v329[0];
  v257 = v326;
  v258 = v327;
  v261 = v96;
  v104 = Stage::shapeStart(a2, v262, v96, v321, a7, a8, a9, a10);
  *&v105 = v253;
  if ( v86 && (v104 & 1) != 0 )
  {
    v106 = *(v35 + 116);
    v107 = *(v35 + 120);
    v108 = v49 - *&v15;
    v109 = v50 - v27;
    v110 = *(v35 + 124) - v106;
    v111 = *(v35 + 128) - v107;
    if ( v110 != 0.0 )
    {
      v108 = v108 / v110;
      v109 = v109 / v110;
    }
    v112 = v48 - *&v16;
    *&v15 = v47 - v293;
    v278 = v109;
    if ( v111 != 0.0 )
    {
      v112 = v112 / v111;
      *&v15 = *&v15 / v111;
    }
    v113 = v103 ^ 1 | (v101 == 0);
    v250.n64_u64[0] = vadd_f32(
                        vmla_n_f32(vmul_n_f32(vrev64_s32(a3->n64_u64[0]), v106 + v244), vrev64_s32(a3[1]), v107 + v244),
                        vrev64_s32(a3[2])).n64_u64[0];
    if ( *(v35 + 73) )
      v252 = *(v35 + 90) == 0;
    else
      v252 = 0;
    v249 = HIBYTE(v88);
    v248 = BYTE2(v88);
    v245 = vrndp_f32(v250).n64_u64[0];
    v247 = BYTE1(v88);
    v292 = 0;
    v246 = v88;
    v301 = 1.0 / v253;
    v256 = v35;
    if ( v113 == 1 )
      goto LABEL_104;
LABEL_112:
    v276 = 0;
    LOBYTE(v277) = 0;
    v275 = 0;
    while ( 1 )
    {
      v117 = v35;
      v254 = v113;
      if ( v252 )
      {
        v118 = vabds_f32(v278, *&v105);
        v119 = vabds_f32(v112, *&v105);
        if ( vabds_f32(v108, *&v105) <= 0.01 )
          v108 = *&v105;
        v120 = vabds_f32(*&v15, *&v105);
        if ( v118 <= 0.01 )
          v121 = *&v105;
        else
          v121 = v278;
        if ( v119 <= 0.01 )
          v112 = *&v105;
        v280 = v108;
        v278 = v121;
        if ( v120 <= 0.01 )
          v15 = v105;
        v122 = v245;
      }
      else
      {
        v122 = v250.n64_u64[0];
        v280 = v108;
      }
      v279 = v122;
      FontFormatter = TextField::createFontFormatter(v35);
      v124 = FontFormatter;
      if ( TextField::sm_useDesignBaseline )
      {
        if ( (**FontFormatter)(FontFormatter, v320) )
        {
          v13 = (*(*v124 + 56LL))(v124);
          v125 = *&v13 - ((*(**(v35 + 136) + 96LL))(*(v35 + 136)) * v271);
        }
        else
        {
          v125 = 0.0;
        }
        v274 = v125;
        (*(*v124 + 8LL))(v124);
      }
      else
      {
        v274 = 0.0;
      }
      TextField::updateCursorPosition(v35);
      if ( (**v124)(v124, v309) )
        break;
LABEL_194:
      *&v105 = v253;
      v108 = v280;
      if ( v254 == 1 && *(v117 + 85) )
      {
        TextField::drawCursor(
          v117,
          a2,
          a3,
          (*(v117 + 116) + v244) + *(v117 + 196),
          (*(v117 + 120) + v244) + *(v117 + 200),
          *(v117 + 204));
        return v321[0] != 0;
      }
      v113 = v254 + 1;
      v35 = v117;
      LOBYTE(v101) = 0;
      LOBYTE(v91) = 0;
      LOBYTE(v92) = 0;
      LOBYTE(v93) = 0;
      if ( v254 == 1 )
        return v321[0] != 0;
      if ( v254 )
        goto LABEL_112;
LABEL_104:
      v114 = v266[4] + (v248 * *v266 / 0xFF);
      v277 = v249 * v266[3] / 0xFF;
      v115 = v266[6] + (v246 * v266[2] / 0xFF);
      if ( v114 >= 0xFF )
        LOBYTE(v114) = -1;
      v275 = v114;
      if ( v266[5] + (v247 * v266[1] / 0xFF) >= 0xFF )
        v116 = -1;
      else
        v116 = v266[5] + v247 * v266[1] / 0xFF;
      if ( v115 >= 0xFF )
        LOBYTE(v115) = -1;
      LOBYTE(v276) = v116;
      BYTE4(v276) = v115;
    }
    v272 = *&v15;
    v269 = 0.0;
    v270 = 0.0;
    v126 = 0;
    v127 = v91 | (v93 << 16) & 0xFFFFFF | (v92 << 8) | (v101 << 24);
    v267 = 0.0;
    v255 = 0;
    v288 = 0;
    v268 = 0.0;
    v273 = v112;
    v263 = v127;
    v264 = (v101 << 24) | 0xFFFFFF;
    while ( 1 )
    {
      v128 = (*(*v124 + 96LL))(v124);
      if ( ((v292 ^ v128) & 1) != 0 )
      {
        *&v130 = v259;
        *&v129 = v260;
        *&v132 = v257;
        *&v131 = v258;
        if ( (v128 & 1) != 0 )
          v133 = 1;
        else
          v133 = v261;
        Stage::shapeStart(a2, v262, v133, v321, v129, v130, v131, v132);
        v292 = v128;
      }
      v134 = v271 * (*(**(v117 + 136) + 120LL))(*(v117 + 136));
      v135 = (*(*v124 + 72LL))(v124);
      v136 = v124[2];
      v137.n64_u16[0] = v311;
      v138.n64_u16[0] = v312;
      v139.n64_u16[0] = v313;
      v140.n64_u16[0] = v314;
      v299 = v124[3] - v274;
      v141 = vmovl_s16(v137).n128_u32[0];
      v137.n64_u32[0] = vmovl_s16(v138).n128_u32[0];
      v138.n64_u32[0] = vmovl_s16(v139).n128_u32[0];
      v142 = v134 / v135;
      v143 = v137.n64_i32[0];
      v144 = vmovl_s16(v140).n128_i32[0];
      *&v15 = v136 + (v142 * v141);
      v145 = v142 * v143;
      *&v19 = v136 + (v142 * v138.n64_i32[0]);
      *&v16 = v142 * v144;
      v290 = v136;
      if ( *(v117 + 90) )
      {
        v146 = v124[19];
        v286 = v142 * v143;
        v147 = *(v117 + 90);
        v296 = v142 * v144;
        v148 = v146 / (v147 * -0.00019175);
        __sincosf(((*&v15 * (v147 * -0.00019175)) / v146) - (v147 * -0.000095877), &sinx, &cosx);
        v149 = sinx * v148;
        v284 = (sinx * v148) + (v146 * 0.5);
        v281 = v146 * 0.5;
        v150 = cosx * v148;
        v151 = __cosf(v147 * 0.000095877);
        v152 = *&v19;
        v153 = v151 * v148;
        v282 = v150 - (v151 * v148);
        __sincosf(((v152 * (v147 * -0.00019175)) / v146) - (v147 * -0.000095877), &v305, &v304);
        v154 = v304 * v148;
        v155 = (v305 * v148) - v149;
        v156 = (v305 * v148) + v281;
        v157 = v154 - v150;
        v158 = (v155 * v155) + (v157 * v157);
        v159 = v154 - v153;
        if ( v158 > 0.00001 )
        {
          v160 = 1.0 / Utility::sqrt(v158);
          v155 = v160 * v155;
          v157 = v160 * v157;
        }
        v161 = v157 * v296;
        v162 = v155 * v296;
        *&v18 = v284 - (v157 * v286);
        v163 = (v155 * v286) + v282;
        *&v19 = v156 - (v157 * v286);
        v145 = (v155 * v286) + v159;
        *&v15 = v284 - v161;
        *&v13 = (v155 * v296) + v282;
        *&v17 = v156 - v161;
        *&v16 = v162 + v159;
      }
      else
      {
        v13 = v16;
        v17 = v19;
        v163 = v142 * v143;
        v18 = v15;
      }
      v164 = (*(*v124 + 56LL))(v124) + v299;
      v165 = v164 + v163;
      v166 = v164 + v145;
      v167 = v164 + *&v13;
      v168 = *&v18 * v301;
      v169 = *&v19 * v301;
      v297 = *&v15 * v301;
      v170 = *&v17 * v301;
      v171 = v164 + *&v16;
      Stage::addQuad(a2);
      v172 = v309[0];
      v173 = v309[2];
      v174 = v310;
      LOBYTE(v175) = v276;
      v176 = BYTE4(v276);
      v177 = v275;
      LOBYTE(v178) = v277;
      if ( v315 )
      {
        v179 = v316;
        LOBYTE(v180) = v317;
        LOBYTE(v181) = v318;
        LOBYTE(v182) = v319;
        if ( (a5 & 4) != 0 )
        {
          v182 = (30 * v317 + 59 * v318 + 11 * v319) / 0x64;
          v183 = v182 | (v316 << 24) | (v182 << 16);
          v184 = v183 | (v182 << 8);
          v179 = HIBYTE(v183);
          v180 = HIWORD(v184);
          v181 = v184 >> 8;
        }
        v185 = v266[4] + (*v266 * v180 / 0xFF);
        v175 = v266[5] + (v266[1] * v181 / 0xFF);
        v186 = v266[2] * v182;
        v178 = v266[3] * v179 / 0xFF;
        if ( v185 >= 0xFF )
          v177 = -1;
        else
          v177 = v185;
        if ( v175 >= 0xFF )
          LOBYTE(v175) = -1;
        if ( v266[6] + (v186 / 0xFF) >= 0xFF )
          v176 = -1;
        else
          v176 = v266[6] + v186 / 0xFF;
      }
      v187 = v165 * v301;
      v188 = v166 * v301;
      v189 = v167 * v301;
      v190 = v171 * v301;
      v191 = *(&v279 + 1) + (v170 * v280);
      v192 = *&v279 + (v170 * v278);
      v294 = v126;
      if ( *(v117 + 89) )
      {
        v193 = v117;
        if ( *(v124 + 6) > *(v117 + 184) )
          LOBYTE(v178) = 0;
      }
      else
      {
        v193 = v117;
      }
      *&v15 = v272;
      v112 = v273;
      v194 = v309[1] << 16;
      v195 = v309[0] | v194;
      v196 = (*(&v279 + 1) + (v168 * v280)) + (v187 * v273);
      v197 = (*&v279 + (v168 * v278)) + (v187 * v272);
      *&v16 = (*(&v279 + 1) + (v169 * v280)) + (v188 * v273);
      *&v17 = (*&v279 + (v169 * v278)) + (v188 * v272);
      *&v14 = (*(&v279 + 1) + (v297 * v280)) + (v189 * v273);
      *&v13 = (*&v279 + (v297 * v278)) + (v189 * v272);
      *&v19 = v191 + (v190 * v273);
      *&v18 = v192 + (v190 * v272);
      v198 = v310 << 16;
      if ( (v128 & 1) != 0 )
      {
        v199 = *(a2 + 1936);
        v200 = (v178 << 24) | 0xFFFFFF;
        if ( v199 )
        {
          v201 = v264;
          (*(*v199 + 8LL))(v199, v195, v200, v264, v196, v197);
          v202 = *(a2 + 1936);
          v203 = v172 | (v174 << 16);
          if ( v202 )
          {
            (*(*v202 + 8LL))(v202, v203, v200, v264, v14, v13);
            v204 = *(a2 + 1936);
            v205 = v194 | v173;
            if ( v204 )
            {
              (*(*v204 + 8LL))(v204, v205, v200, v264, v16, v17);
              v206 = *(a2 + 1936);
              v205 = v198 | v173;
              if ( v206 )
              {
                (*(*v206 + 8LL))(v206, v205, v200, v264, v19, v18);
                v127 = v263;
                v117 = v256;
                if ( (v294 & 1) == 0 )
                  goto LABEL_184;
                goto LABEL_183;
              }
              goto LABEL_178;
            }
LABEL_177:
            v223 = *(a2 + 452);
            v224 = v223 + 1;
            v225 = (*(a2 + 440) + 20 * v223);
            *(a2 + 452) = v224;
            *v225 = LODWORD(v16);
            v225[1] = LODWORD(v17);
            v225[2] = v205;
            v225[3] = v200;
            v225[4] = v201;
            LODWORD(v205) = v198 | v173;
LABEL_178:
            v226 = *(a2 + 452);
            v227 = v226 + 1;
            v228 = (*(a2 + 440) + 20 * v226);
            *(a2 + 452) = v227;
            *v228 = LODWORD(v19);
            v228[1] = LODWORD(v18);
            v228[2] = v205;
            v228[3] = v200;
            v127 = v263;
            v117 = v256;
            v228[4] = v201;
            if ( (v294 & 1) == 0 )
              goto LABEL_184;
            goto LABEL_183;
          }
        }
        else
        {
          v214 = *(a2 + 452);
          v203 = v309[0] | (v310 << 16);
          v215 = v214 + 1;
          v216 = *(a2 + 440) + 20 * v214;
          *(a2 + 452) = v215;
          *v216 = v196;
          *(v216 + 4) = v197;
          *(v216 + 8) = v195;
          *(v216 + 12) = v200;
          v201 = v264;
          *(v216 + 16) = v264;
        }
        v220 = *(a2 + 452);
        LODWORD(v205) = v194 | v173;
        v221 = v220 + 1;
        v222 = (*(a2 + 440) + 20 * v220);
        *(a2 + 452) = v221;
        *v222 = LODWORD(v14);
        v222[1] = LODWORD(v13);
        v222[2] = v203;
        v222[3] = v200;
        v222[4] = v201;
        goto LABEL_177;
      }
      v207 = *(a2 + 1936);
      v208 = ((v176 << 16) | (v175 << 8)) & 0xFFFFFF | v177 | (v178 << 24);
      if ( !v207 )
        break;
      (*(*v207 + 8LL))(v207, v195, v208, v127, v196, v197);
      v209 = *(a2 + 1936);
      v210 = v172 | (v174 << 16);
      if ( !v209 )
        goto LABEL_180;
      (*(*v209 + 8LL))(v209, v210, v208, v127, v14, v13);
      v211 = *(a2 + 1936);
      v212 = v194 | v173;
      if ( v211 )
      {
        (*(*v211 + 8LL))(v211, v212, v208, v127, v16, v17);
        v213 = *(a2 + 1936);
        v212 = v198 | v173;
        if ( v213 )
        {
          (*(*v213 + 8LL))(v213, v212, v208, v127, v19, v18);
          v117 = v193;
          if ( (v294 & 1) == 0 )
            goto LABEL_184;
          goto LABEL_183;
        }
        goto LABEL_182;
      }
LABEL_181:
      v232 = *(a2 + 452);
      v233 = v232 + 1;
      v234 = (*(a2 + 440) + 20 * v232);
      *(a2 + 452) = v233;
      *v234 = LODWORD(v16);
      v234[1] = LODWORD(v17);
      v234[2] = v212;
      v234[3] = v208;
      v234[4] = v127;
      LODWORD(v212) = v198 | v173;
LABEL_182:
      v235 = *(a2 + 452);
      v117 = v193;
      v236 = v235 + 1;
      v237 = (*(a2 + 440) + 20 * v235);
      *(a2 + 452) = v236;
      *v237 = LODWORD(v19);
      v237[1] = LODWORD(v18);
      v237[2] = v212;
      v237[3] = v208;
      v237[4] = v127;
      if ( (v294 & 1) == 0 )
        goto LABEL_184;
LABEL_183:
      if ( v288 == *(v117 + 168) )
      {
LABEL_184:
        if ( *(v124 + 6) == *(v117 + 164) && *(v117 + 168) >= 1 )
        {
          v270 = v299 * v301;
          v269 = v290 * v301;
          v268 = ((*(*v124 + 48LL))(v124) + v299) * v301;
          v126 = 1;
          v288 = 1;
          v267 = ((*(*v124 + 64LL))(v124) + v290) * v301;
          v255 = 1;
        }
        else
        {
          v126 = 0;
        }
        goto LABEL_134;
      }
      ++v288;
      v268 = fmaxf(v268, ((*(*v124 + 48LL))(v124) + v299) * v301);
      v126 = 1;
      v269 = fminf(v290 * v301, v269);
      v270 = fminf(v299 * v301, v270);
      v267 = fmaxf(v267, ((*(*v124 + 64LL))(v124) + v290) * v301);
LABEL_134:
      if ( !(**v124)(v124, v309) )
      {
        if ( (v255 & 1) != 0 )
        {
          v306 = -1;
          v307 = 0;
          v308 = 0;
          ColorTransform::setMulColor(&v306, 0.85, 0.3, 0.3);
          ColorTransform::setAlpha(&v306, 0.5);
          v238 = floorf(v270);
          v239 = floorf(v269);
          *&v240 = ceilf(v267) - v239;
          *&v241 = (*(v117 + 116) + v244) + v239;
          *&v242 = (*(v117 + 120) + v244) + v238;
          *&v243 = ceilf(v268) - v238;
          Stage::addHighlightRectangle(a2, a3, &v306, v241, v242, v240, v243, 2.5);
        }
        goto LABEL_194;
      }
    }
    v217 = *(a2 + 452);
    v210 = v309[0] | (v310 << 16);
    v218 = v217 + 1;
    v219 = *(a2 + 440) + 20 * v217;
    *(a2 + 452) = v218;
    *v219 = v196;
    *(v219 + 4) = v197;
    *(v219 + 8) = v195;
    *(v219 + 12) = v208;
    *(v219 + 16) = v127;
LABEL_180:
    v229 = *(a2 + 452);
    LODWORD(v212) = v194 | v173;
    v230 = v229 + 1;
    v231 = (*(a2 + 440) + 20 * v229);
    *(a2 + 452) = v230;
    *v231 = LODWORD(v14);
    v231[1] = LODWORD(v13);
    v231[2] = v210;
    v231[3] = v208;
    v231[4] = v127;
    goto LABEL_181;
  }
  return v321[0] != 0;
}
// 1AB650: variable 'v15' is possibly undefined
// 1AB664: variable 'v16' is possibly undefined
// 1AB65C: variable 'a7' is possibly undefined
// 1AB780: variable 'a9' is possibly undefined
// 1AB850: variable 'a10' is possibly undefined
// 1AB958: variable 'v54' is possibly undefined
// 1AB9C8: variable 'v53' is possibly undefined
// 1ABBE0: variable 'a8' is possibly undefined
// 1ABE14: variable 'v105' is possibly undefined
// 1ABF90: variable 'v129' is possibly undefined
// 1ABF90: variable 'v130' is possibly undefined
// 1ABF90: variable 'v131' is possibly undefined
// 1ABF90: variable 'v132' is possibly undefined
// 1ABFE8: variable 'v137' is possibly undefined
// 1ABFEC: variable 'v138' is possibly undefined
// 1ABFF0: variable 'v139' is possibly undefined
// 1ABFF4: variable 'v140' is possibly undefined
// 1AC16C: variable 'v19' is possibly undefined
// 1AC3C0: variable 'v14' is possibly undefined
// 1AC3C0: variable 'v13' is possibly undefined
// 1AC3E8: variable 'v17' is possibly undefined
// 1AC410: variable 'v18' is possibly undefined
// 1AC800: variable 'v241' is possibly undefined
// 1AC800: variable 'v242' is possibly undefined
// 1AC800: variable 'v240' is possibly undefined
// 1AC800: variable 'v243' is possibly undefined
// E0EC3C: using guessed type char TextField::sm_renderOutlinesFirst;
// 11EEA08: using guessed type char TextField::sm_useDesignBaseline;

//----- (00000000001AF7E4) ----------------------------------------------------
__int64 __fastcall TextField::getCachedFontFormatter(
        __int64 a1,
        int a2,
        char a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0

  result = *(a1 + 176);
  if ( result )
  {
    if ( *(result + 76) == a4
      && *(result + 80) == a5
      && *(result + 74) == a2
      && *(result + 84) == a6
      && (a3 & 1) == *(result + 73)
      && *(result + 88) == a7
      && NativeFont::s_cacheSerial == *(result + 92) )
    {
      (*(*result + 8LL))(result);
      return *(a1 + 176);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// E1B69C: using guessed type int NativeFont::s_cacheSerial;

//----- (0000000000218418) ----------------------------------------------------
__int64 __fastcall TextField::createFontFormatter(
        __int64 a1,
        int a2,
        char a3,
        char a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8)
{
  __int64 v9; // x0
  char v14; // w20
  __int64 v17; // x23
  int v18; // w25
  __int64 v19; // x8
  __int64 v20; // x2
  __int64 v21; // x21

  v9 = *(a1 + 176);
  v14 = a2;
  if ( v9 )
  {
    if ( *(v9 + 76) == *&a5
      && *(v9 + 80) == *&a6
      && *(v9 + 74) == a2
      && *(v9 + 84) == *&a7
      && (a3 & 1) == *(v9 + 73)
      && *(v9 + 88) == *&a8
      && NativeFont::s_cacheSerial == *(v9 + 92) )
    {
      (*(*v9 + 8LL))(v9);
      v17 = *(a1 + 176);
      if ( v17 )
        return v17;
    }
    else
    {
      (*(*v9 + 24LL))(v9);
    }
  }
  *(a1 + 176) = 0;
  v18 = NativeFont::s_cacheSerial;
  v19 = (v14 & 0xF) - 1LL;
  if ( v19 > 3 )
    v20 = 0;
  else
    v20 = switch_table__ZN9TextField19createFontFormatterEffifbbf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12639[v19];
  if ( (v14 & 0xF0) == 0x20 )
  {
    v20 = v20 | 0x10;
  }
  else if ( (v14 & 0xF0) == 0x10 )
  {
    v20 = v20 | 8;
  }
  v21 = (*(**(a1 + 136) + 16LL))(*(a1 + 136), a1 + 144, v20, a3 & 1, a4 & 1, a5, a6, a7, a8);
  v17 = ___Znwm(0x78u);
  CachedFontFormatter::CachedFontFormatter(v17, v21, *(a1 + 144));
  *(a1 + 176) = v17;
  *(v17 + 76) = LODWORD(a5);
  *(v17 + 80) = LODWORD(a6);
  *(v17 + 74) = v14;
  *(v17 + 73) = a3 & 1;
  *(v17 + 92) = v18;
  *(v17 + 84) = LODWORD(a7);
  *(v17 + 88) = LODWORD(a8);
  if ( v21 )
  {
    (*(*v21 + 24LL))(v21);
    v17 = *(a1 + 176);
  }
  *(a1 + 86) = 0;
  return v17;
}
// E1B69C: using guessed type int NativeFont::s_cacheSerial;
// 106816C: using guessed type unsigned int switch_table__ZN9TextField19createFontFormatterEffifbbf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12639[4];

//----- (0000000000224288) ----------------------------------------------------
float __fastcall TextField::getTextFieldWidth(__int64 a1)
{
  return *(a1 + 124) - *(a1 + 116);
}

//----- (0000000000233D64) ----------------------------------------------------
__int64 __fastcall TextField::setInteractiveRecursive(__int64 result, char a2)
{
  *(result + 72) = a2 & 1;
  return result;
}

//----- (000000000026BD54) ----------------------------------------------------
__int64 __fastcall TextField::setAllowStringParametersGlobal(__int64 result)
{
  sm_allowStringParametersGlobal = result & 1;
  return result;
}
// 11EE688: using guessed type char sm_allowStringParametersGlobal;

//----- (0000000000270DF4) ----------------------------------------------------
float __fastcall TextField::setTextFieldHeight(__int64 a1, float a2)
{
  float result; // s0

  result = *(a1 + 120) + a2;
  *(a1 + 128) = result;
  return result;
}

//----- (000000000028071C) ----------------------------------------------------
__int64 __fastcall TextField::visualOffset(__int64 a1, int a2, int a3)
{
  __int64 FontFormatter; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 result; // x0
  unsigned __int64 v10; // x11
  int *v11; // x12
  int v12; // w13
  unsigned __int64 v13; // x10
  int v14; // w9
  int v15; // w15
  int v16; // w16
  __int64 v17; // x11
  unsigned int v18; // w8
  int v19; // w10
  bool v20; // zf
  int v21; // w11
  __int64 v22; // x8
  __int64 v23; // x8

  FontFormatter = *(a1 + 176);
  if ( FontFormatter )
  {
    if ( a2 < 0 )
      return 0xFFFFFFFFLL;
  }
  else
  {
    FontFormatter = TextField::createFontFormatter(a1);
    if ( a2 < 0 )
      return 0xFFFFFFFFLL;
  }
  v7 = *(FontFormatter + 96);
  v8 = *(FontFormatter + 104) - v7;
  if ( !v8 )
    return 0xFFFFFFFFLL;
  v10 = 0;
  v11 = (v7 + 60);
  v12 = -1;
  v13 = 0xF0F0F0F0F0F0F0F1LL * (v8 >> 2);
  v14 = -1;
  while ( 1 )
  {
    v15 = *v11 - a2;
    if ( *v11 == a2 )
      break;
    if ( v14 == -1 )
      goto LABEL_9;
    if ( v15 < 0 )
      v15 = a2 - *v11;
    v16 = v12 - a2;
    if ( v12 - a2 < 0 )
      v16 = a2 - v12;
    if ( v15 < v16 )
    {
LABEL_9:
      v14 = v10;
      v12 = *v11;
    }
    ++v10;
    v11 += 17;
    if ( v10 >= v13 )
      goto LABEL_20;
  }
  v14 = v10;
LABEL_20:
  if ( v14 < 0 )
  {
    if ( v14 == -1 )
      return 0xFFFFFFFFLL;
    v17 = v14;
    result = 0xFFFFFFFFLL;
  }
  else
  {
    result = *(v7 + 68LL * v14 + 60);
    v17 = v14;
  }
  if ( *(v7 + 68 * v17 + 23) )
  {
    if ( a3 < 0 && v14 == 0 )
    {
      if ( result != a2 )
        return 0xFFFFFFFFLL;
      v18 = *(a1 + 144);
      if ( v18 <= a2 )
        return 0xFFFFFFFFLL;
      else
        return v18;
    }
    else
    {
      v21 = *(a1 + 144);
      if ( (a3 < 1 || v14 || v21 != a2) && ((a3 & 0x80000000) == 0 || v14 < 1 || v21 != a2) )
      {
        if ( a3 >= 1 && v14 == v13 - 1 )
          return 0xFFFFFFFFLL;
        v22 = v7 + 68LL * (v14 + a3);
        result = *(v22 + 60);
        if ( !*(v22 + 23) )
          return result + (a3 >= 0);
      }
    }
  }
  else
  {
    if ( a3 < 0 && v14 == 0 )
      return 0xFFFFFFFFLL;
    v19 = v13 - 1;
    if ( a3 >= 1 && v14 == v19 )
    {
      v20 = result == a2;
      result = 0xFFFFFFFFLL;
      if ( v20 )
      {
        if ( *(a1 + 144) > a2 )
          return (a2 + 1);
        else
          return 0xFFFFFFFFLL;
      }
    }
    else if ( result + 1 != a2 || (a3 & 0x80000000) == 0 || v14 != v19 )
    {
      v23 = v7 + 68LL * (v14 + a3);
      result = *(v23 + 60);
      if ( *(v23 + 23) )
        return result + (a3 >> 31);
    }
  }
  return result;
}

//----- (000000000029EDE0) ----------------------------------------------------
__int64 TextField::isTextField()
{
  return 1;
}

//----- (0000000000362354) ----------------------------------------------------
float __fastcall TextField::setTextFieldWidth(__int64 a1, float a2)
{
  float result; // s0

  result = *(a1 + 116) + a2;
  *(a1 + 124) = result;
  return result;
}

//----- (00000000003F7354) ----------------------------------------------------
__int64 __fastcall TextField::invalidateFontFormatter(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 176);
  if ( v1 )
    *(v1 + 76) = -971227136;
  return result;
}

//----- (00000000003F8C04) ----------------------------------------------------
void __usercall TextField::decodeStringParams(__int64 a1@<X0>, __int64 a2@<X1>, char *a3@<X8>)
{
  __int16 v5; // w8
  int v6; // w21
  int i; // w26
  int v8; // w0
  int v9; // w0
  int v10; // w24
  _BYTE *v11; // x0
  int v12; // w0
  __int16 v13; // w25
  int v14[4]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v15[4]; // [xsp+10h] [xbp-60h] BYREF
  int v16; // [xsp+14h] [xbp-5Ch]
  _BYTE *v17; // [xsp+18h] [xbp-58h] BYREF

  if ( *(a1 + 77) )
  {
    v5 = *(a1 + 79);
    *(a1 + 77) = 0;
    *(a1 + 112) = v5;
  }
  String::String(a3, a2);
  v6 = 0;
  for ( i = 0; i != 1000; ++i )
  {
    v8 = String::indexOf(a3, &STRING_PARAM_FONT, v6);
    if ( v8 == -1 )
      break;
    v6 = v8;
    v9 = String::indexOf(a3, "}", STRING_PARAM_FONT + v8);
    if ( v9 == -1 )
      break;
    v10 = v9;
    if ( !(v6 | i) )
    {
      String::substring(a3, STRING_PARAM_FONT, v9, v15);
      if ( v16 >= 8 )
        v11 = v17;
      else
        v11 = &v17;
      v12 = Utility::atoi(v11);
      if ( (v12 - 1) <= 0xC6 )
      {
        v13 = v12;
        TextField::fetchFont(a1);
        *(a1 + 77) = 1;
        *(a1 + 112) = v13;
      }
      String::~String(v15);
    }
    String::substring(a3, v10 + 1, v14);
    String::operator=(a3, v14);
    String::~String(v14);
  }
}
// 11F7158: using guessed type int STRING_PARAM_FONT;

//----- (00000000003FC1CC) ----------------------------------------------------
float __fastcall TextField::getTextFieldHeight(__int64 a1)
{
  return *(a1 + 128) - *(a1 + 120);
}

//----- (00000000004047AC) ----------------------------------------------------
__int64 __fastcall TextField::getOriginalFontSize(__int64 a1)
{
  return *(a1 + 79);
}

//----- (000000000043BAC0) ----------------------------------------------------
__int64 __fastcall TextField::setAlign(__int64 result, char a2)
{
  *(result + 87) = a2;
  return result;
}

//----- (000000000044A30C) ----------------------------------------------------
// Alternative name is '_ZN9TextFieldC1Ev'
double __fastcall TextField::TextField(__int64 a1)
{
  double result; // d0

  DisplayObject::DisplayObject(a1);
  *a1 = off_D2F4A0;
  String::String((a1 + 96));
  String::String((a1 + 144));
  *(a1 + 77) = 0;
  *(a1 + 79) = 0;
  *(a1 + 176) = 0;
  *(a1 + 75) = 256;
  *(a1 + 72) = 257;
  String::operator=(a1 + 96, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 64) = 0;
  *(a1 + 82) = 0;
  *(a1 + 86) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 112) = 0;
  *(a1 + 81) = 0;
  *(a1 + 74) = 0;
  *(a1 + 136) = 0;
  *(a1 + 124) = 0;
  *(a1 + 184) = 0x7FFFFFFF;
  *(a1 + 116) = 0;
  String::operator=(a1 + 144, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 168) = 0;
  *(a1 + 78) = 0;
  *(a1 + 114) = 0;
  *(a1 + 160) = 4284967296LL;
  *(a1 + 88) = 0;
  *&result = 4284967296LL;
  return result;
}
// D2F4A0: using guessed type void (__fastcall *off_D2F4A0[2])(TextField *__hidden this);

//----- (0000000000459CC0) ----------------------------------------------------
float __fastcall TextField::setBendAngle(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * 91.019;
  *(a1 + 90) = result;
  return result;
}

//----- (0000000000474DE4) ----------------------------------------------------
long double __fastcall TextField::getTextHeight(__int64 a1)
{
  long double v1; // q8
  float v3; // s8
  __int64 FontFormatter; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-20h] BYREF

  if ( *(a1 + 136) || (TextField::fetchFont(a1), *(a1 + 136)) )
  {
    v3 = *((*(*a1 + 200LL))(a1) + 324);
    FontFormatter = TextField::createFontFormatter(a1);
    *&v1 = (*(*FontFormatter + 32LL))(FontFormatter) / v3;
  }
  else
  {
    LODWORD(v1) = 0;
    if ( !*(a1 + 74) )
    {
      *(a1 + 74) = 1;
      TextField::getTextForDebugger(a1, v6);
      operator+("TextField::getTextHeight font not fetched, text: ", v6, v7);
      Debugger::warning();
      String::~String(v7);
      String::~String(v6);
    }
  }
  return v1;
}
// 474E40: variable 'v1' is possibly undefined

//----- (000000000047617C) ----------------------------------------------------
void __usercall TextField::getTextForDebugger(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD *v4; // x21
  char *ExportName; // x0
  const char *v6; // [xsp+0h] [xbp-90h] BYREF
  int v7; // [xsp+8h] [xbp-88h]
  const char *v8[2]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v9[4]; // [xsp+20h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+30h] [xbp-60h] BYREF
  _DWORD v11[4]; // [xsp+40h] [xbp-50h] BYREF
  __int64 v12; // [xsp+50h] [xbp-40h] BYREF

  String::String(&v12);
  v4 = *(a1 + 48);
  if ( v4 )
  {
    while ( ((*(*v4 + 120LL))(v4) & 1) == 0 || !MovieClip::getExportName(v4) )
    {
      v4 = v4[6];
      if ( !v4 )
        goto LABEL_9;
    }
    ExportName = MovieClip::getExportName(v4);
    String::operator=(&v12, ExportName);
    MovieClip::getNameOfChild(v4, a1, v11);
    if ( v11[0] )
    {
      operator+(" InstanceName:", v11, v10);
      String::operator+=(&v12, v10);
      String::~String(v10);
    }
    String::~String(v11);
  }
LABEL_9:
  String::String(v8, "\n");
  String::String(&v6, "\\n");
  String::replace(a1 + 144, v8, &v6, v9);
  String::format(a2, "<ExportName:%s StringLength:%d String:%s>", v6, v7, v8[0]);
  String::~String(v9);
  String::~String(&v6);
  String::~String(v8);
  String::~String(&v12);
}

//----- (0000000000478DF4) ----------------------------------------------------
__int64 __fastcall TextField::getCharacterScale(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
    return (*(*result + 120LL))(result);
  return result;
}

//----- (000000000047C8F8) ----------------------------------------------------
__int64 __fastcall TextField::isBaseDirRTL(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 176);
  if ( result )
    return (*(*result + 104LL))(result);
  return result;
}

//----- (000000000052E57C) ----------------------------------------------------
__int64 __fastcall TextField::getInsertPointForPosition(float32x2_t *a1, float a2, float a3)
{
  __int64 FontFormatter; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 result; // x0
  unsigned __int64 v9; // x8
  unsigned int *v10; // x9
  float v11; // s2
  unsigned __int64 v12; // x10
  float32x2_t v13; // d6
  float32x2_t v14; // d4
  float32x2_t v15; // d4
  float v16; // s4
  float v17; // [xsp+0h] [xbp-30h]
  float v18; // [xsp+10h] [xbp-20h]

  FontFormatter = a1[22].n64_i64[0];
  if ( !FontFormatter )
  {
    v17 = a2;
    v18 = a3;
    FontFormatter = TextField::createFontFormatter(a1);
    a2 = v17;
    a3 = v18;
  }
  v6 = *(FontFormatter + 96);
  v5 = *(FontFormatter + 104);
  v7 = v5 - v6;
  if ( v5 == v6 )
    return 0xFFFFFFFFLL;
  v9 = 0;
  v10 = (v6 + 60);
  v11 = 0.0;
  result = 0xFFFFFFFFLL;
  v12 = 0xF0F0F0F0F0F0F0F1LL * (v7 >> 2);
  v13.n64_u64[0] = vmla_n_f32(vmul_n_f32(a1[2], a2), a1[3], a3).n64_u64[0];
  do
  {
    v14.n64_u32[0] = *(v10 - 4);
    v14.n64_u32[1] = *(v10 - 7);
    v15.n64_u64[0] = vsub_f32(vmla_f32(vsub_f32(*(v10 - 3), a1[4]), 0x3F0000003F000000LL, v14), v13).n64_u64[0];
    v16 = vaddv_f32(vmul_f32(v15, v15));
    if ( result == -1 || v16 < v11 )
    {
      result = *v10;
      v11 = v16;
    }
    ++v9;
    v10 += 17;
  }
  while ( v9 < v12 );
  return result;
}

//----- (0000000000540C88) ----------------------------------------------------
void __fastcall TextField::calculateBendedBounds(
        __int64 a1,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        __int64 a7)
{
  float v7; // s8
  float v8; // s9
  float v15; // s12
  float v17; // s10
  float v18; // s13
  float v19; // s14
  float v20; // s0
  float v21; // s10
  int v22; // w25
  __int16 v23; // w8
  float v24; // s17
  float v25; // s9
  float v26; // s11
  float v27; // s8
  float v28; // s13
  float v29; // s14
  float v30; // s15
  float v31; // s12
  float v32; // s0
  float v33; // s11
  float v34; // s1
  float v35; // s14
  float v36; // s13
  float v37; // s0
  float v38; // s8
  float v39; // s0
  float v40; // s2
  float v41; // s1
  float v42; // s0
  float v43; // s3
  float v44; // s0
  float v45; // s4
  float v46; // s3
  float v47; // s2
  float v48; // s4
  float v49; // s2
  float v50; // s3
  float v51; // s2
  float *v52; // x8
  float *v53; // x8
  float *v54; // x8
  float v55; // s1
  float v56; // s0
  float v57; // s2
  float v58; // s0
  float v59; // s1
  float v60; // s0
  float *v61; // x8
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s0
  float *v66; // x8
  float v67; // s1
  float v68; // s0
  float *v69; // x8
  float v70; // s0
  float v71; // s1
  float v72; // s2
  float v73; // s0
  float *v74; // x8
  float v75; // s1
  float v76; // s0
  float *v77; // x8
  float v78; // [xsp+4h] [xbp-BCh]
  float v79; // [xsp+8h] [xbp-B8h]
  float v80; // [xsp+Ch] [xbp-B4h]
  float v81; // [xsp+10h] [xbp-B0h]
  float v82; // [xsp+14h] [xbp-ACh]
  float v83; // [xsp+18h] [xbp-A8h]
  float v84; // [xsp+1Ch] [xbp-A4h]
  float cosx; // [xsp+20h] [xbp-A0h] BYREF
  float sinx; // [xsp+24h] [xbp-9Ch] BYREF
  float v87; // [xsp+28h] [xbp-98h] BYREF
  float v88; // [xsp+2Ch] [xbp-94h] BYREF

  v7 = *(a1 + 128);
  v8 = *(a1 + 120);
  v15 = 1.0;
  if ( a7 )
  {
    v17 = 1.0 / *((*(*a1 + 200LL))(a1) + 324);
    v18 = *(a7 + 76) * v17;
    v19 = CachedFontFormatter::getTextLeft(a7) * v17;
    v20 = v19 + (CachedFontFormatter::getTextWidth(a7) * v17);
  }
  else
  {
    v19 = 0.0;
    v20 = *(a1 + 124) - *(a1 + 116);
    v18 = v20;
  }
  v80 = v18;
  v81 = v8 - v7;
  v82 = (v20 - v19) * 0.5;
  v78 = 1.0 / v18;
  v21 = v18 * 0.5;
  v22 = 0;
  v79 = v19;
  do
  {
    v23 = *(a1 + 90);
    v24 = v19 + (v82 * v22);
    v25 = v24 + v15;
    if ( v23 )
    {
      v83 = v24 + v15;
      v26 = v23 * -0.00019175;
      v27 = v23 * 0.000095877;
      v28 = v18 / v26;
      __sincosf(v27 + ((v26 * v24) * v78), &sinx, &cosx);
      v29 = sinx * v28;
      v84 = (sinx * v28) + v21;
      v30 = cosx * v28;
      v31 = __cosf(v27) * v28;
      v32 = v27 + ((v26 * v83) * v78);
      v33 = v30 - v31;
      __sincosf(v32, &v88, &v87);
      v34 = v87 * v28;
      v35 = (v88 * v28) - v29;
      v25 = (v88 * v28) + v21;
      v36 = (v87 * v28) - v30;
      v37 = (v35 * v35) + (v36 * v36);
      v38 = v34 - v31;
      v15 = 1.0;
      if ( v37 > 0.00001 )
      {
        v39 = 1.0 / Utility::sqrt(v37);
        v35 = v39 * v35;
        v36 = v39 * v36;
      }
      v24 = v84;
      v44 = v36 * v81;
      v45 = v35 * v81;
      v19 = v79;
      v18 = v80;
      v43 = v84 - v44;
      v40 = v45 + v33;
      v41 = v25 - v44;
      v42 = v45 + v38;
    }
    else
    {
      v40 = v81;
      v38 = 0.0;
      v33 = 0.0;
      v41 = v24 + v15;
      v42 = v81;
      v43 = v19 + (v82 * v22);
    }
    v46 = v43 + *(a1 + 116);
    v47 = v40 + *(a1 + 128);
    v48 = (*a6 * v46) + (a6[2] * v47);
    v49 = (a6[1] * v46) + (a6[3] * v47);
    v50 = v48 + a6[4];
    v51 = v49 + a6[5];
    if ( !v22 )
    {
      *a4 = v50;
      *a2 = v50;
      *a5 = v51;
      v53 = a3;
LABEL_20:
      *v53 = v51;
      goto LABEL_21;
    }
    v52 = a2;
    if ( v50 < *a2 || (v52 = a4, v50 > *a4) )
      *v52 = v50;
    v53 = a3;
    if ( v51 < *a3 )
      goto LABEL_20;
    v53 = a5;
    if ( v51 > *a5 )
      goto LABEL_20;
LABEL_21:
    v54 = a2;
    v55 = v41 + *(a1 + 116);
    v56 = v42 + *(a1 + 128);
    v57 = (*a6 * v55) + (a6[2] * v56);
    v58 = (a6[1] * v55) + (a6[3] * v56);
    v59 = v57 + a6[4];
    v60 = v58 + a6[5];
    if ( v59 < *a2 || (v54 = a4, v59 > *a4) )
      *v54 = v59;
    v61 = a3;
    if ( v60 < *a3 || (v61 = a5, v60 > *a5) )
      *v61 = v60;
    v62 = v24 + *(a1 + 116);
    v63 = v33 + *(a1 + 128);
    v64 = (*a6 * v62) + (a6[2] * v63);
    v65 = (a6[1] * v62) + (a6[3] * v63);
    v66 = a2;
    v67 = v64 + a6[4];
    v68 = v65 + a6[5];
    if ( v67 < *a2 || (v66 = a4, v67 > *a4) )
      *v66 = v67;
    v69 = a3;
    if ( v68 < *a3 || (v69 = a5, v68 > *a5) )
      *v69 = v68;
    v70 = v25 + *(a1 + 116);
    v71 = v38 + *(a1 + 128);
    v72 = (*a6 * v70) + (a6[2] * v71);
    v73 = (a6[1] * v70) + (a6[3] * v71);
    v74 = a2;
    v75 = v72 + a6[4];
    v76 = v73 + a6[5];
    if ( v75 < *a2 || (v74 = a4, v75 > *a4) )
      *v74 = v75;
    v77 = a3;
    if ( v76 < *a3 || (v77 = a5, v76 > *a5) )
      *v77 = v76;
    ++v22;
  }
  while ( v22 != 3 );
}

//----- (0000000000577874) ----------------------------------------------------
long double __fastcall TextField::getTextWidth(__int64 a1)
{
  long double v1; // q8
  float v3; // s8
  __int64 FontFormatter; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-20h] BYREF

  if ( *(a1 + 136) || (TextField::fetchFont(a1), *(a1 + 136)) )
  {
    v3 = *((*(*a1 + 200LL))(a1) + 324);
    FontFormatter = TextField::createFontFormatter(a1);
    *&v1 = CachedFontFormatter::getTextWidth(FontFormatter) / v3;
  }
  else
  {
    LODWORD(v1) = 0;
    if ( !*(a1 + 74) )
    {
      *(a1 + 74) = 1;
      TextField::getTextForDebugger(a1, v6);
      operator+("TextField::getTextWidth font not fetched, text: ", v6, v7);
      Debugger::warning();
      String::~String(v7);
      String::~String(v6);
    }
  }
  return v1;
}
// 5778C8: variable 'v1' is possibly undefined
// 6F5CE8: using guessed type _QWORD TextField::createFontFormatter(TextField *__hidden this);

//----- (000000000058D53C) ----------------------------------------------------
__int64 __fastcall TextField::setHighlightRange(__int64 result, int a2, int a3)
{
  *(result + 164) = a2;
  *(result + 168) = a3;
  return result;
}

//----- (00000000005DED20) ----------------------------------------------------
__int64 __fastcall TextField::setFont(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  if ( *(result + 136) != a2 )
  {
    v2 = *(result + 176);
    *(result + 136) = a2;
    if ( v2 )
      *(v2 + 76) = -971227136;
  }
  return result;
}

//----- (00000000005E6058) ----------------------------------------------------
void __fastcall TextField::getBendedPos(float *a1, float *a2, int a3, float a4, float a5, float a6, float a7, float a8)
{
  float v11; // s13
  float v12; // s14
  float v13; // s12
  float v14; // s15
  float v15; // s10
  float v16; // s8
  float v17; // s13
  float v18; // s0
  float v19; // s1
  float v20; // s14
  float v21; // s11
  float v22; // s15
  float v23; // s0
  float v24; // s13
  float v25; // s0
  float v27; // [xsp+0h] [xbp-70h]
  float v28; // [xsp+4h] [xbp-6Ch]
  float v30; // [xsp+Ch] [xbp-64h]
  float cosx; // [xsp+10h] [xbp-60h] BYREF
  float sinx; // [xsp+14h] [xbp-5Ch] BYREF
  float v33; // [xsp+18h] [xbp-58h] BYREF
  float v34; // [xsp+1Ch] [xbp-54h] BYREF

  if ( a3 )
  {
    v11 = a3;
    v12 = a3 * -0.00019175;
    v13 = a3 * -0.000095877;
    v30 = a8;
    v14 = a4 / v12;
    __sincosf(((v12 * a5) / a4) - v13, &sinx, &cosx);
    v15 = sinx * v14;
    v16 = cosx * v14;
    v28 = (sinx * v14) + (a4 * 0.5);
    v17 = __cosf(v11 * 0.000095877) * v14;
    v18 = ((v12 * a7) / a4) - v13;
    v27 = v16 - v17;
    __sincosf(v18, &v34, &v33);
    v19 = v33 * v14;
    v20 = (v34 * v14) - v15;
    v21 = (v34 * v14) + (a4 * 0.5);
    v22 = (v33 * v14) - v16;
    v23 = (v20 * v20) + (v22 * v22);
    v24 = v19 - v17;
    if ( v23 > 0.00001 )
    {
      v25 = 1.0 / Utility::sqrt(v23);
      v20 = v25 * v20;
      v22 = v25 * v22;
    }
    *a1 = v28 - (v22 * a6);
    a8 = (v20 * v30) + v24;
    *a2 = (v20 * a6) + v27;
    a1[1] = v21 - (v22 * a6);
    a2[1] = (v20 * a6) + v24;
    a1[2] = v28 - (v22 * v30);
    a2[2] = (v20 * v30) + v27;
    a1[3] = v21 - (v22 * v30);
  }
  else
  {
    *a1 = a5;
    *a2 = a6;
    a1[1] = a7;
    a2[1] = a6;
    a1[2] = a5;
    a2[2] = a8;
    a1[3] = a7;
  }
  a2[3] = a8;
}

//----- (00000000005FBCA0) ----------------------------------------------------
__int64 __fastcall TextField::createTextField(int16x4_t *a1)
{
  __int64 v2; // x20
  __int64 v3; // x1
  char *v4; // x1
  __int16 v5; // w8
  unsigned __int8 v7; // w8
  int v8[4]; // [xsp+0h] [xbp-40h] BYREF

  v2 = ___Znwm(0xD0u);
  DisplayObject::DisplayObject(v2);
  *v2 = off_D2F4A0;
  String::String((v2 + 96));
  String::String((v2 + 144));
  *(v2 + 77) = 0;
  *(v2 + 79) = 0;
  *(v2 + 176) = 0;
  *(v2 + 75) = 256;
  *(v2 + 72) = 257;
  String::operator=(v2 + 96, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(v2 + 64) = 0;
  *(v2 + 82) = 0;
  *(v2 + 86) = 0;
  *(v2 + 192) = 0;
  *(v2 + 200) = 0;
  *(v2 + 112) = 0;
  *(v2 + 81) = 0;
  *(v2 + 74) = 0;
  *(v2 + 136) = 0;
  *(v2 + 124) = 0;
  *(v2 + 184) = 0x7FFFFFFF;
  *(v2 + 116) = 0;
  String::operator=(v2 + 144, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(v2 + 168) = 0;
  *(v2 + 78) = 0;
  *(v2 + 114) = 0;
  *(v2 + 160) = 4284967296LL;
  *(v2 + 88) = 0;
  *(v2 + 116) = vcvtq_f32_s32(vmovl_s16(a1[2]));
  *(v2 + 87) = a1[5].n64_u8[2];
  v3 = a1[1].n64_i64[0];
  if ( v3 )
    String::operator=(v2 + 96, v3);
  v4 = a1[4].n64_u64[0];
  *(v2 + 64) = a1[3];
  v5 = a1[5].n64_u8[3];
  *(v2 + 112) = v5;
  *(v2 + 79) = v5;
  if ( v4 )
  {
    String::String(v8, v4, a1[5].n64_u8[0]);
    String::operator=((v2 + 144), v8);
    String::~String(v8);
  }
  *(v2 + 74) = TextField::sm_showWarningsAboutLongTexts ^ 1;
  v7 = a1[5].n64_u8[1];
  *(v2 + 82) = (v7 & 4) != 0;
  *(v2 + 83) = (v7 & 8) != 0;
  *(v2 + 84) = (v7 & 0x10) != 0;
  *(v2 + 81) = (v7 & 2) != 0;
  *(v2 + 80) = v7 & 1;
  *(v2 + 75) = (v7 & 0x20) != 0;
  *(v2 + 88) = (v7 & 0x40) != 0;
  *(v2 + 114) = a1[5].n64_u16[2];
  *(v2 + 90) = a1[5].n64_u16[3];
  return v2;
}
// D2F4A0: using guessed type void (__fastcall *off_D2F4A0[2])(TextField *__hidden this);
// 11EED58: using guessed type char TextField::sm_showWarningsAboutLongTexts;

//----- (0000000000612D8C) ----------------------------------------------------
bool __fastcall TextField::textFits(__int64 a1)
{
  long double TextHeight; // q0
  float v3; // s1
  float v4; // s2

  if ( *(a1 + 84) )
  {
    TextHeight = TextField::getTextHeight(a1);
    if ( *&TextHeight <= 0.0 )
      return 1;
    v3 = *(a1 + 128);
    v4 = *(a1 + 120);
  }
  else
  {
    TextHeight = TextField::getTextWidth(a1);
    if ( *&TextHeight <= 0.0 )
      return 1;
    v3 = *(a1 + 124);
    v4 = *(a1 + 116);
  }
  return *&TextHeight <= (v3 - v4);
}

//----- (0000000000618740) ----------------------------------------------------
__int64 __fastcall TextField::getNumberValue(__int64 a1)
{
  return *(a1 + 160);
}

//----- (0000000000638568) ----------------------------------------------------
// Alternative name is '_ZN9TextFieldD1Ev'
double __fastcall TextField::~TextField(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 176);
  *a1 = off_D2F4A0;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  *(a1 + 77) = 0;
  *(a1 + 79) = 0;
  *(a1 + 176) = 0;
  *(a1 + 75) = 256;
  *(a1 + 72) = 257;
  String::operator=(a1 + 96, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 64) = 0;
  *(a1 + 82) = 0;
  *(a1 + 86) = 0;
  *(a1 + 112) = 0;
  *(a1 + 81) = 0;
  *(a1 + 74) = 0;
  *(a1 + 136) = 0;
  *(a1 + 124) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0x7FFFFFFF;
  *(a1 + 116) = 0;
  v3 = String::operator=(a1 + 144, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 168) = 0;
  *(a1 + 78) = 0;
  *(a1 + 114) = 0;
  *(a1 + 160) = 4284967296LL;
  *(a1 + 88) = 0;
  String::~String(v3);
  String::~String(a1 + 96);
  return DisplayObject::~DisplayObject(a1);
}
// D2F4A0: using guessed type void (__fastcall *off_D2F4A0[2])(TextField *__hidden this);

//----- (0000000000654D40) ----------------------------------------------------
__int64 __fastcall TextField::setMultiLine(__int64 result, char a2)
{
  *(result + 84) = a2 & 1;
  return result;
}

//----- (000000000065CCD8) ----------------------------------------------------
void __fastcall TextField::autoAdjustFontSize(__int64 a1)
{
  unsigned int v2; // w21
  char v3; // w20
  long double TextWidth; // q0
  float v5; // s1
  float v6; // s2
  float v7; // s8
  long double v8; // q0
  int v9; // w8
  unsigned int v10; // w9
  long double v11; // q0
  float v12; // s1
  float v13; // s2
  int i; // w22
  long double v15; // q0
  float v16; // s1
  float v17; // s2
  int j; // w22
  long double v19; // q0
  float v20; // s1
  float v21; // s2

  TextField::fetchFont(a1);
  if ( *(a1 + 144) && *(a1 + 136) )
  {
    v2 = *(a1 + 79);
    v3 = *(a1 + 88);
    *(a1 + 88) = 0;
    *(a1 + 112) = v2;
    TextField::createFontFormatter(a1);
    if ( *(a1 + 84) )
    {
      TextField::getTextHeight(a1);
      if ( *&TextWidth <= 0.0 )
        goto LABEL_39;
      v5 = *(a1 + 128);
      v6 = *(a1 + 120);
    }
    else
    {
      TextWidth = TextField::getTextWidth(a1);
      if ( *&TextWidth <= 0.0 )
        goto LABEL_39;
      v5 = *(a1 + 124);
      v6 = *(a1 + 116);
    }
    if ( *&TextWidth > (v5 - v6) )
    {
      if ( *(a1 + 84)
        || ((v7 = *(a1 + 124) - *(a1 + 116),
             v8 = TextField::getTextWidth(a1),
             v9 = *(a1 + 84),
             (v10 = vcvtps_s32_f32((v7 * v2) / *&v8)) == 0)
          ? (v2 = 1)
          : (v2 = v10),
            *(a1 + 112) = v2,
            v9) )
      {
        TextField::getTextHeight(a1);
        if ( *&v11 > 0.0 )
        {
          v12 = *(a1 + 128);
          v13 = *(a1 + 120);
          goto LABEL_16;
        }
      }
      else
      {
        v11 = TextField::getTextWidth(a1);
        if ( *&v11 > 0.0 )
        {
          v12 = *(a1 + 124);
          v13 = *(a1 + 116);
LABEL_16:
          if ( *&v11 > (v12 - v13) )
          {
            for ( i = -1; i != -33; --i )
            {
              if ( !(v2 + i) )
                break;
              *(a1 + 112) = v2 + i;
              TextField::createFontFormatter(a1);
              if ( *(a1 + 84) )
              {
                TextField::getTextHeight(a1);
                if ( *&v15 <= 0.0 )
                  goto LABEL_39;
                v16 = *(a1 + 128);
                v17 = *(a1 + 120);
              }
              else
              {
                v15 = TextField::getTextWidth(a1);
                if ( *&v15 <= 0.0 )
                  goto LABEL_39;
                v16 = *(a1 + 124);
                v17 = *(a1 + 116);
              }
              if ( *&v15 <= (v16 - v17) )
                break;
            }
            goto LABEL_39;
          }
        }
      }
      for ( j = 0; j != 32; ++j )
      {
        if ( (v2 + j) >= *(a1 + 79) )
          break;
        *(a1 + 112) = v2 + j + 1;
        TextField::createFontFormatter(a1);
        if ( *(a1 + 84) )
        {
          TextField::getTextHeight(a1);
          if ( *&v19 <= 0.0 )
            continue;
          v20 = *(a1 + 128);
          v21 = *(a1 + 120);
        }
        else
        {
          v19 = TextField::getTextWidth(a1);
          if ( *&v19 <= 0.0 )
            continue;
          v20 = *(a1 + 124);
          v21 = *(a1 + 116);
        }
        if ( *&v19 > (v20 - v21) )
        {
          *(a1 + 112) = v2 + j;
          TextField::createFontFormatter(a1);
          break;
        }
      }
    }
LABEL_39:
    *(a1 + 88) = v3;
  }
}
// 65CD30: variable 'TextWidth' is possibly undefined
// 65CDB0: variable 'v11' is possibly undefined
// 65CDF4: variable 'v15' is possibly undefined
// 65CE64: variable 'v19' is possibly undefined
// 474DE4: using guessed type _QWORD TextField::getTextHeight(TextField *__hidden this);
// 6F5CE8: using guessed type _QWORD TextField::createFontFormatter(TextField *__hidden this);

//----- (000000000067F4A0) ----------------------------------------------------
__int64 __fastcall TextField::getCachedFontFormatter(__int64 a1)
{
  __int64 v2; // x0
  int16x4_t v3; // d0
  _QWORD *v4; // x8
  __int64 v5; // x20
  float v6; // s8
  __int64 result; // x0
  float v8; // s2
  float v9; // s1

  v2 = (*(*a1 + 200LL))(a1);
  v4 = *(a1 + 136);
  v5 = v2;
  if ( v4 )
  {
    v3.n64_u16[0] = *(a1 + 112);
    v6 = *(v2 + 324) * vmovl_s16(v3).n128_i32[0];
    v3.n64_f32[0] = v6 / (*(*v4 + 120LL))(v4, *(a1 + 136));
  }
  else
  {
    v3.n64_u32[0] = 0;
  }
  result = *(a1 + 176);
  v8 = -4.0;
  if ( !*(a1 + 75) )
    v8 = -0.0;
  if ( result )
  {
    v9 = *(v5 + 324);
    if ( *(result + 76) == (((*(a1 + 124) + v8) - *(a1 + 116)) * v9)
      && *(result + 80) == (((*(a1 + 128) - *(a1 + 120)) + v8) * v9)
      && *(result + 74) == *(a1 + 87)
      && *(result + 84) == v3.n64_f32[0]
      && *(a1 + 84) == *(result + 73)
      && (v3.n64_u16[0] = *(a1 + 114), *(result + 88) == (v9 * vmovl_s16(v3).n128_i32[0]))
      && NativeFont::s_cacheSerial == *(result + 92) )
    {
      (*(*result + 8LL))(result);
      return *(a1 + 176);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// 67F4E0: variable 'v3' is possibly undefined
// E1B69C: using guessed type int NativeFont::s_cacheSerial;

//----- (0000000000686C50) ----------------------------------------------------
__int64 __fastcall TextField::setCursorPosition(__int64 result, int a2)
{
  *(result + 184) = a2;
  *(result + 86) = 0;
  return result;
}

//----- (00000000006A2A6C) ----------------------------------------------------
__int64 __fastcall TextField::setFontName(__int64 a1, char *a2)
{
  return String::operator=(a1 + 96, a2);
}

//----- (00000000006A92CC) ----------------------------------------------------
__int64 __fastcall TextField::drawCursor(__int64 a1, __int64 a2, float *a3, float a4, float a5, float a6)
{
  long double v6; // q8
  long double v7; // q9
  long double v8; // q10
  long double v9; // q11
  long double v10; // q12
  long double v11; // q13
  long double v12; // q14
  long double v13; // q15
  float v14; // s4
  float v15; // s5
  float v16; // s6
  float v17; // s7
  float v18; // s16
  float v19; // s2
  float v20; // s17
  float v21; // s18
  float v22; // s19
  float v23; // s3
  float v24; // s5
  float v25; // s0
  float v26; // s1
  float v27; // s4
  float v28; // s2
  __int64 GradientTexture; // x0
  __int64 result; // x0
  float v33; // s0
  float v34; // s4
  float v35; // s0
  float v36; // s1
  unsigned int v37; // w20
  float v38; // s0
  float v39; // s1
  __int64 v40; // x8
  int v41; // w12
  _DWORD *v42; // x8
  __int64 v43; // x8
  int v44; // w12
  _DWORD *v45; // x8
  __int64 v46; // x8
  int v47; // w12
  __int64 v48; // x8
  __int64 v49; // x8
  int v50; // w12
  float *v51; // x8
  float v52; // [xsp+Ch] [xbp-64h]
  float v53; // [xsp+10h] [xbp-60h]
  float v54; // [xsp+14h] [xbp-5Ch]
  float v55; // [xsp+18h] [xbp-58h]
  char v56[4]; // [xsp+1Ch] [xbp-54h] BYREF

  v14 = a3[1];
  v15 = a3[2];
  v16 = a3[3];
  v17 = a3[4];
  v18 = a3[5];
  v19 = a6 + a5;
  v20 = a4 + 3.0;
  v21 = *a3 * a4;
  v22 = v17 + (v15 * a5);
  v23 = *a3 * (a4 + 3.0);
  v24 = v17 + (v15 * v19);
  v25 = v14 * a4;
  v26 = v18 + (v16 * a5);
  v27 = v14 * v20;
  v28 = v18 + (v16 * v19);
  *&v13 = v22 + v21;
  *&v11 = v22 + v23;
  *&v12 = v26 + v25;
  *&v10 = v26 + v27;
  v54 = v24 + v23;
  v55 = v28 + v27;
  v52 = v24 + v21;
  v53 = v28 + v25;
  *&v6 = fminf(fminf(v24 + v21, v24 + v23), fminf(v22 + v23, v22 + v21));
  *&v7 = fminf(fminf(v28 + v25, v28 + v27), fminf(v26 + v27, v26 + v25));
  *&v8 = fmaxf(fmaxf(v22 + v21, v22 + v23), fmaxf(v24 + v23, v24 + v21));
  *&v9 = fmaxf(fmaxf(v26 + v25, v26 + v27), fmaxf(v28 + v27, v28 + v25));
  GradientTexture = Stage::getGradientTexture(a2);
  result = Stage::shapeStart(a2, GradientTexture, 1u, v56, v6, v7, v8, v9);
  if ( (result & 1) != 0 )
  {
    v33 = *(a1 + 192);
    v34 = (v33 * 4.0) + -2.0;
    v35 = fminf(fmaxf(v33 * 6.6667, 0.0), 1.0);
    v36 = fminf(fmaxf(v34, 0.0), 1.0);
    v37 = *(a1 + 188) | ((((v36 * (v36 * ((v36 * 2.0) + -3.0))) + ((v35 * v35) * (3.0 - (v35 * 2.0)))) * 255.0) << 24);
    Stage::addQuad(a2);
    result = *(a2 + 1936);
    if ( result )
    {
      (*(*result + 8LL))(result, 0xFFFF, v37, 0, v13, v12);
      result = *(a2 + 1936);
      if ( result )
      {
        (*(*result + 8LL))(result, 0xFFFF, v37, 0, v11, v10);
        result = *(a2 + 1936);
        if ( result )
        {
          (*(*result + 8LL))(result, 0xFFFF, v37, 0, v52, v53);
          result = *(a2 + 1936);
          v38 = v54;
          v39 = v55;
          if ( result )
            return (*(*result + 8LL))(result, 0xFFFF, v37, 0, v54, v55);
          goto LABEL_10;
        }
LABEL_9:
        v46 = *(a2 + 452);
        v47 = v46 + 1;
        v48 = *(a2 + 440) + 20 * v46;
        *(a2 + 452) = v47;
        *v48 = v52;
        *(v48 + 8) = 0xFFFF;
        *(v48 + 12) = v37;
        *(v48 + 16) = 0;
        *(v48 + 4) = v53;
        v38 = v54;
        v39 = v55;
LABEL_10:
        v49 = *(a2 + 452);
        v50 = v49 + 1;
        v51 = (*(a2 + 440) + 20 * v49);
        *(a2 + 452) = v50;
        *v51 = v38;
        v51[1] = v39;
        *(v51 + 2) = 0xFFFF;
        *(v51 + 3) = v37;
        v51[4] = 0.0;
        return result;
      }
    }
    else
    {
      v40 = *(a2 + 452);
      v41 = v40 + 1;
      v42 = (*(a2 + 440) + 20 * v40);
      *(a2 + 452) = v41;
      *v42 = LODWORD(v13);
      v42[1] = LODWORD(v12);
      v42[2] = 0xFFFF;
      v42[3] = v37;
      v42[4] = 0;
    }
    v43 = *(a2 + 452);
    v44 = v43 + 1;
    v45 = (*(a2 + 440) + 20 * v43);
    *(a2 + 452) = v44;
    *v45 = LODWORD(v11);
    v45[1] = LODWORD(v10);
    v45[2] = 0xFFFF;
    v45[3] = v37;
    v45[4] = 0;
    goto LABEL_9;
  }
  return result;
}
// 6A93AC: variable 'v6' is possibly undefined
// 6A93AC: variable 'v7' is possibly undefined
// 6A93AC: variable 'v8' is possibly undefined
// 6A93AC: variable 'v9' is possibly undefined
// 6A9454: variable 'v13' is possibly undefined
// 6A9454: variable 'v12' is possibly undefined
// 6A947C: variable 'v11' is possibly undefined
// 6A947C: variable 'v10' is possibly undefined

//----- (00000000006AECA0) ----------------------------------------------------
__int64 __fastcall TextField::setUseDeviceFont(__int64 result, char a2)
{
  *(result + 80) = a2 & 1;
  return result;
}

//----- (00000000006D6718) ----------------------------------------------------
__int64 __fastcall TextField::resetOriginalStringParameter(__int64 result)
{
  __int16 v1; // w8

  if ( *(result + 77) )
  {
    v1 = *(result + 79);
    *(result + 77) = 0;
    *(result + 112) = v1;
  }
  return result;
}

//----- (00000000006EE870) ----------------------------------------------------
__int64 __fastcall TextField::getFontName(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 100);
  result = a1 + 104;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (00000000006F5CE8) ----------------------------------------------------
__int64 __fastcall TextField::createFontFormatter(__int64 a1)
{
  int v1; // w21
  __int64 v3; // x0
  long double v4; // q0
  long double v5; // q1
  long double v6; // q2
  int16x4_t v7; // d3
  _QWORD *v8; // x8
  __int64 v9; // x20
  float v10; // s8
  float v11; // s4
  long double v12; // q3
  __int64 result; // x0

  v1 = *(a1 + 88);
  *(a1 + 88) = 0;
  if ( v1 && !TextField::getCachedFontFormatter(a1) )
    TextField::autoAdjustFontSize(a1);
  v3 = (*(*a1 + 200LL))(a1);
  v8 = *(a1 + 136);
  v9 = v3;
  if ( v8 )
  {
    LOWORD(v4) = *(a1 + 112);
    v10 = *(v3 + 324) * vmovl_s16(*&v4).n128_i32[0];
    *&v6 = v10 / (*(*v8 + 120LL))(v8, *(a1 + 136));
  }
  else
  {
    LODWORD(v6) = 0;
  }
  LODWORD(v5) = -4.0;
  v7.n64_f32[0] = *(a1 + 128) - *(a1 + 120);
  if ( !*(a1 + 75) )
    *&v5 = -0.0;
  *&v4 = (*(a1 + 124) - *(a1 + 116)) + *&v5;
  *&v5 = v7.n64_f32[0] + *&v5;
  v7.n64_u16[0] = *(a1 + 114);
  v11 = *(v9 + 324);
  v12 = COERCE_LONG_DOUBLE(vmovl_s16(v7));
  *&v4 = *&v4 * v11;
  *&v5 = *&v5 * v11;
  *&v12 = v11 * SLODWORD(v12);
  result = TextField::createFontFormatter(a1, *(a1 + 87), *(a1 + 84), *(a1 + 78), v4, v5, v6, v12);
  *(a1 + 88) = v1;
  return result;
}
// 6F5D50: variable 'v4' is possibly undefined
// 6F5DB4: variable 'v7' is possibly undefined
// 6F5DCC: variable 'v5' is possibly undefined
// 6F5DCC: variable 'v6' is possibly undefined

//----- (00000000006F8F4C) ----------------------------------------------------
__int64 __fastcall TextField::setAutoAdjustFontSize(__int64 result, char a2)
{
  __int64 v2; // x9

  if ( *(result + 88) != (a2 & 1) )
  {
    v2 = *(result + 176);
    *(result + 88) = a2 & 1;
    if ( v2 )
      *(v2 + 76) = -971227136;
  }
  return result;
}

//----- (00000000006FA95C) ----------------------------------------------------
__int64 __fastcall TextField::getFontSize(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000007192DC) ----------------------------------------------------
float *__fastcall TextField::setBounds(float *result, float a2, float a3, float a4, float a5)
{
  result[29] = a2;
  result[30] = a3;
  result[31] = a4;
  result[32] = a5;
  return result;
}

//----- (0000000000725E7C) ----------------------------------------------------
__int64 __fastcall TextField::updateCursorPosition(__int64 a1)
{
  long double v1; // q8
  float v2; // s11
  float v3; // s12
  float v4; // s13
  float v5; // s14
  float v7; // s10
  __int64 v8; // x8
  int16x4_t v9; // d0
  __int64 result; // x0
  float v11; // s9
  float v12; // s8
  float v13; // s11
  float v14; // s1
  __int64 v15; // x0
  float v16; // s10
  int v17; // w0
  long double v18; // q1
  int16x4_t v19; // d2
  char v20; // w8
  long double v21; // q0
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 v24; // x2
  int v25; // w8
  float *v26; // x20
  float v27; // s8
  int v28; // w21
  int v29; // w21
  int v30; // w0
  int v31; // w1
  _BYTE v32[24]; // [xsp+8h] [xbp-68h] BYREF

  v2 = *(a1 + 124);
  v3 = *(a1 + 128);
  v4 = *(a1 + 116);
  v5 = *(a1 + 120);
  if ( *(a1 + 75) )
    v7 = -4.0;
  else
    v7 = -0.0;
  v8 = (*(*a1 + 200LL))();
  result = *(a1 + 136);
  v11 = *(v8 + 324);
  if ( result )
  {
    v9.n64_u16[0] = *(a1 + 112);
    v12 = v11 * vmovl_s16(v9).n128_i32[0];
    result = (*(*result + 120LL))(result);
    *&v1 = v12 / result;
    if ( !*(a1 + 85) )
      return result;
  }
  else
  {
    LODWORD(v1) = 0;
    if ( !*(a1 + 85) )
      return result;
  }
  if ( !*(a1 + 86) )
  {
    v13 = v7 + (v2 - v4);
    v14 = 0.0;
    switch ( *(a1 + 87) & 0xF )
    {
      case 0:
      case 4:
        goto LABEL_12;
      case 1:
        v14 = v13 + -3.0;
        goto LABEL_12;
      case 2:
        v14 = v13 * 0.5;
LABEL_12:
        *(a1 + 196) = v14;
        break;
      default:
        break;
    }
    v15 = *(a1 + 136);
    *(a1 + 200) = 0;
    v16 = (v3 - v5) + v7;
    v17 = (*(*v15 + 144LL))(v15);
    v20 = *(a1 + 87);
    *&v21 = v17;
    v22 = *(a1 + 136);
    v23 = (v20 & 0xF) - 1LL;
    v24 = 0;
    *(a1 + 204) = ceilf((*&v1 * *&v21) / v11);
    if ( v23 <= 3 )
      v24 = switch_table__ZN9TextField19createFontFormatterEffifbbf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12639[v23];
    v25 = v20 & 0xF0;
    if ( v25 == 32 )
    {
      v24 = v24 | 0x10;
    }
    else if ( v25 == 16 )
    {
      v24 = v24 | 8;
    }
    v19.n64_u16[0] = *(a1 + 114);
    *&v21 = v11 * v13;
    *&v18 = v11 * v16;
    v26 = (*(*v22 + 16LL))(v22, a1 + 144, v24, *(a1 + 84), *(a1 + 78), v21, v18, v1, v11 * vmovl_s16(v19).n128_i32[0]);
    if ( (**v26)(v26, v32) )
    {
      v27 = 1.0 / v11;
      v28 = -1;
      do
      {
        if ( v28 != *(v26 + 5) )
        {
          v29 = (*(*v26 + 80LL))(v26);
          v30 = (*(*v26 + 88LL))(v26);
          v31 = *(a1 + 184);
          if ( v31 >= v29 && v31 <= v30 + v29 )
          {
            *(a1 + 196) = (*(*v26 + 112LL))(v26) * v27;
            *(a1 + 200) = v26[3] * v27;
            *(a1 + 204) = (*(*v26 + 48LL))(v26) * v27;
          }
          v28 = *(v26 + 5);
        }
      }
      while ( (**v26)(v26, v32) );
    }
    *(a1 + 86) = 1;
    return (*(*v26 + 24LL))(v26);
  }
  return result;
}
// 725EEC: variable 'v9' is possibly undefined
// 726018: variable 'v21' is possibly undefined
// 726018: variable 'v18' is possibly undefined
// 726018: variable 'v1' is possibly undefined
// 726008: variable 'v19' is possibly undefined
// 106816C: using guessed type unsigned int switch_table__ZN9TextField19createFontFormatterEffifbbf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12639[4];

//----- (0000000000728FB8) ----------------------------------------------------
// Alternative name is '_ZN9TextFieldC1ERKS_'
__int64 __fastcall TextField::TextField(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  DisplayObject::DisplayObject(a1);
  *a1 = off_D2F4A0;
  String::String((a1 + 96));
  String::String((a1 + 144));
  *(a1 + 77) = 0;
  *(a1 + 79) = 0;
  *(a1 + 176) = 0;
  *(a1 + 75) = 256;
  *(a1 + 72) = 257;
  String::operator=(a1 + 96, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 64) = 0;
  *(a1 + 82) = 0;
  *(a1 + 86) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 112) = 0;
  *(a1 + 81) = 0;
  *(a1 + 74) = 0;
  *(a1 + 136) = 0;
  *(a1 + 124) = 0;
  *(a1 + 184) = 0x7FFFFFFF;
  *(a1 + 116) = 0;
  String::operator=(a1 + 144, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12646);
  *(a1 + 168) = 0;
  *(a1 + 78) = 0;
  *(a1 + 114) = 0;
  *(a1 + 88) = 0;
  *(a1 + 160) = 4284967296LL;
  *(a1 + 116) = *(a2 + 116);
  *(a1 + 87) = *(a2 + 87);
  String::operator=(a1 + 96, a2 + 96);
  *(a1 + 82) = *(a2 + 82);
  *(a1 + 83) = *(a2 + 83);
  *(a1 + 64) = *(a2 + 64);
  *(a1 + 112) = *(a2 + 112);
  *(a1 + 79) = *(a2 + 79);
  *(a1 + 84) = *(a2 + 84);
  *(a1 + 81) = *(a2 + 81);
  result = String::operator=(a1 + 144, a2 + 144);
  *(a1 + 74) = *(a2 + 74);
  *(a1 + 80) = *(a2 + 80);
  *(a1 + 75) = *(a2 + 75);
  *(a1 + 114) = *(a2 + 114);
  *(a1 + 90) = *(a2 + 90);
  *(a1 + 88) = *(a2 + 88);
  return result;
}
// D2F4A0: using guessed type void (__fastcall *off_D2F4A0[2])(TextField *__hidden this);

//----- (000000000072A698) ----------------------------------------------------
__int64 __fastcall TextField::isMultiLine(__int64 a1)
{
  return *(a1 + 84);
}

//----- (000000000073D174) ----------------------------------------------------
float __fastcall TextField::getMaxTextHeight(__int64 a1)
{
  float v1; // s1

  v1 = -4.0;
  if ( !*(a1 + 75) )
    v1 = -0.0;
  return (*(a1 + 128) - *(a1 + 120)) + v1;
}

//----- (000000000075F010) ----------------------------------------------------
__int64 __fastcall TextField::fetchFont(__int64 result)
{
  __int64 v1; // x21
  __int64 v2; // x19
  const char *v3; // x1
  __int64 SystemFont; // x0
  __int64 v5; // x20
  const char *v6; // x1
  __int64 v7; // x8

  if ( *(result + 136) )
    return result;
  v1 = FontManager::sm_pInstance;
  if ( !FontManager::sm_pInstance )
    return result;
  v2 = result;
  if ( !*(result + 80) )
    goto LABEL_9;
  v3 = (result + 104);
  if ( *(result + 100) > 7 )
    v3 = *v3;
  SystemFont = FontManager::getSystemFont(FontManager::sm_pInstance, v3, *(result + 81));
  if ( SystemFont )
  {
    v5 = SystemFont;
  }
  else
  {
LABEL_9:
    v6 = (v2 + 104);
    if ( *(v2 + 100) > 7 )
      v6 = *v6;
    result = FontManager::getFont(v1, v6, *(v2 + 82), *(v2 + 83), *(v2 + 81));
    v5 = result;
    if ( !result )
      goto LABEL_15;
  }
  result = (*(*v5 + 72LL))(v5);
  if ( (result & 1) != 0 && !*(v2 + 68) )
    *(v2 + 68) = -16777216;
LABEL_15:
  if ( *(v2 + 136) != v5 )
  {
    v7 = *(v2 + 176);
    *(v2 + 136) = v5;
    if ( v7 )
      *(v7 + 76) = -971227136;
  }
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (0000000000761754) ----------------------------------------------------
void __fastcall TextField::setNumberText(__int64 a1, int a2, char a3)
{
  __int64 v4; // x8
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 160) != a2 )
  {
    *(a1 + 160) = a2;
    LogicStringUtil::intToString(a2, a3 & 1, v5);
    String::operator=((a1 + 144), v5);
    String::~String(v5);
    v4 = *(a1 + 176);
    if ( v4 )
      *(v4 + 76) = -971227136;
  }
}

//----- (00000000007B9224) ----------------------------------------------------
__int64 __fastcall TextField::getStringObject(__int64 a1)
{
  return a1 + 144;
}

//----- (000000000086D4BC) ----------------------------------------------------
__int64 __fastcall TextField::setFontSize(__int64 result, __int16 a2)
{
  *(result + 112) = a2;
  return result;
}

//----- (000000000088A930) ----------------------------------------------------
__int64 __fastcall TextField::getFont(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( !result )
  {
    TextField::fetchFont(a1);
    return *(a1 + 136);
  }
  return result;
}

//----- (000000000088FD1C) ----------------------------------------------------
float __fastcall TextField::getMaxLineWidth(__int64 a1)
{
  float v1; // s1

  v1 = -4.0;
  if ( !*(a1 + 75) )
    v1 = -0.0;
  return (*(a1 + 124) - *(a1 + 116)) + v1;
}

//----- (000000000089DB9C) ----------------------------------------------------
__int64 __fastcall TextField::getGrayscaleColor(__int64 a1, int a2)
{
  unsigned int v2; // w8

  v2 = (11 * a2 + 59 * BYTE1(a2) + 30 * BYTE2(a2)) / 0x64;
  return a2 & 0xFF000000 | v2 | (v2 << 16) | (v2 << 8);
}

//----- (00000000008EB33C) ----------------------------------------------------
void __fastcall TextField::setText(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  char v6[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( sm_allowStringParametersGlobal && *(a1 + 76) )
  {
    TextField::decodeStringParams(a1, a2, v6);
    if ( !String::equals(v6, a1 + 144) )
    {
      String::operator=(a1 + 144, v6);
      v4 = *(a1 + 176);
      if ( v4 )
        *(v4 + 76) = -971227136;
    }
    String::~String(v6);
  }
  else if ( !String::equals(a2, a1 + 144) )
  {
    String::operator=(a1 + 144, a2);
    v5 = *(a1 + 176);
    if ( v5 )
      *(v5 + 76) = -971227136;
  }
  *(a1 + 160) = -10000000;
  *(a1 + 86) = 0;
}
// 11EE688: using guessed type char sm_allowStringParametersGlobal;

//----- (00000000009128E0) ----------------------------------------------------
__int64 __fastcall TextField::setOriginalStringParameter(__int64 result)
{
  *(result + 77) = 1;
  return result;
}

//----- (000000000092FA08) ----------------------------------------------------
__int64 __fastcall TextField::getAlign(__int64 a1)
{
  return *(a1 + 87);
}

//----- (0000000000973A8C) ----------------------------------------------------
void __fastcall TextField::~TextField(void *a1)
{
  TextField::~TextField(a1);
  ___ZdlPv(a1);
}
