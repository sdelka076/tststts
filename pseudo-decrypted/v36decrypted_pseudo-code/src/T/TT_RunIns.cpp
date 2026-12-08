//
// Group: TT_RunIns
// Total functions: 1
//

//----- (0000000000AB26E4) ----------------------------------------------------
FT_Error __fastcall _TT_RunIns(TT_ExecContext exc)
{
  unsigned __int64 StatusReg; // x22
  FT_Bool v3; // w8
  __int64 n_points; // x9
  FT_ULong cvtSize; // x10
  unsigned __int64 v6; // x11
  FT_ULong v7; // x8
  unsigned __int64 v8; // x9
  int x_ppem; // w10
  int y_ppem; // w11
  FT_ULong v11; // x8
  FT_Long (*v12)(TT_ExecContext); // x9
  bool v13; // zf
  FT_F26Dot6 (*v14)(TT_ExecContext, FT_ULong); // x10
  void (*v15)(TT_ExecContext, FT_ULong, FT_F26Dot6); // x8
  void (*v16)(TT_ExecContext, FT_ULong, FT_F26Dot6); // x11
  __int64 v17; // x0
  FT_Int round_state; // w8
  FT_Long IP; // x11
  __int64 v20; // x27
  FT_UnitVector *p_dualVector; // x1
  FT_Long *p_IP; // x21
  FT_Bool *p_pedantic_hinting; // x20
  FT_Error *p_error; // x28
  const FT_Char *v25; // x26
  __int128 v26; // q4
  FT_Byte *code; // x8
  __int64 v28; // x10
  FT_Int v29; // w9
  FT_Long codeSize; // x12
  unsigned __int64 v31; // x12
  unsigned __int64 v32; // x13
  FT_Long v33; // x11
  GX_Blend blend; // x12
  __int64 num_axis; // x12
  FT_Long *stack; // x11
  int v37; // w14
  unsigned int v38; // w15
  unsigned int v39; // w16
  FT_Long *v40; // x16
  FT_Long new_top; // x14
  __int64 v42; // x15
  FT_Long stackSize; // x13
  FT_Long *v44; // x12
  int8x16_t *v45; // x23
  __int64 v46; // kr00_8
  FT_F2Dot14 v47; // w8
  unsigned __int64 v48; // x23
  FT_F2Dot14 v49; // w9
  FT_UnitVector *v50; // x22
  TT_DefArray IDefs; // x8
  __int64 v52; // x9
  TT_DefRecord_ *v53; // x9
  __int64 v54; // x9
  TT_CallRec_ *v55; // x9
  FT_Int v56; // w9
  unsigned int v57; // w11
  FT_Byte *v58; // x10
  FT_Long v59; // x8
  FT_Long v60; // x11
  unsigned __int64 v61; // x24
  FT_UnitVector *v62; // x22
  FT_Long v63; // x0
  unsigned __int64 v64; // x8
  __int64 v65; // x9
  FT_Long top; // x8
  unsigned __int64 v67; // x24
  FT_UnitVector *v68; // x22
  FT_Bool *v69; // x25
  FT_Long *v70; // x24
  FT_Long v71; // x0
  unsigned __int64 v72; // x20
  FT_Long v73; // x23
  __int64 v74; // x21
  FT_Long v75; // x10
  FT_Long *v76; // x8
  FT_Long v77; // x9
  int v78; // w10
  __int64 v79; // x9
  unsigned __int64 v80; // x24
  FT_UnitVector *v81; // x22
  FT_Long *v82; // x24
  __int64 v83; // x21
  FT_Bool *v84; // x25
  __int64 v85; // x20
  FT_UnitVector *v86; // x22
  FT_Vector *v87; // x10
  FT_Long v88; // x1
  FT_Vector *v89; // x22
  FT_Vector *v90; // x9
  FT_Vector *v91; // x8
  FT_Long v92; // x0
  unsigned __int64 v93; // x23
  FT_UnitVector *v94; // x22
  FT_F26Dot6 v95; // x3
  FT_Long args; // x8
  FT_Bool *v97; // x24
  unsigned __int64 v98; // x20
  unsigned int n_contours; // w8
  unsigned __int64 v100; // x8
  __int64 v101; // x9
  FT_Vector *v102; // x9
  FT_Vector *v103; // x8
  __int64 v104; // x11
  FT_Pos v105; // x9
  _BOOL4 v106; // w8
  int v107; // w8
  bool v108; // zf
  __int64 v109; // x8
  __int64 v110; // x9
  FT_UnitVector *v111; // x22
  FT_UnitVector *v112; // x22
  unsigned __int64 v113; // x24
  FT_Bool *v114; // x25
  unsigned int v115; // w20
  __int64 rp0; // x8
  FT_UnitVector *v117; // x22
  __int64 v118; // x21
  FT_Vector *v119; // x9
  FT_Vector *v120; // x8
  FT_F26Dot6 v121; // x0
  FT_Byte opcode; // w9
  unsigned __int64 v123; // x24
  FT_F26Dot6 control_value_cutin; // x20
  __int64 v125; // x0
  FT_F26Dot6 v126; // x23
  __int64 v127; // x8
  unsigned __int64 v128; // x8
  __int64 v129; // x9
  FT_Vector *v130; // x9
  FT_Vector *v131; // x8
  __int64 v132; // x11
  FT_Pos v133; // x9
  _BOOL4 v134; // w8
  int v135; // w8
  bool v136; // zf
  __int64 v137; // x8
  __int64 v138; // x9
  __int64 v139; // x20
  __int64 v140; // x21
  unsigned __int64 v141; // x23
  FT_Vector *v142; // x8
  FT_Vector *v143; // x9
  __int64 v144; // x11
  FT_Pos v145; // x9
  _BOOL4 v146; // w8
  int v147; // w22
  __int64 v148; // x8
  __int64 v149; // x9
  FT_Vector *v150; // x8
  FT_Vector *v151; // x9
  __int64 v152; // x10
  FT_Pos v153; // x9
  int v154; // w8
  bool v155; // zf
  __int64 v156; // x8
  __int64 v157; // x9
  __int64 v158; // x9
  TT_DefRecord_ *v159; // x11
  TT_DefArray v160; // x9
  __int64 v161; // x9
  TT_DefRecord_ *v162; // x11
  unsigned __int64 v163; // x9
  unsigned __int64 v164; // x8
  int v165; // w10
  __int64 v166; // x8
  unsigned int v167; // w8
  unsigned int v168; // w10
  unsigned __int64 v169; // x9
  unsigned int v170; // w11
  __int64 v171; // x11
  __int64 v172; // x11
  unsigned int v173; // w8
  unsigned int v174; // w10
  unsigned __int64 v175; // x9
  unsigned int v176; // w11
  __int64 v177; // x11
  unsigned __int64 v178; // x8
  unsigned int v179; // w9
  GX_Blend v180; // x9
  __int64 v181; // x8
  unsigned __int64 normalizedcoords; // x9
  __int64 v183; // x10
  __int64 v184; // x8
  FT_Long *v185; // x11
  __int64 *v186; // x9
  __int64 v187; // t1
  unsigned __int64 v188; // x24
  FT_UnitVector *v189; // x22
  __int64 v190; // x0
  FT_Long v191; // x2
  FT_Long v192; // x10
  __int64 v193; // x9
  int v194; // w10
  __int64 v195; // x13
  FT_Byte *v196; // x11
  FT_Long v197; // x8
  bool v198; // zf
  FT_Long v199; // x10
  FT_Long v200; // x11
  int v201; // w12
  __int64 v202; // x13
  bool v203; // zf
  FT_Int v204; // w8
  FT_F26Dot6 (*v205)(TT_ExecContext, FT_F26Dot6, FT_F26Dot6); // x9
  unsigned __int64 v206; // x8
  bool v207; // vf
  __int64 v208; // x8
  char v209; // w10
  unsigned __int64 v210; // x10
  unsigned __int64 v211; // x8
  __int64 numFDefs; // x11
  TT_DefArray FDefs; // x9
  TT_DefArray v214; // x8
  TT_DefRecord_ *v215; // x8
  __int64 callTop; // x9
  TT_CallRec_ *v217; // x10
  FT_Int range; // w9
  unsigned int v219; // w11
  _BOOL4 v220; // w8
  __int64 v221; // x8
  unsigned __int64 v222; // x24
  FT_UnitVector *v223; // x22
  char v224; // w0
  unsigned __int64 v225; // x8
  __int64 library_low; // x9
  __int64 v227; // x9
  unsigned __int64 v228; // x23
  FT_UnitVector *v229; // x22
  FT_Bool v230; // w0
  __int64 v231; // x13
  unsigned __int64 v232; // x8
  FT_UnitVector *v233; // x22
  FT_UnitVector *v234; // x22
  unsigned __int64 v235; // x8
  TT_GlyphZoneRec *p_pts; // x8
  TT_GlyphZoneRec *p_twilight; // x8
  TT_GlyphZoneRec *v238; // x8
  TT_GlyphZoneRec *v239; // x8
  FT_Long v240; // x0
  unsigned __int64 v241; // x23
  FT_UnitVector *v242; // x22
  FT_F26Dot6 v243; // x0
  __int64 numIDefs; // x9
  TT_DefRecord_ *v245; // x10
  unsigned __int64 v246; // x24
  FT_UnitVector *v247; // x22
  FT_Vector *v248; // x8
  FT_F26Dot6 v249; // x0
  __int64 v250; // x11
  unsigned __int64 v251; // x23
  FT_UnitVector *v252; // x22
  FT_Bool v253; // w0
  FT_F26Dot6 v254; // x8
  FT_F26Dot6 v255; // x9
  FT_Long v256; // x10
  FT_Long *v257; // x11
  FT_Long v258; // x10
  FT_Long v259; // x10
  __int64 v260; // x11
  FT_Vector *v261; // x11
  unsigned __int64 v262; // x8
  unsigned __int64 v263; // x9
  int8x16_t v264; // q0
  unsigned __int64 v265; // x23
  FT_UnitVector *v266; // x22
  unsigned __int64 v267; // x24
  unsigned __int64 v268; // x22
  unsigned int v269; // w8
  unsigned __int64 v270; // x25
  unsigned __int64 v271; // x8
  unsigned int v272; // w9
  unsigned __int64 v273; // x12
  FT_Vector *cur; // x9
  FT_Vector *v275; // x10
  FT_Vector *v276; // x11
  FT_Vector *v277; // x9
  FT_Vector *v278; // x12
  FT_Vector *v279; // x8
  FT_Pos v280; // x10
  FT_Pos v281; // x11
  FT_Long v282; // x28
  FT_Long v283; // x27
  FT_Long v284; // x23
  FT_Long v285; // x26
  FT_Long v286; // x26
  FT_Long v287; // x27
  __int64 v288; // x8
  FT_Long v289; // x10
  FT_Long v290; // x28
  FT_Long v291; // x25
  FT_Long v292; // x22
  FT_Long v293; // x0
  FT_Vector *v294; // x9
  FT_Vector *v295; // x8
  FT_Pos *p_y; // x8
  FT_Pos v297; // x10
  __int64 v298; // x9
  __int64 v299; // x10
  FT_Long v300; // x10
  FT_Long v301; // x11
  int v302; // w12
  __int64 v303; // x13
  FT_Long v304; // x10
  unsigned int v305; // w10
  unsigned int v306; // w12
  unsigned __int64 v307; // x11
  __int64 v308; // x8
  int v309; // w8
  FT_Long v310; // x8
  unsigned __int64 v311; // x24
  FT_UnitVector *v312; // x22
  FT_Long *v313; // x1
  FT_Bool *v314; // x23
  FT_Long v315; // x20
  unsigned __int32 v316; // w24
  unsigned int v317; // w8
  unsigned __int64 v318; // x23
  FT_Vector *v319; // x9
  FT_Vector *v320; // x8
  FT_UnitVector *v321; // x22
  __int64 v322; // x0
  __int64 v323; // x9
  __int64 v324; // x25
  int step_ins; // w9
  unsigned __int64 v326; // x10
  unsigned __int64 v327; // x9
  __int64 v328; // x11
  TT_DefArray v329; // x8
  TT_DefRecord_ *v330; // x9
  __int64 v331; // x8
  TT_CallRec_ *v332; // x10
  FT_Long v333; // x11
  TT_DefArray v334; // x10
  __int64 v335; // x11
  unsigned __int64 v336; // x12
  TT_DefRecord_ *v337; // x13
  FT_Int curRange; // w11
  FT_Long v339; // x11
  FT_Long v340; // x12
  __int64 v341; // x13
  __int64 v342; // x8
  FT_Long v343; // x23
  FT_Vector *v344; // x8
  unsigned __int64 v345; // x24
  FT_Vector *v346; // x9
  FT_UnitVector *v347; // x22
  FT_F26Dot6 v348; // x0
  int v349; // w8
  TT_CallStack callStack; // x9
  __int64 v351; // x10
  TT_CallRec_ *v352; // x9
  __int64 v353; // x10
  bool v354; // nf
  unsigned __int64 v355; // x24
  FT_UnitVector *v356; // x22
  char v357; // w0
  FT_Long v358; // x8
  __int64 v359; // x9
  FT_ULong neg_jump_counter_max; // x9
  FT_ULong v361; // x8
  unsigned __int64 v362; // x12
  unsigned __int64 v363; // x24
  FT_UnitVector *v364; // x22
  unsigned __int64 v365; // x1
  FT_F26Dot6 v366; // x23
  unsigned __int64 v367; // x20
  FT_Long v368; // x0
  unsigned __int64 v369; // x23
  FT_UnitVector *v370; // x22
  FT_Long v371; // x0
  __int64 v372; // x9
  TT_DefRecord_ *v373; // x10
  __int64 v374; // x11
  TT_DefRecord_ *v375; // x12
  FT_Int v376; // w12
  FT_Long v377; // x12
  __int64 v378; // x13
  unsigned __int64 v379; // x23
  FT_UnitVector *v380; // x22
  FT_Bool v381; // w0
  __int64 v382; // x12
  FT_UShort v383; // w13
  __int64 loop; // x9
  unsigned int v385; // w10
  int v386; // w13
  int v387; // w15
  FT_UnitVector *v388; // x3
  int v389; // w17
  int v390; // w0
  unsigned int v391; // w1
  int v392; // w2
  int v393; // w10
  unsigned int v394; // w13
  int v395; // w16
  unsigned int v396; // w13
  bool v397; // cf
  int v398; // w10
  int v399; // w10
  int v400; // w13
  int v401; // w15
  unsigned int v402; // w13
  int v403; // w14
  unsigned int v404; // w16
  int v405; // w13
  unsigned int v406; // w14
  int v407; // w13
  FT_Long v408; // x11
  FT_Long v409; // x11
  int library; // w12
  __int64 v411; // x12
  FT_Vector *v412; // x12
  FT_Long v413; // x12
  _BOOL4 v414; // w9
  FT_Vector *v415; // x8
  FT_F26Dot6 v416; // x24
  unsigned __int64 v417; // x23
  __int64 v418; // x8
  FT_F26Dot6 v419; // x21
  FT_Vector *v420; // x22
  FT_Long v421; // x1
  FT_Vector *v422; // x9
  FT_Vector *v423; // x25
  FT_Long v424; // x0
  FT_Long v425; // x0
  __int64 v426; // x9
  TT_DefRecord_ *v427; // x10
  __int64 v428; // x9
  TT_DefRecord_ *v429; // x10
  __int64 v430; // x8
  TT_CallStack v431; // x10
  FT_Int v432; // w11
  TT_CallRec_ *v433; // x8
  FT_Long v434; // x10
  FT_Int v435; // w8
  unsigned int v436; // w11
  int v437; // w8
  FT_Byte *v438; // x10
  FT_Long v439; // x9
  FT_Long v440; // x11
  FT_Int Caller_Range; // w8
  unsigned int v442; // w11
  FT_Byte *v443; // x10
  FT_Long Caller_IP; // x9
  FT_Long v445; // x11
  __int128 v446; // q1
  __int128 v447; // q2
  __int128 v448; // q3
  __int128 v449; // q1
  __int128 v450; // q2
  __int128 v451; // q3
  __int128 v452; // q1
  __int128 v453; // q2
  __int128 v454; // q3
  __int128 v455; // q0
  __int128 v456; // q1
  __int128 v457; // q2
  __int128 v458; // q3
  __int128 v459; // q1
  __int128 v460; // q2
  __int128 v461; // q3
  FT_UShort v462; // w8
  __int64 rp1; // x20
  FT_Vector *org; // x9
  FT_Byte *base; // x10
  FT_Long start; // x8
  FT_Long size; // x11
  FT_Long v468; // x8
  unsigned int v469; // w9
  FT_Long v470; // x10
  __int64 v471; // x11
  int v472; // w10
  __int64 v473; // x13
  FT_Byte *v474; // x11
  char v475; // w22
  int64x2_t v476; // q0
  FT_Long v477; // x9
  FT_UShort v478; // w8
  __int64 v479; // x21
  FT_UInt v480; // w20
  FT_UInt v481; // w23
  FT_UInt v482; // w24
  FT_Byte *tags; // x8
  FT_UInt v484; // w25
  FT_UInt v485; // w27
  FT_UInt v486; // w26
  FT_UInt v487; // w28
  __int64 v488; // x8
  unsigned __int64 v489; // x11
  unsigned __int64 v490; // x10
  unsigned __int64 v491; // x14
  _QWORD *v492; // x13
  __int64 v493; // x16
  unsigned __int64 v494; // x9
  _QWORD *v495; // x10
  __int64 v496; // x9
  unsigned int v497; // w12
  unsigned int v498; // w10
  unsigned int v499; // w11
  int32x2_t v500; // d4
  int32x2_t v501; // d3
  unsigned __int64 v502; // d1
  uint32x2_t v503; // d5
  FT_Vector *v504; // x9
  int8x8_t v505; // d1
  unsigned __int64 v506; // d0
  unsigned __int64 v507; // x13
  FT_Vector v508; // off
  FT_F26Dot6 v509; // x0
  FT_F26Dot6 v510; // x25
  FT_F26Dot6 v511; // x8
  FT_F26Dot6 v512; // x1
  FT_Vector *v513; // x8
  __int64 v514; // x9
  FT_F26Dot6 v515; // x10
  FT_F26Dot6 v516; // x11
  __int64 v517; // x14
  FT_Vector *v518; // x15
  __int64 v519; // x8
  FT_UShort v520; // w8
  FT_Vector *v521; // x9
  FT_Vector *v522; // x8
  __int64 v523; // x10
  FT_F26Dot6 v524; // x11
  FT_F26Dot6 v525; // x12
  FT_Pos *v526; // x14
  __int64 rp2; // x9
  FT_Vector *v528; // x21
  FT_UnitVector *v529; // x24
  FT_Vector *orus; // x8
  FT_Long v531; // x23
  unsigned int v532; // w9
  unsigned int v533; // w10
  unsigned int v534; // w12
  unsigned __int64 v535; // x11
  int64x2_t *v536; // x13
  int64x2_t *v537; // x14
  __int64 v538; // x15
  int64x2_t v539; // q0
  int64x2_t v540; // q1
  FT_ULong loopcall_counter_max; // x10
  FT_ULong v542; // x8
  FT_Long x_scale; // x1
  FT_F26Dot6 v544; // x0
  __int64 v545; // x9
  TT_DefRecord_ *v546; // x11
  TT_DefArray v547; // x9
  __int64 v548; // x8
  TT_CallStack v549; // x10
  FT_Int v550; // w11
  TT_CallRec_ *v551; // x8
  FT_Int v552; // w8
  unsigned int v553; // w11
  FT_Byte *v554; // x10
  FT_Long v555; // x9
  FT_Long v556; // x11
  FT_Long v557; // x0
  FT_UnitVector *v558; // x22
  FT_Vector *v559; // x9
  __int64 v560; // x24
  FT_Long v561; // x23
  FT_Long v562; // x0
  FT_Vector *v563; // x8
  FT_F26Dot6 v564; // x0
  FT_Pos *v565; // x21
  FT_Long *v566; // x10
  FT_Long v567; // x9
  FT_Long v568; // x9
  const FT_Char *v569; // x24
  __int64 v570; // x25
  FT_Vector *v571; // x8
  FT_UnitVector *v572; // x20
  __int64 v573; // x28
  FT_Long v574; // x1
  FT_F26Dot6 v575; // x0
  FT_Long v576; // x0
  FT_Long v577; // x26
  FT_F26Dot6 v578; // x27
  FT_F26Dot6 single_width_value; // x8
  FT_F26Dot6 v580; // x10
  FT_UnitVector *v581; // x20
  __int64 v582; // x8
  unsigned int v583; // w13
  int8x8_t v584; // d4
  int32x2_t v585; // d1
  int32x2_t v586; // d4
  int32x2_t v587; // d2
  unsigned __int64 v588; // d5
  uint32x2_t v589; // d6
  FT_Vector *v590; // x11
  int8x8_t v591; // d0
  unsigned __int64 v592; // x13
  __int64 v593; // x22
  FT_Vector *v594; // x9
  FT_F26Dot6 v595; // x26
  FT_Vector *v596; // x9
  FT_F26Dot6 v597; // x0
  FT_Byte v598; // w8
  FT_F26Dot6 v599; // x25
  bool v600; // cc
  FT_F26Dot6 v601; // x1
  FT_F26Dot6 v602; // x9
  __int64 v603; // x0
  FT_F26Dot6 v604; // x9
  FT_Vector *v605; // x10
  FT_Vector *v606; // x12
  FT_Vector *v607; // x14
  FT_Vector *v608; // x10
  FT_Vector *v609; // x9
  FT_Vector *v610; // x12
  FT_Vector *v611; // x8
  FT_Pos v612; // x13
  FT_Long v613; // x24
  FT_Long v614; // x0
  FT_F26Dot6 v615; // x8
  FT_F26Dot6 v616; // x10
  FT_Byte v617; // w8
  FT_F26Dot6 v618; // x9
  __int64 v619; // x25
  FT_Vector *v620; // x8
  FT_Vector *v621; // x9
  FT_F26Dot6 v622; // x0
  FT_UShort v623; // w8
  FT_Error result; // w0
  FT_Pos v625; // [xsp+0h] [xbp-170h]
  FT_Pos v626; // [xsp+8h] [xbp-168h]
  FT_Pos v627; // [xsp+10h] [xbp-160h]
  unsigned __int16 v628; // [xsp+18h] [xbp-158h]
  FT_Pos v629; // [xsp+20h] [xbp-150h]
  FT_Long v630; // [xsp+28h] [xbp-148h]
  FT_Long v631; // [xsp+30h] [xbp-140h]
  FT_Long v632; // [xsp+38h] [xbp-138h]
  FT_Pos v633; // [xsp+38h] [xbp-138h]
  FT_Long v634; // [xsp+40h] [xbp-130h]
  __int64 v635; // [xsp+48h] [xbp-128h]
  FT_F26Dot6 v636; // [xsp+48h] [xbp-128h]
  FT_Long v637; // [xsp+48h] [xbp-128h]
  FT_Vector *v638; // [xsp+48h] [xbp-128h]
  unsigned __int64 v639; // [xsp+50h] [xbp-120h]
  FT_F26Dot6 minimum_distance; // [xsp+50h] [xbp-120h]
  FT_Memory memory; // [xsp+50h] [xbp-120h]
  FT_Vector *v642; // [xsp+50h] [xbp-120h]
  FT_Vector *v643; // [xsp+50h] [xbp-120h]
  FT_Bool *v644; // [xsp+58h] [xbp-118h]
  FT_Bool *v645; // [xsp+58h] [xbp-118h]
  FT_Bool *v646; // [xsp+58h] [xbp-118h]
  unsigned __int64 v647; // [xsp+60h] [xbp-110h]
  unsigned __int64 v648; // [xsp+60h] [xbp-110h]
  unsigned __int64 v649; // [xsp+60h] [xbp-110h]
  unsigned __int64 v650; // [xsp+60h] [xbp-110h]
  unsigned __int64 v651; // [xsp+60h] [xbp-110h]
  unsigned __int64 v652; // [xsp+60h] [xbp-110h]
  unsigned __int64 v653; // [xsp+60h] [xbp-110h]
  __int64 v654; // [xsp+68h] [xbp-108h]
  __int64 v655; // [xsp+68h] [xbp-108h]
  FT_Long *v656; // [xsp+70h] [xbp-100h]
  FT_Long *v657; // [xsp+70h] [xbp-100h]
  FT_Long *v658; // [xsp+70h] [xbp-100h]
  FT_Long b_d; // [xsp+78h] [xbp-F8h]
  FT_Long b_; // [xsp+78h] [xbp-F8h]
  _BOOL4 b_a; // [xsp+78h] [xbp-F8h]
  FT_Long b_b; // [xsp+78h] [xbp-F8h]
  FT_Pos b_c; // [xsp+78h] [xbp-F8h]
  FT_Error *v664; // [xsp+80h] [xbp-F0h]
  FT_Error *v665; // [xsp+80h] [xbp-F0h]
  FT_Error *v666; // [xsp+80h] [xbp-F0h]
  FT_UnitVector *v667; // [xsp+88h] [xbp-E8h]
  FT_UnitVector *v668; // [xsp+88h] [xbp-E8h]
  FT_UnitVector *v669; // [xsp+88h] [xbp-E8h]
  FT_UnitVector *v670; // [xsp+88h] [xbp-E8h]
  FT_UnitVector *v671; // [xsp+88h] [xbp-E8h]
  FT_UnitVector *v672; // [xsp+88h] [xbp-E8h]
  TT_GlyphZoneRec *p_zp0; // [xsp+A0h] [xbp-D0h]
  TT_GlyphZoneRec *p_zp2; // [xsp+A8h] [xbp-C8h]
  TT_GlyphZoneRec *p_zp1; // [xsp+B0h] [xbp-C0h]
  FT_F26Dot6 y; // [xsp+B8h] [xbp-B8h] BYREF
  FT_F26Dot6 x; // [xsp+C0h] [xbp-B0h] BYREF
  FT_UShort refp[2]; // [xsp+CCh] [xbp-A4h] BYREF
  TT_GlyphZoneRec_ vector; // [xsp+D0h] [xbp-A0h] BYREF
  __int64 v680; // [xsp+110h] [xbp-60h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v680 = *(StatusReg + 40);
  v3 = LODWORD(exc->face->root.driver[2].root.library) == 40
    && (exc->face->root.face_flags & 0x2000) == 0
    && ((exc->GS.instruct_control >> 2) & 1) == 0;
  n_points = exc->pts.n_points;
  cvtSize = exc->cvtSize;
  exc->backwards_compatibility = v3;
  v6 = exc->twilight.n_points;
  *&exc->iupx_called = 0;
  v7 = cvtSize + n_points;
  v8 = 2 * (cvtSize + n_points);
  if ( v8 <= 0x1E )
    v8 = 30;
  if ( v8 < v6 )
  {
    if ( v8 >= 0xFFFF )
      LOWORD(v8) = -1;
    exc->twilight.n_points = v8;
  }
  x_ppem = exc->metrics.x_ppem;
  y_ppem = exc->metrics.y_ppem;
  v11 = 10 * v7;
  if ( v11 <= 0x64 )
    v11 = 100;
  v12 = _Current_Ppem;
  v13 = x_ppem == y_ppem;
  exc->loopcall_counter_max = v11;
  exc->neg_jump_counter_max = v11;
  if ( x_ppem != y_ppem )
    v12 = _Current_Ppem_Stretched;
  v14 = _Read_CVT_Stretched;
  v15 = _Write_CVT_Stretched;
  if ( v13 )
  {
    v14 = _Read_CVT;
    v15 = _Write_CVT;
  }
  v16 = _Move_CVT_Stretched;
  if ( v13 )
    v16 = _Move_CVT;
  exc->loopcall_counter = 0;
  exc->neg_jump_counter = 0;
  exc->tt_metrics.ratio = 0;
  exc->func_cur_ppem = v12;
  exc->func_read_cvt = v14;
  exc->func_write_cvt = v15;
  exc->func_move_cvt = v16;
  _Compute_Funcs(exc);
  round_state = exc->GS.round_state;
  if ( round_state <= 7u )
    exc->func_round = off_D82178[round_state];
  p_zp2 = &exc->zp2;
  IP = exc->IP;
  p_zp0 = &exc->zp0;
  p_zp1 = &exc->zp1;
  v20 = 0;
  p_dualVector = &exc->GS.dualVector;
  p_IP = &exc->IP;
  p_pedantic_hinting = &exc->pedantic_hinting;
  p_error = &exc->error;
  v25 = opcode_length;
  v26 = 0u;
  while ( 1 )
  {
    code = exc->code;
    v28 = code[IP];
    v29 = v25[v28];
    exc->opcode = v28;
    exc->length = v29;
    if ( (v28 | 1) == 0x41 )
    {
      codeSize = exc->codeSize;
      if ( IP + 1 >= codeSize )
        goto LABEL_1034;
      v29 = 2 - code[IP + 1] * v29;
      exc->length = v29;
    }
    else
    {
      codeSize = exc->codeSize;
    }
    if ( IP + v29 > codeSize )
      goto LABEL_1034;
    v31 = Pop_Push_Count[v28];
    v32 = v31 >> 4;
    v33 = exc->top - (v31 >> 4);
    exc->args = v33;
    if ( v33 >= 0 )
    {
      if ( v28 != 145 )
        goto LABEL_43;
      goto LABEL_29;
    }
    if ( *p_pedantic_hinting )
    {
      LODWORD(v17) = 129;
      goto LABEL_1035;
    }
    if ( v32 )
    {
      stack = exc->stack;
      if ( v28 != 15 )
      {
        v37 = 0;
        do
        {
LABEL_41:
          v42 = v37++;
          stack[v42] = 0;
        }
        while ( v32 > v37 );
        goto LABEL_42;
      }
      v37 = 0;
      v38 = (v32 - 1) >> 16;
      if ( v38 )
        goto LABEL_41;
      v37 = v32 & 0xC;
      do
      {
        v39 = v38 & 0xFFFC;
        v38 += 4;
        v40 = &stack[v39];
        *v40 = v26;
        *(v40 + 1) = v26;
      }
      while ( v37 != v38 );
      if ( v37 != v32 )
        goto LABEL_41;
    }
LABEL_42:
    v33 = 0;
    exc->args = 0;
    if ( v28 != 145 )
    {
LABEL_43:
      num_axis = v31 & 0xF;
      goto LABEL_44;
    }
LABEL_29:
    blend = exc->face->blend;
    if ( !blend )
    {
      new_top = exc->new_top;
      goto LABEL_45;
    }
    num_axis = blend->num_axis;
LABEL_44:
    new_top = v33 + num_axis;
    exc->new_top = v33 + num_axis;
LABEL_45:
    stackSize = exc->stackSize;
    if ( new_top > stackSize )
      goto LABEL_1031;
    v44 = exc->stack;
    exc->step_ins = 1;
    v45 = &v44[v33];
    exc->error = 0;
    v46 = v17;
    v17 = 135;
    switch ( v28 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        v47 = (v28 & 1) << 14;
        v48 = StatusReg;
        v49 = v47 ^ 0x4000;
        if ( v28 <= 3 )
        {
          exc->GS.projVector.x = v47;
          exc->GS.projVector.y = v49;
          exc->GS.dualVector.x = v47;
          exc->GS.dualVector.y = v49;
        }
        v50 = p_dualVector;
        if ( (v28 & 2) == 0 )
        {
          exc->GS.freeVector.x = v47;
          exc->GS.freeVector.y = v49;
        }
        goto LABEL_51;
      case 6:
      case 7:
        v100 = v45->n128_u64[1];
        if ( exc->zp2.n_points <= v100 )
          goto LABEL_486;
        v101 = v45->n128_u16[0];
        if ( exc->zp1.n_points <= v101 )
          goto LABEL_486;
        v48 = StatusReg;
        v102 = &exc->zp1.cur[v101];
        v103 = &exc->zp2.cur[v100];
        v104 = v102->x - v103->x;
        v105 = v102->y - v103->y;
        v106 = (v105 | v104) == 0;
        if ( !(v105 | v104) )
          v104 = 0x4000;
        v107 = (v28 & 1) == 0 || v106;
        v108 = v107 == 0;
        if ( v107 )
          v109 = v105;
        else
          v109 = v104;
        if ( v108 )
          v110 = -v105;
        else
          v110 = v104;
        if ( v109 | v110 )
        {
          vector.memory = v110;
          *&vector.max_points = v109;
          v111 = p_dualVector;
          __FT_Vector_NormLen(&vector);
          p_dualVector = v111;
          exc->GS.projVector.x = vector.memory / 4;
          exc->GS.projVector.y = *&vector.max_points / 4LL;
        }
        v112 = p_dualVector;
        *p_dualVector = p_dualVector[1];
        _Compute_Funcs(exc);
        p_dualVector = v112;
        v26 = 0u;
        goto LABEL_52;
      case 8:
      case 9:
        v128 = v45->n128_u64[1];
        if ( exc->zp2.n_points <= v128 )
          goto LABEL_486;
        v129 = v45->n128_u16[0];
        if ( exc->zp1.n_points <= v129 )
          goto LABEL_486;
        v48 = StatusReg;
        v130 = &exc->zp1.cur[v129];
        v131 = &exc->zp2.cur[v128];
        v50 = p_dualVector;
        v132 = v130->x - v131->x;
        v133 = v130->y - v131->y;
        v134 = (v133 | v132) == 0;
        if ( !(v133 | v132) )
          v132 = 0x4000;
        v135 = (v28 & 1) == 0 || v134;
        v136 = v135 == 0;
        if ( v135 )
          v137 = v133;
        else
          v137 = v132;
        if ( v136 )
          v138 = -v133;
        else
          v138 = v132;
        if ( v137 | v138 )
        {
          vector.memory = v138;
          *&vector.max_points = v137;
          __FT_Vector_NormLen(&vector);
          exc->GS.freeVector.x = vector.memory / 4;
          exc->GS.freeVector.y = *&vector.max_points / 4LL;
        }
LABEL_51:
        _Compute_Funcs(exc);
        v26 = 0u;
        p_dualVector = v50;
LABEL_52:
        StatusReg = v48;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 10:
        v232 = v45->n128_i16[4];
        v188 = StatusReg;
        if ( v45->n128_i16[0] | v232 )
        {
          vector.memory = v45->n128_i16[0];
          *&vector.max_points = v232;
          v233 = p_dualVector;
          __FT_Vector_NormLen(&vector);
          p_dualVector = v233;
          exc->GS.projVector.x = vector.memory / 4;
          exc->GS.projVector.y = *&vector.max_points / 4LL;
        }
        v234 = p_dualVector;
        *p_dualVector = p_dualVector[1];
        _Compute_Funcs(exc);
        p_dualVector = v234;
        v26 = 0u;
        goto LABEL_682;
      case 11:
        v235 = v45->n128_i16[4];
        v188 = StatusReg;
        v189 = p_dualVector;
        if ( v45->n128_i16[0] | v235 )
        {
          vector.memory = v45->n128_i16[0];
          *&vector.max_points = v235;
          __FT_Vector_NormLen(&vector);
          exc->GS.freeVector.x = vector.memory / 4;
          exc->GS.freeVector.y = *&vector.max_points / 4LL;
        }
        _Compute_Funcs(exc);
        v26 = 0u;
        goto LABEL_681;
      case 12:
        v262 = p_dualVector[1].x;
        v263 = p_dualVector[1].y;
        goto LABEL_413;
      case 13:
        v262 = p_dualVector[2].x;
        v263 = p_dualVector[2].y;
LABEL_413:
        v264.n128_u64[0] = v262;
        v264.n128_u64[1] = v263;
        goto LABEL_546;
      case 14:
        v265 = StatusReg;
        v266 = p_dualVector;
        p_dualVector[2] = p_dualVector[1];
        _Compute_Funcs(exc);
        p_dualVector = v266;
        StatusReg = v265;
        goto LABEL_703;
      case 15:
        v267 = StatusReg;
        v268 = v45[1].n128_u64[1];
        v269 = exc->zp0.n_points;
        if ( v269 <= v268
          || (v270 = v45[2].n128_u64[0], v269 <= v270)
          || (v271 = v45->n128_u64[1], v272 = exc->zp1.n_points, v272 <= v271)
          || (v273 = v45[1].n128_u64[0], v272 <= v273)
          || exc->zp2.n_points <= v45->n128_u64[0] )
        {
          StatusReg = v267;
          v25 = opcode_length;
          if ( *p_pedantic_hinting )
            goto LABEL_1042;
          goto LABEL_487;
        }
        v665 = p_error;
        v670 = p_dualVector;
        v639 = v45->n128_u64[0];
        cur = exc->zp0.cur;
        v275 = exc->zp1.cur;
        v654 = v20;
        v635 = v45->n128_u64[1];
        v276 = &cur[v270];
        v277 = &cur[v268];
        v628 = v45[1].n128_u64[0];
        v278 = &v275[v273];
        v279 = &v275[v271];
        v280 = v276->x;
        v281 = v276->y;
        v282 = v280 - v277->x;
        v283 = v278->x - v279->x;
        v626 = v279->x;
        v627 = v277->y;
        b_d = v281 - v627;
        v625 = v279->y;
        v284 = v278->y - v625;
        v629 = v277->x;
        v630 = v627 - v281;
        v285 = __FT_MulDiv(v283, v627 - v281, 64);
        v286 = __FT_MulDiv(v284, v282, 64) + v285;
        v631 = v282;
        v632 = v283;
        v287 = __FT_MulDiv(v283, v282, 64);
        v288 = __FT_MulDiv(v284, b_d, 64) + v287;
        if ( v286 >= 0 )
          v289 = v286;
        else
          v289 = -v286;
        if ( v288 < 0 )
          v288 = -v288;
        if ( 19 * v289 <= v288 )
        {
          v605 = exc->zp1.cur;
          v606 = exc->zp0.cur;
          v607 = &v605[v635];
          v608 = &v605[v628];
          v609 = &v606[v268];
          v610 = &v606[v270];
          v611 = &exc->zp2.cur[v639];
          v611->x = (v608->x + v607->x + v609->x + v610->x) / 4;
          p_y = &v611->y;
          v612 = v609->y;
          v298 = v639;
          v299 = (v608->y + v607->y + v612 + v610->y) / 4;
        }
        else
        {
          v290 = __FT_MulDiv(v629 - v626, v630, 64);
          v291 = __FT_MulDiv(v627 - v625, v631, 64) + v290;
          v292 = __FT_MulDiv(v291, v632, v286);
          v293 = __FT_MulDiv(v291, v284, v286);
          v294 = &exc->zp1.cur[v635];
          v295 = &exc->zp2.cur[v639];
          v295->x = v294->x + v292;
          p_y = &v295->y;
          v297 = v294->y;
          v298 = v639;
          v299 = v297 + v293;
        }
        p_error = v665;
        p_dualVector = v670;
        *p_y = v299;
        v20 = v654;
        StatusReg = v267;
        v26 = 0u;
        v25 = opcode_length;
        exc->zp2.tags[v298] |= 0x18u;
        v17 = *v665;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 16:
        exc->GS.rp0 = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 17:
        exc->GS.rp1 = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 18:
        exc->GS.rp2 = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 19:
        if ( v45->n128_u32[0] )
        {
          if ( v45->n128_u32[0] != 1 )
            goto LABEL_486;
          p_pts = &exc->pts;
        }
        else
        {
          p_pts = &exc->twilight;
        }
        v446 = *&p_pts->contours;
        v447 = *&p_pts->memory;
        v448 = *&p_pts->org;
        *&exc->zp0.orus = *&p_pts->orus;
        *&exc->zp0.contours = v446;
        *&p_zp0->memory = v447;
        *&exc->zp0.org = v448;
        exc->GS.gep0 = v45->n128_u64[0];
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 20:
        if ( v45->n128_u32[0] )
        {
          if ( v45->n128_u32[0] != 1 )
            goto LABEL_486;
          p_twilight = &exc->pts;
        }
        else
        {
          p_twilight = &exc->twilight;
        }
        v449 = *&p_twilight->contours;
        v450 = *&p_twilight->memory;
        v451 = *&p_twilight->org;
        *&exc->zp1.orus = *&p_twilight->orus;
        *&exc->zp1.contours = v449;
        *&p_zp1->memory = v450;
        *&exc->zp1.org = v451;
        exc->GS.gep1 = v45->n128_u64[0];
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 21:
        if ( v45->n128_u32[0] )
        {
          if ( v45->n128_u32[0] != 1 )
            goto LABEL_486;
          v238 = &exc->pts;
        }
        else
        {
          v238 = &exc->twilight;
        }
        v452 = *&v238->contours;
        v453 = *&v238->memory;
        v454 = *&v238->org;
        *&exc->zp2.orus = *&v238->orus;
        *&exc->zp2.contours = v452;
        *&p_zp2->memory = v453;
        *&exc->zp2.org = v454;
        exc->GS.gep2 = v45->n128_u64[0];
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 22:
        if ( v45->n128_u32[0] )
        {
          if ( v45->n128_u32[0] != 1 )
          {
LABEL_486:
            if ( *p_pedantic_hinting )
              goto LABEL_1042;
            goto LABEL_487;
          }
          v239 = &exc->pts;
        }
        else
        {
          v239 = &exc->twilight;
        }
        v455 = *&v239->orus;
        v456 = *&v239->contours;
        v457 = *&v239->memory;
        v458 = *&v239->org;
        *&exc->zp0.orus = v455;
        *&exc->zp0.contours = v456;
        *&p_zp0->memory = v457;
        *&exc->zp0.org = v458;
        *&p_zp1->memory = v457;
        *&exc->zp1.org = v458;
        *&exc->zp1.orus = v455;
        *&exc->zp1.contours = v456;
        v459 = *&exc->zp0.contours;
        v460 = *&p_zp0->memory;
        v461 = *&exc->zp0.org;
        *&exc->zp2.orus = *&exc->zp0.orus;
        *&exc->zp2.contours = v459;
        *&p_zp2->memory = v460;
        *&exc->zp2.org = v461;
        v462 = v45->n128_u16[0];
        exc->GS.gep0 = v45->n128_u16[0];
        exc->GS.gep1 = v462;
        exc->GS.gep2 = v462;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 23:
        if ( (v45->n128_u64[0] & 0x8000000000000000LL) != 0 )
          goto LABEL_1044;
        exc->GS.loop = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 24:
        v204 = 1;
        v205 = _Round_To_Grid;
        goto LABEL_571;
      case 25:
        exc->GS.round_state = 0;
        exc->func_round = _Round_To_Half_Grid;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 26:
        exc->GS.minimum_distance = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 27:
        v300 = exc->IP;
        v301 = exc->codeSize;
        v302 = 1;
        do
        {
          while ( 1 )
          {
            v300 += v29;
            *p_IP = v300;
            if ( v300 >= v301 )
              goto LABEL_1034;
            v303 = code[v300];
            v29 = v25[v303];
            exc->opcode = v303;
            exc->length = v29;
            if ( (v303 | 1) == 0x41 )
            {
              if ( v300 + 1 >= v301 )
                goto LABEL_1034;
              v29 = 2 - code[v300 + 1] * v29;
              exc->length = v29;
            }
            if ( v300 + v29 > v301 )
              goto LABEL_1034;
            if ( v303 != 89 )
              break;
            if ( !--v302 )
              goto LABEL_487;
          }
        }
        while ( v303 != 88 || ++v302 );
        goto LABEL_487;
      case 28:
        goto LABEL_552;
      case 29:
        exc->GS.control_value_cutin = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 30:
        exc->GS.single_width_cutin = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 31:
        v240 = v45->n128_u64[0];
        v241 = StatusReg;
        v242 = p_dualVector;
        v243 = __FT_MulFix(v240, exc->tt_metrics.scale);
        p_dualVector = v242;
        StatusReg = v241;
        v26 = 0u;
        exc->GS.single_width_value = v243;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 32:
        v45->n128_u64[1] = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 33:
      case 89:
      case 126:
      case 127:
        exc->top = new_top;
        goto LABEL_489;
      case 34:
        exc->new_top = 0;
        goto LABEL_488;
      case 35:
        v264 = vextq_s8(*v45, *v45, 8u);
        goto LABEL_546;
      case 36:
        top = exc->top;
        goto LABEL_542;
      case 37:
        v206 = v45->n128_u64[0];
        if ( v45->n128_i64[0] >= 1 )
        {
          v207 = __OFSUB__(v33, v206);
          v208 = v33 - v206;
          if ( v208 < 0 == v207 )
          {
            top = v44[v208];
            goto LABEL_542;
          }
        }
        if ( *p_pedantic_hinting )
          *p_error = 134;
        goto LABEL_736;
      case 38:
        v310 = v45->n128_u64[0];
        if ( v45->n128_i64[0] < 1 || v33 < v310 )
          goto LABEL_486;
        v311 = StatusReg;
        v312 = p_dualVector;
        v313 = &v44[v33 - v310];
        v314 = p_pedantic_hinting;
        v315 = *v313;
        __memmove(v313, v313 + 1, 8 * v310 - 8);
        p_dualVector = v312;
        StatusReg = v311;
        v26 = 0u;
        exc->stack[exc->args - 1] = v315;
        p_pedantic_hinting = v314;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 39:
        v316 = v45->n128_u32[0];
        v317 = v45->n128_u32[0];
        if ( v317 >= exc->zp1.n_points )
          goto LABEL_486;
        v318 = v45->n128_u64[1];
        if ( v318 >= exc->zp0.n_points )
          goto LABEL_486;
        v319 = &exc->zp0.cur[v318];
        v320 = &exc->zp1.cur[v317];
        v652 = StatusReg;
        v321 = p_dualVector;
        v322 = exc->func_project(exc, v319->x - v320->x, v319->y - v320->y);
        if ( v322 >= 0 )
          v323 = v322;
        else
          v323 = v322 + 1;
        v324 = v323 >> 1;
        exc->func_move(exc, p_zp1, v316, v323 >> 1);
        exc->func_move(exc, p_zp0, v318, -v324);
        p_dualVector = v321;
        StatusReg = v652;
        goto LABEL_703;
      case 40:
        numIDefs = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !numIDefs )
          goto LABEL_942;
        v245 = &IDefs[numIDefs];
        v160 = exc->IDefs;
        while ( LOBYTE(v160->opc) != 40 || !v160->active )
        {
          if ( ++v160 >= v245 )
            goto LABEL_942;
        }
        goto LABEL_743;
      case 41:
        if ( exc->zp0.n_points <= v45->n128_u64[0] )
          goto LABEL_486;
        if ( exc->GS.freeVector.x )
          v209 = -9;
        else
          v209 = -1;
        if ( exc->GS.freeVector.y )
          v209 &= ~0x10u;
        exc->zp0.tags[v45->n128_u64[0]] &= v209;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 42:
        v210 = v45->n128_u64[1];
        v211 = exc->maxFunc + 1;
        if ( v210 >= v211 )
          goto LABEL_1042;
        numFDefs = exc->numFDefs;
        FDefs = exc->FDefs;
        if ( v211 != numFDefs || (v214 = &FDefs[v210], v210 != v214->opc) )
        {
          v215 = &FDefs[numFDefs];
          if ( numFDefs )
          {
            do
            {
              if ( v210 == FDefs->opc )
                break;
              ++FDefs;
            }
            while ( FDefs < v215 );
          }
          v13 = FDefs == v215;
          v214 = FDefs;
          if ( v13 )
            goto LABEL_1042;
        }
        if ( !v214->active )
          goto LABEL_1042;
        callTop = exc->callTop;
        if ( callTop >= exc->callSize )
          goto LABEL_1031;
        if ( v45->n128_i64[0] >= 1 )
        {
          v217 = &exc->callStack[callTop];
          v217->Caller_Range = exc->curRange;
          v217->Caller_IP = exc->IP + 1;
          v217->Cur_Count = v45->n128_i32[0];
          v217->Def = v214;
          exc->callTop = callTop + 1;
          range = v214->range;
          v219 = v214->range - 1;
          if ( v219 < 3 )
          {
            base = exc->codeRangeTable[v219].base;
            if ( base )
            {
              start = v214->start;
              size = exc->codeRangeTable[v219].size;
              if ( size >= start )
              {
                exc->code = base;
                exc->codeSize = size;
                exc->IP = start;
                exc->curRange = range;
              }
              else
              {
                *p_error = 131;
              }
            }
            else
            {
              *p_error = 138;
            }
          }
          else
          {
            *p_error = 132;
          }
          exc->step_ins = 0;
          loopcall_counter_max = exc->loopcall_counter_max;
          v542 = exc->loopcall_counter + v45->n128_u64[0];
          exc->loopcall_counter = v542;
          if ( v542 > loopcall_counter_max )
            goto LABEL_1049;
        }
        goto LABEL_487;
      case 43:
        v326 = v45->n128_u64[0];
        v327 = exc->maxFunc + 1;
        if ( v45->n128_u64[0] >= v327 )
          goto LABEL_1042;
        v328 = exc->numFDefs;
        v329 = exc->FDefs;
        if ( v327 != v328 || (v160 = &v329[v326], v326 != v160->opc) )
        {
          v330 = &v329[v328];
          if ( v328 )
          {
            do
            {
              if ( v326 == v329->opc )
                break;
              ++v329;
            }
            while ( v329 < v330 );
          }
          v13 = v329 == v330;
          v160 = v329;
          if ( v13 )
            goto LABEL_1042;
        }
        if ( !v160->active )
          goto LABEL_1042;
        v331 = exc->callTop;
        if ( v331 >= exc->callSize )
          goto LABEL_1031;
        v332 = &exc->callStack[v331];
        v332->Caller_Range = exc->curRange;
        v333 = exc->IP;
        v332->Cur_Count = 1;
        v332->Def = v160;
        v332->Caller_IP = v333 + 1;
        exc->callTop = v331 + 1;
        goto LABEL_745;
      case 44:
        v334 = exc->FDefs;
        v335 = exc->numFDefs;
        v336 = v45->n128_u64[0];
        v337 = &v334[v335];
        if ( v335 )
        {
          do
          {
            if ( v336 == v334->opc )
              break;
            ++v334;
          }
          while ( v334 < v337 );
        }
        if ( v334 != v337 )
          goto LABEL_510;
        if ( v335 >= exc->maxFDefs )
          goto LABEL_1047;
        exc->numFDefs = v335 + 1;
LABEL_510:
        if ( v336 >> 16 )
        {
LABEL_1047:
          LODWORD(v17) = 140;
          goto LABEL_1035;
        }
        curRange = exc->curRange;
        v334->opc = v336;
        v334->range = curRange;
        v339 = exc->IP;
        *&v334->active = 1;
        v334->sph_fdef_flags = 0;
        v334->start = v339 + 1;
        if ( v336 > exc->maxFunc )
          exc->maxFunc = v336;
        v340 = exc->codeSize;
        do
        {
          v339 += v29;
          *p_IP = v339;
          if ( v339 >= v340 )
            goto LABEL_1034;
          v341 = code[v339];
          v29 = v25[v341];
          exc->opcode = v341;
          exc->length = v29;
          if ( (v341 | 1) == 0x41 )
          {
            if ( v339 + 1 >= v340 )
              goto LABEL_1034;
            v29 = 2 - code[v339 + 1] * v29;
            exc->length = v29;
          }
          if ( v339 + v29 > v340 )
            goto LABEL_1034;
          LODWORD(v17) = 137;
          if ( v341 == 44 || v341 == 137 )
            goto LABEL_1035;
        }
        while ( v341 != 45 );
LABEL_597:
        v334->end = v339;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 45:
        v349 = exc->callTop;
        if ( v349 < 1 )
        {
          LODWORD(v17) = 136;
          goto LABEL_1035;
        }
        callStack = exc->callStack;
        v351 = v349 - 1LL;
        exc->callTop = v351;
        v352 = &callStack[v351];
        v353 = v352->Cur_Count - 1;
        v354 = v352->Cur_Count - 2 < 0;
        v352->Cur_Count = v353;
        exc->step_ins = 0;
        if ( v354 != __OFSUB__(v353, 1) )
        {
          Caller_Range = v352->Caller_Range;
          v442 = v352->Caller_Range - 1;
          if ( v442 > 2 )
            goto LABEL_1044;
          v443 = exc->codeRangeTable[v442].base;
          if ( !v443 )
          {
LABEL_1045:
            LODWORD(v17) = 138;
            goto LABEL_1035;
          }
          Caller_IP = v352->Caller_IP;
          v445 = exc->codeRangeTable[v442].size;
          if ( v445 < Caller_IP )
            goto LABEL_1034;
          exc->code = v443;
          exc->codeSize = v445;
          exc->IP = Caller_IP;
          exc->curRange = Caller_Range;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
        }
        else
        {
          exc->callTop = v349;
          exc->IP = v352->Def->start;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
        }
        goto LABEL_488;
      case 46:
      case 47:
        v93 = v45->n128_u64[0];
        if ( exc->zp0.n_points <= v93 )
          goto LABEL_486;
        v648 = StatusReg;
        v94 = p_dualVector;
        if ( (v28 & 1) != 0 )
        {
          v415 = &exc->zp0.cur[v93];
          v416 = exc->func_project(exc, v415->x, v415->y);
          v95 = exc->func_round(exc, v416, exc->tt_metrics.compensations[0]) - v416;
        }
        else
        {
          v95 = 0;
        }
        exc->func_move(exc, p_zp0, v93, v95);
        p_dualVector = v94;
        StatusReg = v648;
        exc->GS.rp0 = v93;
        exc->GS.rp1 = v93;
        goto LABEL_703;
      case 48:
      case 49:
        v644 = p_pedantic_hinting;
        v649 = StatusReg;
        v656 = p_IP;
        if ( LODWORD(exc->face->root.driver[2].root.library) != 40 || !exc->backwards_compatibility )
          goto LABEL_810;
        if ( exc->iupx_called && exc->iupy_called )
          goto LABEL_846;
        if ( (v28 & 1) == 0 )
        {
          exc->iupy_called = 1;
          if ( !exc->pts.n_contours )
            goto LABEL_846;
LABEL_811:
          if ( (v28 & 1) != 0 )
          {
            v475 = 8;
            vector.memory = exc->pts.org;
            memory = vector.memory;
            *&vector.max_points = *&exc->pts.cur;
            v477 = *&vector.max_points;
          }
          else
          {
            v475 = 16;
            vector.memory = &exc->pts.org->y;
            memory = vector.memory;
            v476 = vaddq_s64(*&exc->pts.cur, vdupq_n_s64(8u));
            v477 = v476.n128_u64[0];
            *&vector.max_points = v476;
          }
          v478 = exc->pts.n_points;
          v479 = 0;
          v480 = 0;
          b_b = v477;
          v666 = p_error;
          LODWORD(vector.cur) = v478;
          v637 = v477 + 16;
          v655 = v20;
          v672 = p_dualVector;
          while ( 2 )
          {
            if ( exc->pts.contours[v479] - exc->pts.first_point >= v478 )
              v481 = v478 - 1;
            else
              v481 = exc->pts.contours[v479] - exc->pts.first_point;
            if ( v480 <= v481 )
            {
              tags = exc->pts.tags;
              v484 = v480;
              do
              {
                v482 = v484 + 1;
                if ( (v475 & tags[v484]) != 0 )
                {
                  v485 = v484;
                  v486 = v484;
                  v487 = v484 + 1;
                  if ( v482 > v481 )
                    goto LABEL_830;
                  while ( 1 )
                  {
                    if ( (v475 & tags[v485 + 1]) != 0 )
                    {
                      __iup_worker_interpolate(&vector, v486 + 1, v485, v486, v485 + 1);
                      v26 = 0u;
                      v486 = v485 + 1;
                    }
                    v487 = v485 + 2;
                    if ( v485 + 2 > v481 )
                      break;
                    tags = exc->pts.tags;
                    ++v485;
                  }
                  if ( v486 == v484 )
                  {
LABEL_830:
                    v20 = v655;
                    p_dualVector = v672;
                    v488 = *(b_b + 16LL * v484) - *(&memory->user + 2 * v484);
                    if ( v488 )
                    {
                      if ( v480 < v484 )
                      {
                        v489 = v480;
                        v490 = v484 - v480;
                        if ( v490 <= 2 )
                          goto LABEL_836;
                        v491 = (v484 - v480) & 0xFFFFFFFFFFFFFFFELL;
                        v492 = (v637 + 16LL * v480);
                        v489 = (v490 & 0xFFFFFFFFFFFFFFFELL) + v480;
                        do
                        {
                          v491 -= 2LL;
                          v493 = *v492 + v488;
                          *(v492 - 2) += v488;
                          *v492 = v493;
                          v492 += 4;
                        }
                        while ( v491 );
                        if ( v490 != (v490 & 0xFFFFFFFFFFFFFFFELL) )
                        {
LABEL_836:
                          v494 = v484 - v489;
                          v495 = (b_b + 16 * v489);
                          do
                          {
                            --v494;
                            *v495 += v488;
                            v495 += 2;
                          }
                          while ( v494 );
                        }
                      }
                      for ( ; v482 <= v481; *(b_b + v496) += v488 )
                        v496 = 16LL * v482++;
                    }
                    v482 = v487;
                    p_error = v666;
                  }
                  else
                  {
                    __iup_worker_interpolate(&vector, (v486 + 1), v481, v486, v484);
                    v20 = v655;
                    if ( v484 )
                      __iup_worker_interpolate(&vector, v480, v484 - 1, v486, v484);
                    v482 = v487;
                    p_error = v666;
                    p_dualVector = v672;
                    v26 = 0u;
                  }
                  break;
                }
                ++v484;
              }
              while ( v482 <= v481 );
            }
            else
            {
              v482 = v480;
            }
            ++v479;
            v25 = opcode_length;
            if ( v479 >= exc->pts.n_contours )
              goto LABEL_846;
            v478 = exc->pts.n_points;
            v480 = v482;
            continue;
          }
        }
        exc->iupx_called = 1;
LABEL_810:
        if ( exc->pts.n_contours )
          goto LABEL_811;
LABEL_846:
        StatusReg = v649;
        goto LABEL_847;
      case 50:
      case 51:
        if ( exc->top >= exc->GS.loop )
        {
          v251 = StatusReg;
          v252 = p_dualVector;
          v253 = _Compute_Point_Displacement(exc, &x, &y, &vector, refp);
          p_dualVector = v252;
          StatusReg = v251;
          v26 = 0u;
          if ( v253 )
            goto LABEL_487;
          if ( exc->GS.loop >= 1 )
          {
            v254 = x;
            v255 = y;
            do
            {
              v257 = exc->stack;
              v258 = exc->args - 1;
              exc->args = v258;
              v259 = v257[v258];
              if ( exc->zp2.n_points <= v259 )
              {
                if ( *p_pedantic_hinting )
                  goto LABEL_83;
              }
              else
              {
                if ( p_dualVector[2].x )
                {
                  if ( LODWORD(exc->face->root.driver[2].root.library) == 40 && exc->backwards_compatibility )
                  {
                    v260 = v259;
                  }
                  else
                  {
                    v260 = v259;
                    exc->zp2.cur[v259].x += v254;
                  }
                  exc->zp2.tags[v260] |= 8u;
                }
                if ( exc->GS.freeVector.y )
                {
                  if ( LODWORD(exc->face->root.driver[2].root.library) == 40
                    && exc->backwards_compatibility
                    && exc->iupx_called
                    && exc->iupy_called )
                  {
                    v259 = v259;
                  }
                  else
                  {
                    v261 = &exc->zp2.cur[v259];
                    v259 = v259;
                    v261->y += v255;
                  }
                  exc->zp2.tags[v259] |= 0x10u;
                }
              }
              v256 = exc->GS.loop - 1;
              v13 = exc->GS.loop == 1;
              exc->GS.loop = v256;
            }
            while ( v256 >= 0 && !v13 );
          }
        }
        else if ( *p_pedantic_hinting )
        {
          *p_error = 134;
        }
        args = exc->args;
        exc->GS.loop = 1;
LABEL_461:
        exc->new_top = args;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 52:
      case 53:
        v97 = p_pedantic_hinting;
        v98 = v45->n128_u64[0];
        if ( exc->GS.gep2 )
          n_contours = exc->zp2.n_contours;
        else
          n_contours = 1;
        if ( n_contours > v98 )
        {
          v379 = StatusReg;
          v380 = p_dualVector;
          v381 = _Compute_Point_Displacement(exc, &x, &y, &vector, refp);
          p_dualVector = v380;
          StatusReg = v379;
          v26 = 0u;
          if ( v381 )
            goto LABEL_890;
          if ( v98 )
          {
            LOWORD(v382) = exc->zp2.contours[v98 - 1] - exc->zp2.first_point + 1;
            if ( exc->GS.gep2 )
            {
LABEL_611:
              v383 = exc->zp2.contours[v98] - exc->zp2.first_point + 1;
              goto LABEL_872;
            }
          }
          else
          {
            LOWORD(v382) = 0;
            if ( exc->GS.gep2 )
              goto LABEL_611;
          }
          v383 = exc->zp2.n_points;
LABEL_872:
          if ( v382 < v383 )
          {
            v513 = vector.cur;
            v514 = refp[0];
            v515 = x;
            v516 = y;
            v382 = v382;
            v517 = v382;
            do
            {
              v518 = exc->zp2.cur;
              if ( v514 != v382 || v513 != v518 )
              {
                if ( p_dualVector[2].x )
                {
                  if ( LODWORD(exc->face->root.driver[2].root.library) != 40 || !exc->backwards_compatibility )
                    v518[v517].x += v515;
                  exc->zp2.tags[v382] |= 8u;
                }
                if ( exc->GS.freeVector.y )
                {
                  if ( LODWORD(exc->face->root.driver[2].root.library) != 40
                    || !exc->backwards_compatibility
                    || !exc->iupx_called
                    || !exc->iupy_called )
                  {
                    exc->zp2.cur[v517].y += v516;
                  }
                  exc->zp2.tags[v382] |= 0x10u;
                }
              }
              ++v382;
              ++v517;
            }
            while ( v383 != v382 );
          }
          goto LABEL_890;
        }
        if ( *v97 )
          *p_error = 134;
LABEL_890:
        p_pedantic_hinting = v97;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 54:
      case 55:
        if ( v45->n128_u32[0] >= 2 )
        {
          if ( !*p_pedantic_hinting )
            goto LABEL_487;
LABEL_83:
          *p_error = 134;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
          goto LABEL_488;
        }
        v228 = StatusReg;
        v229 = p_dualVector;
        v230 = _Compute_Point_Displacement(exc, &x, &y, &vector, refp);
        p_dualVector = v229;
        StatusReg = v228;
        v26 = 0u;
        if ( v230 )
          goto LABEL_487;
        if ( exc->GS.gep2 == 1 )
        {
          v519 = exc->zp2.n_contours;
          if ( v519 < 1 )
            goto LABEL_487;
          v520 = exc->zp2.contours[v519 - 1];
          LOWORD(v231) = v520 + 1;
          if ( v520 == 0xFFFF )
            goto LABEL_487;
        }
        else
        {
          if ( exc->GS.gep2 )
            goto LABEL_487;
          LOWORD(v231) = exc->zp2.n_points;
          if ( !v231 )
            goto LABEL_487;
        }
        v521 = exc->zp2.cur;
        v522 = vector.cur;
        v523 = refp[0];
        v524 = x;
        v525 = y;
        v231 = v231;
        v526 = &v521->y;
        if ( vector.cur != v521 )
          goto LABEL_900;
        while ( 1 )
        {
          if ( v523 )
          {
LABEL_900:
            if ( p_dualVector[2].x
              && (LODWORD(exc->face->root.driver[2].root.library) != 40 || !exc->backwards_compatibility) )
            {
              *(v526 - 1) += v524;
            }
            if ( exc->GS.freeVector.y
              && (LODWORD(exc->face->root.driver[2].root.library) != 40
               || !exc->backwards_compatibility
               || !exc->iupx_called
               || !exc->iupy_called) )
            {
              *v526 += v525;
            }
          }
          --v231;
          v526 += 2;
          --v523;
          if ( !v231 )
            goto LABEL_487;
          if ( v522 != v521 )
            goto LABEL_900;
        }
      case 56:
        v220 = !exc->GS.gep0 || !exc->GS.gep1 || exc->GS.gep2 == 0;
        loop = exc->GS.loop;
        if ( exc->top <= loop )
          goto LABEL_670;
        v385 = v45->n128_u32[0];
        v386 = exc->GS.freeVector.x;
        v387 = exc->GS.freeVector.y;
        v388 = p_dualVector;
        v389 = v386 ^ v45->n128_u32[0];
        v390 = v387 ^ v45->n128_u32[0];
        if ( v45->n128_i32[0] < 0 )
          v385 = -v385;
        if ( v386 < 0 )
          v386 = -v386;
        v391 = HIWORD(v385);
        v392 = v385;
        v393 = v385 * v386;
        v394 = v391 * v386;
        v395 = (v394 << 16) | 0x2000;
        v396 = HIWORD(v394);
        v397 = __CFADD__(v395, v393);
        v398 = v395 + v393;
        if ( v397 )
          ++v396;
        v399 = __PAIR64__(v396, v398) >> 14;
        if ( v389 < 0 )
          v399 = -v399;
        if ( v387 >= 0 )
          v400 = exc->GS.freeVector.y;
        else
          v400 = -v387;
        v401 = v400 * v392;
        v402 = v400 * v391;
        v403 = (v402 << 16) | 0x2000;
        v404 = HIWORD(v402);
        v405 = v403 + v401;
        if ( __CFADD__(v403, v401) )
          v406 = v404 + 1;
        else
          v406 = v404;
        v407 = __PAIR64__(v406, v405) >> 14;
        if ( v390 < 0 )
          v407 = -v407;
        if ( loop >= 1 )
        {
          p_dualVector = v388;
          while ( 1 )
          {
            v408 = v33 - 1;
            exc->args = v408;
            v409 = v44[v408];
            if ( exc->zp2.n_points <= v409 )
            {
              if ( *p_pedantic_hinting )
                goto LABEL_1042;
            }
            else
            {
              library = exc->face->root.driver[2].root.library;
              if ( library == 40 && exc->backwards_compatibility )
              {
                if ( v220
                  || (!exc->iupx_called || !exc->iupy_called)
                  && (exc->is_composite && exc->GS.freeVector.y || (exc->zp2.tags[v409] & 0x10) != 0) )
                {
                  if ( v388[2].x )
                    exc->zp2.tags[v409] |= 8u;
                  if ( exc->GS.freeVector.y )
                  {
                    if ( LODWORD(exc->face->root.driver[2].root.library) == 40
                      && exc->backwards_compatibility
                      && exc->iupx_called
                      && exc->iupy_called )
                    {
                      goto LABEL_659;
                    }
                    goto LABEL_660;
                  }
                }
              }
              else
              {
                if ( v388[2].x )
                {
                  if ( library == 40 && exc->backwards_compatibility )
                  {
                    v411 = v409;
                  }
                  else
                  {
                    v411 = v409;
                    exc->zp2.cur[v409].x += v399;
                  }
                  exc->zp2.tags[v411] |= 8u;
                }
                if ( exc->GS.freeVector.y )
                {
                  if ( LODWORD(exc->face->root.driver[2].root.library) == 40
                    && exc->backwards_compatibility
                    && exc->iupx_called
                    && exc->iupy_called )
                  {
LABEL_659:
                    v409 = v409;
LABEL_661:
                    exc->zp2.tags[v409] |= 0x10u;
                    goto LABEL_662;
                  }
LABEL_660:
                  v412 = &exc->zp2.cur[v409];
                  v409 = v409;
                  v412->y += v407;
                  goto LABEL_661;
                }
              }
            }
LABEL_662:
            v33 = exc->args;
            v413 = exc->GS.loop - 1;
            v354 = exc->GS.loop - 2 < 0;
            exc->GS.loop = v413;
            if ( v354 != __OFSUB__(v413, 1) )
              goto LABEL_673;
            v44 = exc->stack;
          }
        }
        p_dualVector = v388;
LABEL_673:
        exc->GS.loop = 1;
        exc->new_top = v33;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
LABEL_53:
        if ( v17 != 128 )
          goto LABEL_1036;
        IDefs = exc->IDefs;
        v52 = exc->numIDefs;
        if ( !v52 )
          goto LABEL_1030;
LABEL_55:
        v53 = &IDefs[v52];
        if ( IDefs->active )
          goto LABEL_58;
        while ( ++IDefs < v53 )
        {
          if ( IDefs->active )
          {
LABEL_58:
            if ( exc->opcode == LOBYTE(IDefs->opc) )
            {
              v54 = exc->callTop;
              if ( v54 >= exc->callSize )
                goto LABEL_1042;
              v55 = &exc->callStack[v54];
              v55->Caller_Range = exc->curRange;
              v55->Caller_IP = exc->IP + 1;
              v55->Cur_Count = 1;
              v55->Def = IDefs;
              v56 = IDefs->range;
              v57 = IDefs->range - 1;
              if ( v57 > 2 )
              {
LABEL_1044:
                LODWORD(v17) = 132;
                goto LABEL_1035;
              }
              v58 = exc->codeRangeTable[v57].base;
              if ( !v58 )
                goto LABEL_1045;
              v59 = IDefs->start;
              v60 = exc->codeRangeTable[v57].size;
              if ( v60 < v59 )
                goto LABEL_1034;
              exc->code = v58;
              exc->codeSize = v60;
              exc->IP = v59;
              exc->curRange = v56;
              goto LSuiteLabel_;
            }
          }
        }
LABEL_1030:
        LODWORD(v17) = 128;
LABEL_1035:
        *p_error = v17;
LABEL_1036:
        if ( !exc->instruction_trap && exc->curRange == 3 )
          *&exc->size->bytecode_ready = -1;
        return v17;
      case 57:
        v221 = exc->GS.loop;
        v664 = p_error;
        v656 = p_IP;
        v644 = p_pedantic_hinting;
        if ( exc->top < v221 )
        {
          if ( !*p_pedantic_hinting )
            goto LABEL_801;
LABEL_800:
          *p_error = 134;
          goto LABEL_801;
        }
        v414 = !exc->GS.gep0 || !exc->GS.gep1 || exc->GS.gep2 == 0;
        b_a = v414;
        rp1 = exc->GS.rp1;
        if ( rp1 >= exc->zp0.n_points )
        {
          if ( !*v644 )
            goto LABEL_801;
          goto LABEL_800;
        }
        if ( v414 )
          org = exc->zp0.org;
        else
          org = exc->zp0.orus;
        v642 = &org[rp1];
        rp2 = exc->GS.rp2;
        v528 = exc->zp0.cur;
        v638 = &v528[rp1];
        if ( rp2 >= exc->zp1.n_points )
        {
          v634 = 0;
          v531 = 0;
          if ( v221 >= 1 )
            goto LABEL_948;
          goto LABEL_801;
        }
        v529 = p_dualVector;
        if ( b_a )
        {
          orus = exc->zp1.org;
LABEL_931:
          v544 = exc->func_dualproj(exc, orus[rp2].x - v642->x, orus[rp2].y - v642->y);
          goto LABEL_947;
        }
        x_scale = exc->metrics.x_scale;
        if ( x_scale == exc->metrics.y_scale )
        {
          orus = exc->zp1.orus;
          goto LABEL_931;
        }
        v561 = __FT_MulFix(exc->zp1.orus[rp2].x - v642->x, x_scale);
        v562 = __FT_MulFix(exc->zp1.orus[exc->GS.rp2].y - v642->y, exc->metrics.y_scale);
        v544 = exc->func_dualproj(exc, v561, v562);
LABEL_947:
        v563 = &exc->zp1.cur[exc->GS.rp2];
        v531 = v544;
        v564 = exc->func_project(exc, v563->x - v638->x, v563->y - v528[rp1].y);
        v221 = exc->GS.loop;
        v26 = 0u;
        p_dualVector = v529;
        v634 = v564;
        if ( v221 >= 1 )
        {
LABEL_948:
          v565 = &v528[rp1].y;
          while ( 1 )
          {
            v566 = exc->stack;
            v567 = exc->args - 1;
            exc->args = v567;
            v568 = v566[v567];
            if ( v568 >= exc->zp2.n_points )
            {
              if ( *v644 )
              {
                p_error = v664;
                LODWORD(v17) = 134;
                goto LABEL_1035;
              }
              goto LABEL_950;
            }
            v569 = v25;
            v570 = v568;
            if ( b_a )
              break;
            v572 = p_dualVector;
            v574 = exc->metrics.x_scale;
            v573 = v20;
            if ( v574 == exc->metrics.y_scale )
            {
              v571 = exc->zp2.orus;
              goto LABEL_956;
            }
            v633 = __FT_MulFix(exc->zp2.orus[v568].x - v642->x, v574);
            v576 = __FT_MulFix(exc->zp2.orus[v570].y - v642->y, exc->metrics.y_scale);
            v575 = exc->func_dualproj(exc, v633, v576);
LABEL_958:
            v577 = v575;
            v578 = exc->func_project(exc, exc->zp2.cur[v570].x - v638->x, exc->zp2.cur[v570].y - *v565);
            if ( v531 && v577 )
              v577 = __FT_MulDiv(v577, v634, v531);
            exc->func_move(exc, p_zp2, v570, v577 - v578);
            v221 = exc->GS.loop;
            v20 = v573;
            p_dualVector = v572;
            v25 = v569;
            v26 = 0u;
LABEL_950:
            exc->GS.loop = --v221;
            if ( v221 <= 0 )
              goto LABEL_801;
          }
          v571 = exc->zp2.org;
          v572 = p_dualVector;
          v573 = v20;
LABEL_956:
          v575 = exc->func_dualproj(exc, v571[v568].x - v642->x, v571[v568].y - v642->y);
          goto LABEL_958;
        }
LABEL_801:
        v468 = exc->args;
        p_error = v664;
        exc->GS.loop = 1;
        exc->new_top = v468;
LABEL_847:
        p_IP = v656;
        p_pedantic_hinting = v644;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
LABEL_488:
        step_ins = exc->step_ins;
        exc->top = exc->new_top;
        if ( step_ins )
LABEL_489:
          exc->IP += exc->length;
        if ( ++v20 > 0xF4240 )
        {
          LODWORD(v17) = 139;
          return v17;
        }
LSuiteLabel_:
        IP = exc->IP;
        if ( IP >= exc->codeSize )
        {
          if ( exc->callTop > 0 )
          {
LABEL_1034:
            LODWORD(v17) = 131;
            goto LABEL_1035;
          }
LABEL_1039:
          LODWORD(v17) = 0;
          return v17;
        }
        if ( exc->instruction_trap )
          goto LABEL_1039;
        break;
      case 58:
      case 59:
        v113 = v45->n128_u64[0];
        v114 = p_pedantic_hinting;
        v115 = v45->n128_u64[0];
        if ( v115 >= exc->zp1.n_points || (rp0 = exc->GS.rp0, rp0 >= exc->zp0.n_points) )
        {
          p_pedantic_hinting = v114;
          if ( *v114 )
            goto LABEL_1042;
          goto LABEL_487;
        }
        v650 = StatusReg;
        v117 = p_dualVector;
        if ( !exc->GS.gep1 )
        {
          v657 = p_IP;
          v118 = (16 * v113) & 0xFFFF0;
          *(exc->zp1.org + v118) = exc->zp0.org[rp0];
          exc->func_move_orig(exc, p_zp1, v113, v45->n128_u64[1]);
          *(exc->zp1.cur + v118) = *(exc->zp1.org + v118);
          p_IP = v657;
          LODWORD(rp0) = exc->GS.rp0;
        }
        v119 = &exc->zp1.cur[v115];
        v120 = &exc->zp0.cur[rp0];
        v121 = exc->func_project(exc, v119->x - v120->x, v119->y - v120->y);
        exc->func_move(exc, p_zp1, v113, v45->n128_u64[1] - v121);
        opcode = exc->opcode;
        p_dualVector = v117;
        StatusReg = v650;
        p_pedantic_hinting = v114;
        v26 = 0u;
        exc->GS.rp1 = exc->GS.rp0;
        exc->GS.rp2 = v113;
        if ( (opcode & 1) == 0 )
          goto LABEL_487;
        exc->GS.rp0 = v113;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 60:
        v342 = exc->GS.loop;
        if ( exc->top >= v342 && exc->GS.rp0 < exc->zp0.n_points )
        {
          if ( v342 >= 1 )
          {
            while ( 1 )
            {
              exc->args = v33 - 1;
              v343 = v44[v33 - 1];
              if ( v343 >= exc->zp1.n_points )
              {
                if ( *p_pedantic_hinting )
                  goto LABEL_1042;
              }
              else
              {
                v344 = &exc->zp1.cur[v44[v33 - 1]];
                v345 = StatusReg;
                v346 = &exc->zp0.cur[exc->GS.rp0];
                v347 = p_dualVector;
                v348 = exc->func_project(exc, v344->x - v346->x, v344->y - v346->y);
                exc->func_move(exc, p_zp1, v343, -v348);
                v342 = exc->GS.loop;
                p_dualVector = v347;
                StatusReg = v345;
                v26 = 0u;
              }
              v33 = exc->args;
              exc->GS.loop = --v342;
              if ( v342 < 1 )
                break;
              v44 = exc->stack;
            }
          }
          goto LABEL_673;
        }
LABEL_670:
        if ( !*p_pedantic_hinting )
          goto LABEL_673;
        v309 = 134;
        goto LABEL_672;
      case 61:
        v204 = 2;
        v205 = _Round_To_Double_Grid;
        goto LABEL_571;
      case 62:
      case 63:
        v123 = v45->n128_u64[0];
        v669 = p_dualVector;
        if ( exc->zp0.n_points <= v45->n128_u64[0] || v45->n128_u64[1] >= exc->cvtSize )
        {
          if ( *p_pedantic_hinting )
            *p_error = 134;
        }
        else
        {
          v645 = p_pedantic_hinting;
          control_value_cutin = exc->GS.control_value_cutin;
          v125 = (exc->func_read_cvt)(exc);
          v126 = v125;
          if ( exc->GS.gep0 )
          {
            v127 = v123;
          }
          else
          {
            if ( v125 >= 0 )
              v497 = v125;
            else
              v497 = -v125;
            v498 = v669[2].x;
            v499 = v669[2].y;
            v500.n64_u64[0] = vabs_s32(__PAIR64__(v499, v498)).n64_u64[0];
            v501.n64_u64[0] = vmul_s32(v500, vdup_n_s32(HIWORD(v497))).n64_u64[0];
            v502 = vshl_n_s32(v501, 0x10u).n64_u64[0] | 0x200000002000LL;
            v503.n64_u64[0] = vmla_s32(v502, v500, vdup_n_s32(v497)).n64_u64[0];
            v504 = exc->zp0.org;
            v505.n64_u64[0] = vorr_s8(
                                vshl_n_s32(vsub_s32(vshr_n_u32(v501, 0x10u), vcgt_u32(v502, v503)), 0x12u),
                                vshr_n_u32(v503, 0xEu)).n64_u64[0];
            v127 = v123;
            v506 = vbsl_s8(vcgt_s32(veor_s8(vdup_n_s32(v125), __PAIR64__(v499, v498)), -1LL), v505, vneg_s32(v505)).n64_u64[0];
            v507 = v123;
            v508.x = v506;
            v508.y = SHIDWORD(v506);
            v504[v507] = v508;
            exc->zp0.cur[v507] = v504[v507];
          }
          v509 = exc->func_project(exc, exc->zp0.cur[v127].x, exc->zp0.cur[v127].y);
          v510 = v509;
          if ( (exc->opcode & 1) != 0 )
          {
            v511 = v126 - v509;
            if ( v126 - v509 < 0 )
              v511 = v509 - v126;
            if ( v511 <= control_value_cutin )
              v512 = v126;
            else
              v512 = v509;
            v126 = exc->func_round(exc, v512, exc->tt_metrics.compensations[0]);
          }
          exc->func_move(exc, p_zp0, v123, v126 - v510);
          p_pedantic_hinting = v645;
          v26 = 0u;
        }
        p_dualVector = v669;
        exc->GS.rp0 = v123;
        exc->GS.rp1 = v123;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 64:
        v304 = exc->IP;
        v193 = code[v304 + 1];
        if ( v193 >= stackSize - LODWORD(exc->top) + 1 )
          goto LABEL_1031;
        if ( code[v304 + 1] )
        {
          v45->n128_u64[0] = code[v304 + 2];
          if ( v193 != 1 )
          {
            v305 = 2;
            do
            {
              v306 = v305 - 1;
              v307 = code[*p_IP + 1 + v305];
              v305 = (v305 + 1);
              v45->n128_u64[v306] = v307;
            }
            while ( v305 <= v193 );
          }
        }
        v197 = exc->new_top;
        goto LABEL_460;
      case 65:
        v192 = exc->IP;
        v193 = code[v192 + 1];
        if ( v193 >= stackSize - LODWORD(exc->top) + 1 )
          goto LABEL_1031;
        *p_IP = v192 + 2;
        if ( v193 )
        {
          *p_IP = v192 + 4;
          v45->n128_u64[0] = (code[v192 + 2] << 8) | code[v192 + 3];
          if ( v193 != 1 )
          {
            v194 = 1;
            do
            {
              v195 = v194++;
              v196 = &code[*p_IP];
              *p_IP += 2LL;
              v45->n128_u64[v195] = (*v196 << 8) | v196[1];
            }
            while ( v193 > v194 );
          }
        }
        v197 = exc->new_top;
        exc->step_ins = 0;
LABEL_460:
        args = v197 + v193;
        goto LABEL_461;
      case 66:
        if ( v45->n128_u64[0] >= exc->storeSize )
          goto LABEL_486;
        exc->storage[v45->n128_u64[0]] = v45->n128_i64[1];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 67:
        if ( v45->n128_u64[0] < exc->storeSize )
        {
          top = exc->storage[v45->n128_u64[0]];
          goto LABEL_542;
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1042;
        goto LABEL_736;
      case 68:
        v188 = StatusReg;
        v189 = p_dualVector;
        if ( v45->n128_u64[0] >= exc->cvtSize )
        {
          StatusReg = v188;
          if ( *p_pedantic_hinting )
            goto LABEL_1042;
          goto LABEL_487;
        }
        (exc->func_write_cvt)(exc);
        v26 = 0u;
LABEL_681:
        p_dualVector = v189;
LABEL_682:
        StatusReg = v188;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 69:
        v188 = StatusReg;
        v189 = p_dualVector;
        if ( v45->n128_u64[0] >= exc->cvtSize )
        {
          if ( *p_pedantic_hinting )
          {
            LODWORD(v17) = 134;
            goto LABEL_1035;
          }
          v190 = 0;
        }
        else
        {
          v190 = (exc->func_read_cvt)(exc);
          v26 = 0u;
        }
        v45->n128_u64[0] = v190;
        goto LABEL_681;
      case 70:
      case 71:
        if ( v45->n128_u64[0] < exc->zp2.n_points )
        {
          v80 = StatusReg;
          v81 = p_dualVector;
          if ( (v28 & 1) != 0 )
            v63 = exc->func_dualproj(exc, exc->zp2.org[v45->n128_u64[0]].x, exc->zp2.org[v45->n128_u64[0]].y);
          else
            v63 = exc->func_project(exc, exc->zp2.cur[v45->n128_u64[0]].x, exc->zp2.cur[v45->n128_u64[0]].y);
          v26 = 0u;
          p_dualVector = v81;
          StatusReg = v80;
          goto LABEL_868;
        }
        if ( *p_pedantic_hinting )
          *p_error = 134;
LABEL_736:
        v45->n128_u64[0] = 0;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 72:
        v246 = v45->n128_u64[0];
        if ( exc->zp2.n_points <= v45->n128_u64[0] )
          goto LABEL_486;
        v651 = StatusReg;
        v247 = p_dualVector;
        v248 = &exc->zp2.cur[v246];
        v249 = exc->func_project(exc, v248->x, v248->y);
        exc->func_move(exc, p_zp2, v246, v45->n128_u64[1] - v249);
        p_dualVector = v247;
        StatusReg = v651;
        v26 = 0u;
        if ( exc->GS.gep2 )
          goto LABEL_487;
        exc->zp2.org[v246] = exc->zp2.cur[v246];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 73:
      case 74:
        v82 = p_IP;
        v83 = v45->n128_u16[0];
        v84 = p_pedantic_hinting;
        if ( v83 >= exc->zp0.n_points || (v85 = v45->n128_u16[4], v85 >= exc->zp1.n_points) )
        {
          p_pedantic_hinting = v84;
          v63 = 0;
          if ( *v84 )
            *p_error = 134;
          p_IP = v82;
        }
        else
        {
          v647 = StatusReg;
          v86 = p_dualVector;
          if ( (v28 & 1) != 0 )
          {
            v63 = exc->func_project(
                    exc,
                    exc->zp0.cur[v45->n128_u16[0]].x - exc->zp1.cur[v45->n128_u16[4]].x,
                    exc->zp0.cur[v45->n128_u16[0]].y - exc->zp1.cur[v45->n128_u16[4]].y);
LABEL_867:
            p_dualVector = v86;
            StatusReg = v647;
            v26 = 0u;
            p_IP = v82;
            p_pedantic_hinting = v84;
            goto LABEL_868;
          }
          if ( !exc->GS.gep0 || !exc->GS.gep1 )
          {
            v63 = exc->func_dualproj(
                    exc,
                    exc->zp0.org[v45->n128_u16[0]].x - exc->zp1.org[v45->n128_u16[4]].x,
                    exc->zp0.org[v45->n128_u16[0]].y - exc->zp1.org[v45->n128_u16[4]].y);
            goto LABEL_867;
          }
          v668 = p_dualVector;
          v87 = exc->zp0.orus;
          v88 = exc->metrics.x_scale;
          v89 = exc->zp1.orus;
          v90 = &v87[v45->n128_u16[0]];
          v91 = &v89[v45->n128_u16[4]];
          if ( v88 == exc->metrics.y_scale )
          {
            v92 = exc->func_dualproj(exc, v90->x - v91->x, v87[v83].y - v89[v85].y);
            v63 = __FT_MulFix(v92, exc->metrics.x_scale);
          }
          else
          {
            v643 = exc->zp0.orus;
            b_c = __FT_MulFix(v90->x - v91->x, v88);
            v557 = __FT_MulFix(v643[v83].y - v89[v85].y, exc->metrics.y_scale);
            v63 = exc->func_dualproj(exc, b_c, v557);
          }
          StatusReg = v647;
          p_dualVector = v668;
          p_IP = v82;
          p_pedantic_hinting = v84;
LABEL_561:
          v26 = 0u;
        }
LABEL_868:
        v45->n128_u64[0] = v63;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 75:
        goto LABEL_549;
      case 76:
        if ( LODWORD(exc->face->root.driver[2].root.library) == 35 )
        {
LABEL_549:
          v61 = StatusReg;
          v62 = p_dualVector;
          v63 = exc->func_cur_ppem(exc);
LABEL_560:
          p_dualVector = v62;
          StatusReg = v61;
          goto LABEL_561;
        }
        top = exc->pointSize;
LABEL_542:
        v45->n128_u64[0] = top;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 77:
        exc->GS.auto_flip = 1;
        goto LABEL_488;
      case 78:
        exc->GS.auto_flip = 0;
        goto LABEL_488;
      case 79:
        goto LABEL_1035;
      case 80:
        top = v45->n128_u64[0] < v45->n128_u64[1];
        goto LABEL_542;
      case 81:
        top = v45->n128_u64[0] <= v45->n128_u64[1];
        goto LABEL_542;
      case 82:
        top = v45->n128_u64[0] > v45->n128_u64[1];
        goto LABEL_542;
      case 83:
        top = v45->n128_u64[0] >= v45->n128_u64[1];
        goto LABEL_542;
      case 84:
        v198 = v45->n128_u64[0] == v45->n128_u64[1];
        goto LABEL_539;
      case 85:
        v203 = v45->n128_u64[0] == v45->n128_u64[1];
        goto LABEL_321;
      case 86:
        v222 = StatusReg;
        v223 = p_dualVector;
        v224 = exc->func_round(exc, v45->n128_u64[0], 0);
        p_dualVector = v223;
        StatusReg = v222;
        v26 = 0u;
        v198 = (v224 & 0x7F) == 64;
        goto LABEL_539;
      case 87:
        v355 = StatusReg;
        v356 = p_dualVector;
        v357 = exc->func_round(exc, v45->n128_u64[0], 0);
        p_dualVector = v356;
        StatusReg = v355;
        v26 = 0u;
        v198 = (v357 & 0x7F) == 0;
        goto LABEL_539;
      case 88:
        if ( v45->n128_u64[0] )
          goto LABEL_487;
        v199 = exc->IP;
        v200 = exc->codeSize;
        v201 = 1;
        do
        {
          while ( 1 )
          {
LABEL_271:
            v199 += v29;
            *p_IP = v199;
            if ( v199 >= v200 )
              goto LABEL_1034;
            v202 = code[v199];
            v29 = v25[v202];
            exc->opcode = v202;
            exc->length = v29;
            if ( (v202 | 1) == 0x41 )
            {
              if ( v199 + 1 >= v200 )
                goto LABEL_1034;
              v29 = 2 - code[v199 + 1] * v29;
              exc->length = v29;
            }
            if ( v199 + v29 > v200 )
              goto LABEL_1034;
            if ( v202 != 27 )
              break;
            if ( v201 == 1 )
              goto LABEL_487;
          }
          if ( v202 != 89 )
          {
            if ( v202 == 88 )
              ++v201;
            goto LABEL_271;
          }
          --v201;
        }
        while ( v201 );
        goto LABEL_487;
      case 90:
        top = v45->n128_u64[0];
        if ( !v45->n128_u64[0] )
          goto LABEL_542;
        goto LABEL_289;
      case 91:
        if ( v45->n128_u64[0] )
        {
          top = 1;
        }
        else
        {
LABEL_289:
          v203 = v45->n128_u64[1] == 0;
LABEL_321:
          top = !v203;
        }
        goto LABEL_542;
      case 92:
        v198 = v45->n128_u64[0] == 0;
LABEL_539:
        top = v198;
        goto LABEL_542;
      case 93:
      case 113:
      case 114:
        v67 = StatusReg;
        v68 = p_dualVector;
        _Ins_DELTAP(exc, &v44[v33]);
        p_dualVector = v68;
        StatusReg = v67;
        goto LABEL_703;
      case 94:
        exc->GS.delta_base = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 95:
        if ( v45->n128_u64[0] > 6 )
          goto LABEL_1044;
        exc->GS.delta_shift = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 96:
        top = v45->n128_u64[0] + v45->n128_u64[1];
        goto LABEL_542;
      case 97:
        top = v45->n128_u64[0] - v45->n128_u64[1];
        goto LABEL_542;
      case 98:
        v191 = v45->n128_i64[1];
        if ( !v191 )
        {
          LODWORD(v17) = 133;
          goto LABEL_1035;
        }
        v61 = StatusReg;
        v62 = p_dualVector;
        v63 = __FT_MulDiv_No_Round(v45->n128_u64[0], 64, v191);
        goto LABEL_560;
      case 99:
        v61 = StatusReg;
        v62 = p_dualVector;
        v63 = __FT_MulDiv(v45->n128_u64[0], v45->n128_i64[1], 64);
        goto LABEL_560;
      case 100:
        top = v45->n128_u64[0];
        if ( v45->n128_i64[0] < 0 )
          top = -top;
        goto LABEL_542;
      case 101:
        top = -v45->n128_u64[0];
        goto LABEL_542;
      case 102:
        v166 = v45->n128_u64[0];
        goto LABEL_257;
      case 103:
        v166 = v45->n128_u64[0] + 63;
LABEL_257:
        top = v166 & 0xFFFFFFFFFFFFFFC0LL;
        goto LABEL_542;
      case 104:
      case 105:
      case 106:
      case 107:
        v61 = StatusReg;
        v62 = p_dualVector;
        v63 = exc->func_round(exc, v45->n128_u64[0], *(exc + v28 - 42));
        goto LABEL_560;
      case 108:
      case 109:
      case 110:
      case 111:
        v64 = v45->n128_u64[0];
        v65 = *(exc + v28 - 46);
        if ( (v45->n128_u64[0] & 0x8000000000000000LL) != 0 )
          top = (v64 - v65) & ((v64 - v65) >> 63);
        else
          top = (v65 + v64) & ~((v65 + v64) >> 63);
        goto LABEL_542;
      case 112:
        v97 = p_pedantic_hinting;
        v367 = v45->n128_u64[0];
        if ( v45->n128_u64[0] < exc->cvtSize )
        {
          v368 = v45->n128_i64[1];
          v369 = StatusReg;
          v370 = p_dualVector;
          v371 = __FT_MulFix(v368, exc->tt_metrics.scale);
          p_dualVector = v370;
          StatusReg = v369;
          v26 = 0u;
          exc->cvt[v367] = v371;
          goto LABEL_890;
        }
        p_pedantic_hinting = v97;
        if ( *v97 )
          goto LABEL_1042;
        goto LABEL_487;
      case 115:
      case 116:
      case 117:
        v667 = p_dualVector;
        v69 = p_pedantic_hinting;
        v70 = p_IP;
        v71 = exc->func_cur_ppem(exc);
        v72 = v45->n128_u64[0];
        if ( !v45->n128_u64[0] )
          goto LABEL_604;
        v73 = v71;
        v74 = 1;
        while ( 1 )
        {
          v75 = exc->args;
          if ( v75 <= 1 )
            break;
          v76 = exc->stack;
          v77 = v75 - 2;
          exc->args = v75 - 2;
          if ( v76[v75 - 1] >= exc->cvtSize )
          {
            if ( *v69 )
              goto LABEL_1042;
          }
          else
          {
            v78 = exc->opcode;
            v79 = v76[v77] >> 4;
            if ( v78 == 117 )
            {
              v79 |= 0x20uLL;
            }
            else if ( v78 == 116 )
            {
              v79 |= 0x10uLL;
            }
            if ( v73 == v79 + exc->GS.delta_base )
              (exc->func_move_cvt)(exc);
          }
          if ( ++v74 > v72 )
            goto LABEL_604;
        }
        if ( *v69 )
          *p_error = 129;
        exc->args = 0;
LABEL_604:
        exc->new_top = exc->args;
        goto LABEL_605;
      case 118:
        v172 = (v45->n128_u64[0] >> 4) & 3;
        exc->period = *(&off_BC4388 + (v45->n128_u64[0] >> 6));
        __asm { BR              X12 }
        return result;
      case 119:
        v250 = (v45->n128_u64[0] >> 4) & 3;
        exc->period = *(&off_BC43A8 + (v45->n128_u64[0] >> 6));
        __asm { BR              X12 }
        return result;
      case 120:
        if ( !v45->n128_u64[1] )
          goto LABEL_487;
        goto LABEL_552;
      case 121:
        if ( v45->n128_u64[1] )
          goto LABEL_487;
LABEL_552:
        if ( !(v45->n128_u64[0] | v33) )
          goto LABEL_1044;
        v358 = *p_IP + v45->n128_u64[0];
        *p_IP = v358;
        if ( v358 < 0 )
          goto LABEL_1044;
        v359 = exc->callTop;
        if ( v359 >= 1 && v358 > exc->callStack[v359 - 1].Def->end )
          goto LABEL_1044;
        exc->step_ins = 0;
        if ( (v45->n128_u64[0] & 0x8000000000000000LL) == 0 )
          goto LABEL_487;
        neg_jump_counter_max = exc->neg_jump_counter_max;
        v361 = exc->neg_jump_counter + 1;
        exc->neg_jump_counter = v361;
        if ( v361 <= neg_jump_counter_max )
          goto LABEL_487;
LABEL_1049:
        LODWORD(v17) = 139;
        goto LABEL_1035;
      case 122:
        v204 = 5;
        v205 = _Round_None;
        goto LABEL_571;
      case 123:
        v372 = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !v372 )
          goto LABEL_942;
        v373 = &IDefs[v372];
        v160 = exc->IDefs;
        while ( LOBYTE(v160->opc) != 123 || !v160->active )
        {
          if ( ++v160 >= v373 )
            goto LABEL_942;
        }
        goto LABEL_743;
      case 124:
        v204 = 4;
        v205 = _Round_Up_To_Grid;
        goto LABEL_571;
      case 125:
        v204 = 3;
        v205 = _Round_Down_To_Grid;
LABEL_571:
        exc->GS.round_state = v204;
        exc->func_round = v205;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 128:
        if ( LODWORD(exc->face->root.driver[2].root.library) == 40
          && exc->backwards_compatibility
          && exc->iupx_called
          && exc->iupy_called )
        {
          goto LABEL_673;
        }
        v308 = exc->GS.loop;
        if ( exc->top >= v308 )
        {
          if ( v308 >= 1 )
          {
            while ( 1 )
            {
              exc->args = v33 - 1;
              if ( exc->pts.n_points <= v44[v33 - 1] )
              {
                if ( *p_pedantic_hinting )
                {
LABEL_1042:
                  LODWORD(v17) = 134;
                  goto LABEL_1035;
                }
              }
              else
              {
                exc->pts.tags[v44[v33 - 1]] ^= 1u;
                v308 = exc->GS.loop;
              }
              v33 = exc->args;
              exc->GS.loop = --v308;
              if ( v308 < 1 )
                goto LABEL_673;
              v44 = exc->stack;
            }
          }
        }
        else if ( *p_pedantic_hinting )
        {
          v309 = 129;
LABEL_672:
          *p_error = v309;
        }
        goto LABEL_673;
      case 129:
        if ( LODWORD(exc->face->root.driver[2].root.library) == 40
          && exc->backwards_compatibility
          && exc->iupx_called
          && exc->iupy_called )
        {
          goto LABEL_487;
        }
        v167 = v45->n128_u16[4];
        v168 = exc->pts.n_points;
        if ( v167 >= v168 )
          goto LABEL_486;
        v169 = v45->n128_u64[0];
        v170 = v45->n128_u64[0];
        if ( v170 >= v168 )
          goto LABEL_486;
        if ( v167 >= v170 )
        {
          do
          {
            v171 = v169;
            LODWORD(v169) = v169 + 1;
            exc->pts.tags[v171] |= 1u;
          }
          while ( v167 >= v169 );
        }
        goto LABEL_487;
      case 130:
        if ( LODWORD(exc->face->root.driver[2].root.library) == 40
          && exc->backwards_compatibility
          && exc->iupx_called
          && exc->iupy_called )
        {
          goto LABEL_487;
        }
        v173 = v45->n128_u16[4];
        v174 = exc->pts.n_points;
        if ( v173 >= v174 )
          goto LABEL_486;
        v175 = v45->n128_u64[0];
        v176 = v45->n128_u64[0];
        if ( v176 >= v174 )
          goto LABEL_486;
        if ( v173 >= v176 )
        {
          do
          {
            v177 = v175;
            LODWORD(v175) = v175 + 1;
            exc->pts.tags[v177] &= ~1u;
          }
          while ( v173 >= v175 );
        }
        goto LABEL_487;
      case 131:
      case 132:
        v161 = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !v161 )
          goto LABEL_942;
        v162 = &IDefs[v161];
        v160 = exc->IDefs;
        while ( v28 != LOBYTE(v160->opc) || !v160->active )
        {
          if ( ++v160 >= v162 )
            goto LABEL_942;
        }
        goto LABEL_743;
      case 133:
        v178 = v45->n128_u64[0];
        v179 = v45->n128_u64[0];
        if ( !v45->n128_u64[0] )
          goto LABEL_777;
        if ( v179 == 255 )
        {
          exc->GS.scan_control = 1;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
        }
        else
        {
          if ( (v178 & 0x100) != 0 && v179 >= exc->tt_metrics.ppem )
            exc->GS.scan_control = 1;
          if ( (v178 & 0x200) != 0 && exc->tt_metrics.rotated )
            exc->GS.scan_control = 1;
          if ( (v178 & 0x400) != 0 && exc->tt_metrics.stretched )
            exc->GS.scan_control = 1;
          if ( (v178 & 0x800) != 0 && v179 < exc->tt_metrics.ppem )
            exc->GS.scan_control = 0;
          if ( (v178 & 0x1000) != 0 && exc->tt_metrics.rotated )
            exc->GS.scan_control = 0;
          if ( (v178 & 0x2000) == 0 || !exc->tt_metrics.stretched )
            goto LABEL_487;
LABEL_777:
          exc->GS.scan_control = 0;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
        }
        goto LABEL_488;
      case 134:
      case 135:
        v69 = p_pedantic_hinting;
        v139 = v45->n128_u16[0];
        v70 = p_IP;
        if ( v139 >= exc->zp1.n_points || (v140 = v45->n128_u16[4], v140 >= exc->zp2.n_points) )
        {
          p_pedantic_hinting = v69;
          p_IP = v70;
          if ( *v69 )
            goto LABEL_1042;
          goto LABEL_487;
        }
        v667 = p_dualVector;
        v141 = StatusReg;
        v142 = &exc->zp1.org[v139];
        v143 = &exc->zp2.org[v140];
        v144 = v142->x - v143->x;
        v145 = v142->y - v143->y;
        v146 = (v145 | v144) == 0;
        if ( !(v145 | v144) )
          v144 = 0x4000;
        v147 = (v28 & 1) == 0 || v146;
        if ( v147 )
          v148 = v145;
        else
          v148 = v144;
        if ( v147 )
          v149 = v144;
        else
          v149 = -v145;
        if ( v148 | v149 )
        {
          vector.memory = v149;
          *&vector.max_points = v148;
          __FT_Vector_NormLen(&vector);
          exc->GS.dualVector.x = vector.memory / 4;
          exc->GS.dualVector.y = *&vector.max_points / 4LL;
        }
        v150 = &exc->zp1.cur[v139];
        v151 = &exc->zp2.cur[v140];
        v152 = v150->x - v151->x;
        v153 = v150->y - v151->y;
        v154 = v147 | ((v153 | v152) == 0);
        if ( !(v153 | v152) )
          v152 = 0x4000;
        v155 = v154 == 0;
        if ( v154 )
          v156 = v153;
        else
          v156 = v152;
        if ( v155 )
          v157 = -v153;
        else
          v157 = v152;
        if ( v156 | v157 )
        {
          vector.memory = v157;
          *&vector.max_points = v156;
          __FT_Vector_NormLen(&vector);
          exc->GS.projVector.x = vector.memory / 4;
          exc->GS.projVector.y = *&vector.max_points / 4LL;
        }
        _Compute_Funcs(exc);
        StatusReg = v141;
LABEL_605:
        p_dualVector = v667;
        p_IP = v70;
        p_pedantic_hinting = v69;
LABEL_703:
        v26 = 0u;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
      case 136:
        v225 = v45->n128_u64[0];
        if ( (v45->n128_u64[0] & 1) != 0 )
        {
          library_low = LODWORD(exc->face->root.driver[2].root.library);
          if ( (v225 & 2) == 0 )
            goto LABEL_331;
        }
        else
        {
          library_low = 0;
          if ( (v225 & 2) == 0 )
            goto LABEL_331;
        }
        if ( exc->tt_metrics.rotated )
          library_low |= 0x100uLL;
LABEL_331:
        if ( (v225 & 4) != 0 )
        {
          if ( exc->tt_metrics.stretched )
            library_low |= 0x200uLL;
          if ( (v225 & 8) == 0 )
          {
LABEL_333:
            if ( (v225 & 0x20) == 0 )
              goto LABEL_336;
LABEL_334:
            if ( exc->grayscale )
              library_low |= 0x1000uLL;
            goto LABEL_336;
          }
        }
        else if ( (v225 & 8) == 0 )
        {
          goto LABEL_333;
        }
        if ( exc->face->blend )
          library_low |= 0x400uLL;
        if ( (v225 & 0x20) != 0 )
          goto LABEL_334;
LABEL_336:
        if ( LODWORD(exc->face->root.driver[2].root.library) == 40 )
        {
          v227 = library_low | (v225 << 7) & 0x2000;
          if ( (v225 & 0x100) != 0 && exc->vertical_lcd_lean )
            v227 |= 0x8000uLL;
          library_low = v227 | (v225 << 7) & 0x60000;
          if ( (v225 & 0x1000) != 0 && exc->grayscale_cleartype )
            library_low |= 0x80000uLL;
        }
        v45->n128_u64[0] = library_low;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 137:
        v334 = exc->IDefs;
        v374 = exc->numIDefs;
        v375 = &v334[v374];
        if ( v374 )
        {
          do
          {
            if ( v45->n128_u64[0] == v334->opc )
              break;
            ++v334;
          }
          while ( v334 < v375 );
        }
        if ( v334 != v375 )
          goto LABEL_585;
        if ( v374 >= exc->maxIDefs )
          goto LABEL_1048;
        exc->numIDefs = v374 + 1;
LABEL_585:
        if ( v45->n128_u64[0] > 0xFF )
        {
LABEL_1048:
          LODWORD(v17) = 141;
          goto LABEL_1035;
        }
        v334->opc = v45->n128_u64[0];
        v339 = exc->IP;
        v334->start = v339 + 1;
        v376 = exc->curRange;
        v334->active = 1;
        v334->range = v376;
        if ( v45->n128_u64[0] > exc->maxIns )
          exc->maxIns = v45->n128_u64[0];
        v377 = exc->codeSize;
        do
        {
          v339 += v29;
          *p_IP = v339;
          if ( v339 >= v377 )
            goto LABEL_1034;
          v378 = code[v339];
          v29 = v25[v378];
          exc->opcode = v378;
          exc->length = v29;
          if ( (v378 | 1) == 0x41 )
          {
            if ( v339 + 1 >= v377 )
              goto LABEL_1034;
            v29 = 2 - code[v339 + 1] * v29;
            exc->length = v29;
          }
          if ( v339 + v29 > v377 )
            goto LABEL_1034;
          LODWORD(v17) = 137;
          if ( v378 == 44 || v378 == 137 )
            goto LABEL_1035;
        }
        while ( v378 != 45 );
        goto LABEL_597;
      case 138:
        v264 = *(v45 + 8);
        v45[1].n128_u64[0] = v45->n128_u64[0];
LABEL_546:
        *v45 = v264;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 139:
        top = v45->n128_i64[1];
        if ( top <= v45->n128_u64[0] )
          goto LABEL_487;
        goto LABEL_542;
      case 140:
        top = v45->n128_i64[1];
        if ( top >= v45->n128_u64[0] )
          goto LABEL_487;
        goto LABEL_542;
      case 141:
        if ( (v45->n128_u64[0] & 0x8000000000000000LL) != 0 )
          goto LABEL_487;
        exc->GS.scan_type = v45->n128_u64[0];
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 142:
        v163 = v45->n128_u64[1];
        if ( v163 - 1 >= 3 )
          goto LABEL_486;
        v164 = v45->n128_u64[0];
        v165 = 1 << (v163 - 1);
        if ( v45->n128_u64[0] )
        {
          if ( v164 != v165 )
            goto LABEL_486;
        }
        exc->GS.instruct_control = exc->GS.instruct_control & ~v165 | v164;
        if ( v163 != 3 || LODWORD(exc->face->root.driver[2].root.library) != 40 )
          goto LABEL_487;
        exc->backwards_compatibility = v164 != 4;
        v17 = *p_error;
        if ( !v17 )
          goto LABEL_488;
        goto LABEL_53;
      case 143:
      case 144:
        v158 = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !v158 )
          goto LABEL_942;
        v159 = &IDefs[v158];
        v160 = exc->IDefs;
        while ( v28 != LOBYTE(v160->opc) || !v160->active )
        {
          if ( ++v160 >= v159 )
            goto LABEL_942;
        }
        goto LABEL_743;
      case 145:
        v180 = exc->face->blend;
        if ( v180 )
        {
          v181 = v180->num_axis;
          if ( v181 >= stackSize - LODWORD(exc->top) + 1 )
            goto LABEL_1031;
          if ( v181 )
          {
            normalizedcoords = v180->normalizedcoords;
            if ( v181 < 4 || v45 < normalizedcoords + 8 * v181 && normalizedcoords < &v44[v33 + v181] )
            {
              v183 = 0;
LABEL_243:
              v184 = v181 - v183;
              v185 = &v44[v183 + v33];
              v186 = (normalizedcoords + 8 * v183);
              do
              {
                v187 = *v186++;
                --v184;
                *v185++ = v187 >> 2;
              }
              while ( v184 );
              goto LABEL_487;
            }
            v183 = v181 & 0xFFFFFFFC;
            v536 = (normalizedcoords + 16);
            v537 = &v44[v33 + 2];
            v538 = v183;
            do
            {
              v539 = v536[-1];
              v540 = *v536;
              v536 += 2;
              v538 -= 4;
              v537[-1] = vshrq_n_s64(v539, 2u);
              *v537 = vshrq_n_s64(v540, 2u);
              v537 += 2;
            }
            while ( v538 );
            if ( v183 != v181 )
              goto LABEL_243;
          }
          goto LABEL_487;
        }
        v426 = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !v426 )
          goto LABEL_942;
        v427 = &IDefs[v426];
        v160 = exc->IDefs;
        while ( LOBYTE(v160->opc) != 145 || !v160->active )
        {
          if ( ++v160 >= v427 )
            goto LABEL_942;
        }
LABEL_743:
        v430 = exc->callTop;
        if ( v430 >= exc->callSize )
          goto LABEL_1031;
        v431 = exc->callStack;
        v432 = exc->curRange;
        exc->callTop = v430 + 1;
        v433 = &v431[v430];
        v433->Caller_Range = v432;
        v434 = exc->IP;
        v433->Def = v160;
        v433->Caller_IP = v434 + 1;
        v433->Cur_Count = 1;
LABEL_745:
        v435 = v160->range;
        v436 = v160->range - 1;
        if ( v436 >= 3 )
          goto LABEL_746;
        v438 = exc->codeRangeTable[v436].base;
        if ( !v438 )
        {
          v437 = 138;
          goto LABEL_751;
        }
        v439 = v160->start;
        v440 = exc->codeRangeTable[v436].size;
        if ( v440 < v439 )
        {
          v437 = 131;
          goto LABEL_751;
        }
        exc->code = v438;
        exc->codeSize = v440;
        exc->IP = v439;
        exc->curRange = v435;
        goto LABEL_752;
      case 146:
        if ( exc->face->blend )
        {
          top = 17;
          goto LABEL_542;
        }
        v428 = exc->numIDefs;
        IDefs = exc->IDefs;
        if ( !v428 )
          goto LABEL_942;
        v429 = &IDefs[v428];
        v160 = exc->IDefs;
        while ( LOBYTE(v160->opc) != 146 || !v160->active )
        {
          if ( ++v160 >= v429 )
            goto LABEL_942;
        }
        goto LABEL_743;
      default:
        v17 = v46;
        if ( v28 >= 0xE0 )
        {
          v362 = v45->n128_u64[0];
          v363 = StatusReg;
          v364 = p_dualVector;
          if ( exc->zp1.n_points <= v45->n128_u64[0]
            || (v365 = v45->n128_u64[1], v365 + 1 >= exc->cvtSize + 1)
            || exc->GS.rp0 >= exc->zp0.n_points )
          {
            if ( *p_pedantic_hinting )
              *p_error = 134;
            p_dualVector = v364;
            StatusReg = v363;
          }
          else
          {
            b_ = v45->n128_u64[0];
            minimum_distance = exc->GS.minimum_distance;
            v636 = exc->GS.control_value_cutin;
            if ( v365 == -1 )
              v366 = 0;
            else
              v366 = (exc->func_read_cvt)(exc);
            single_width_value = exc->GS.single_width_value;
            v580 = v366 - single_width_value;
            if ( v366 - single_width_value < 0 )
              v580 = single_width_value - v366;
            if ( v580 < exc->GS.single_width_cutin )
            {
              if ( v366 >= 0 )
                v366 = exc->GS.single_width_value;
              else
                v366 = -single_width_value;
            }
            v646 = p_pedantic_hinting;
            if ( exc->GS.gep1 )
            {
              v581 = v364;
              v582 = b_;
            }
            else
            {
              if ( v366 >= 0 )
                v583 = v366;
              else
                v583 = -v366;
              v582 = b_;
              v584.n64_u32[0] = v364[2].x;
              v584.n64_u32[1] = v364[2].y;
              v585.n64_u64[0] = veor_s8(vdup_n_s32(v366), v584).n64_u64[0];
              v586.n64_u64[0] = vabs_s32(v584).n64_u64[0];
              v587.n64_u64[0] = vmul_s32(v586, vdup_n_s32(HIWORD(v583))).n64_u64[0];
              v588 = vshl_n_s32(v587, 0x10u).n64_u64[0] | 0x200000002000LL;
              v589.n64_u64[0] = vmla_s32(v588, v586, vdup_n_s32(v583)).n64_u64[0];
              v590 = exc->zp1.org;
              v591.n64_u64[0] = vorr_s8(
                                  vshl_n_s32(vsub_s32(vshr_n_u32(v587, 0x10u), vcgt_u32(v588, v589)), 0x12u),
                                  vshr_n_u32(v589, 0xEu)).n64_u64[0];
              v592 = b_;
              v590[v592] = vaddw_s32(exc->zp0.org[exc->GS.rp0], vbsl_s8(vcgt_s32(v585, -1LL), v591, vneg_s32(v591)));
              v581 = v364;
              exc->zp1.cur[v592] = v590[v592];
            }
            v593 = v582;
            v594 = &exc->zp0.org[exc->GS.rp0];
            v595 = exc->func_dualproj(exc, exc->zp1.org[v582].x - v594->x, exc->zp1.org[v582].y - v594->y);
            v596 = &exc->zp0.cur[exc->GS.rp0];
            v597 = exc->func_project(exc, exc->zp1.cur[v593].x - v596->x, exc->zp1.cur[v593].y - v596->y);
            v598 = exc->opcode;
            v599 = v597;
            if ( exc->GS.auto_flip )
              v600 = (v595 ^ v366) < 0;
            else
              v600 = 0;
            if ( v600 )
              v601 = -v366;
            else
              v601 = v366;
            if ( (exc->opcode & 4) != 0 )
            {
              StatusReg = v363;
              if ( exc->GS.gep0 == exc->GS.gep1 )
              {
                v604 = v601 - v595;
                if ( v601 - v595 < 0 )
                  v604 = v595 - v601;
                if ( v604 > v636 )
                  v601 = v595;
              }
              v603 = exc->func_round(exc, v601, exc->tt_metrics.compensations[v598 & 3]);
              v598 = exc->opcode;
            }
            else
            {
              v602 = exc->tt_metrics.compensations[v598 & 3];
              StatusReg = v363;
              if ( v601 < 0 )
                v603 = (v601 - v602) & ((v601 - v602) >> 63);
              else
                v603 = (v602 + v601) & ~((v602 + v601) >> 63);
            }
            if ( (v598 & 8) != 0 )
            {
              if ( v595 < 0 )
              {
                if ( v603 > -minimum_distance )
                  v603 = -minimum_distance;
              }
              else if ( v603 < minimum_distance )
              {
                v603 = minimum_distance;
              }
            }
            exc->func_move(exc, p_zp1, b_, v603 - v599);
            LOWORD(v362) = b_;
            LOBYTE(v28) = exc->opcode;
            p_dualVector = v581;
            p_pedantic_hinting = v646;
            v25 = opcode_length;
            v26 = 0u;
          }
          exc->GS.rp1 = exc->GS.rp0;
          if ( (v28 & 0x10) != 0 )
            exc->GS.rp0 = v362;
          exc->GS.rp2 = v362;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
          goto LABEL_488;
        }
        if ( v28 >= 0xC0 )
        {
          v417 = v45->n128_u64[0];
          if ( v417 >= exc->zp1.n_points || (v418 = exc->GS.rp0, v418 >= exc->zp0.n_points) )
          {
            if ( *p_pedantic_hinting )
              *p_error = 134;
          }
          else
          {
            v658 = p_IP;
            v419 = exc->GS.minimum_distance;
            v653 = StatusReg;
            if ( exc->GS.gep0 && exc->GS.gep1 )
            {
              v671 = p_dualVector;
              v420 = exc->zp1.orus;
              v421 = exc->metrics.x_scale;
              v422 = &v420[v417];
              v423 = &exc->zp0.orus[v418];
              if ( v421 == exc->metrics.y_scale )
              {
                v424 = exc->func_dualproj(exc, v422->x - v423->x, v420[v417].y - v423->y);
                v425 = __FT_MulFix(v424, exc->metrics.x_scale);
              }
              else
              {
                v613 = __FT_MulFix(v422->x - v423->x, v421);
                v614 = __FT_MulFix(v420[v417].y - v423->y, exc->metrics.y_scale);
                v425 = exc->func_dualproj(exc, v613, v614);
              }
              v558 = v671;
              v560 = v425;
              v25 = opcode_length;
            }
            else
            {
              v558 = p_dualVector;
              v559 = &exc->zp1.org[v417];
              v560 = exc->func_dualproj(exc, v559->x - exc->zp0.org[v418].x, v559->y - exc->zp0.org[v418].y);
            }
            v615 = exc->GS.single_width_value;
            v616 = v560 - v615;
            if ( v560 - v615 < 0 )
              v616 = v615 - v560;
            if ( v616 < exc->GS.single_width_cutin )
            {
              if ( v560 >= 0 )
                v560 = exc->GS.single_width_value;
              else
                v560 = -v615;
            }
            v617 = exc->opcode;
            if ( (v617 & 4) != 0 )
            {
              v619 = exc->func_round(exc, v560, exc->tt_metrics.compensations[v617 & 3]);
              if ( (exc->opcode & 8) != 0 )
                goto LABEL_1014;
            }
            else
            {
              v618 = exc->tt_metrics.compensations[v617 & 3];
              if ( v560 < 0 )
              {
                v619 = (v560 - v618) & ((v560 - v618) >> 63);
                if ( (exc->opcode & 8) == 0 )
                  goto LABEL_1023;
              }
              else
              {
                v619 = (v618 + v560) & ~((v618 + v560) >> 63);
                if ( (exc->opcode & 8) == 0 )
                  goto LABEL_1023;
              }
LABEL_1014:
              if ( v560 < 0 )
              {
                if ( v619 > -v419 )
                  v619 = -v419;
              }
              else if ( v619 < v419 )
              {
                v619 = v419;
              }
            }
LABEL_1023:
            v620 = &exc->zp1.cur[v417];
            v621 = &exc->zp0.cur[exc->GS.rp0];
            v622 = exc->func_project(exc, v620->x - v621->x, v620->y - v621->y);
            exc->func_move(exc, p_zp1, v417, v619 - v622);
            LOBYTE(v28) = exc->opcode;
            p_IP = v658;
            p_dualVector = v558;
            StatusReg = v653;
            v26 = 0u;
          }
          v623 = exc->GS.rp0;
          exc->GS.rp2 = v417;
          exc->GS.rp1 = v623;
          if ( (v28 & 0x10) == 0 )
            goto LABEL_487;
          exc->GS.rp0 = v417;
          v17 = *p_error;
          if ( v17 )
            goto LABEL_53;
          goto LABEL_488;
        }
        if ( v28 < 0xB8 )
        {
          if ( v28 >= 0xB0 )
          {
            v532 = (v28 - 175);
            if ( v532 >= stackSize - LODWORD(exc->top) + 1 )
              goto LABEL_1031;
            v533 = 1;
            do
            {
              v534 = v533 - 1;
              v535 = code[*p_IP + v533];
              v533 = (v533 + 1);
              v45->n128_u64[v534] = v535;
            }
            while ( v532 >= v533 );
LABEL_487:
            v17 = *p_error;
            if ( v17 )
              goto LABEL_53;
            goto LABEL_488;
          }
          v545 = exc->numIDefs;
          IDefs = exc->IDefs;
          if ( !v545 )
          {
LABEL_942:
            *p_error = 128;
            v52 = exc->numIDefs;
            if ( !v52 )
              goto LABEL_1030;
            goto LABEL_55;
          }
          v546 = &IDefs[v545];
          v547 = exc->IDefs;
          while ( v28 != LOBYTE(v547->opc) || !v547->active )
          {
            if ( ++v547 >= v546 )
              goto LABEL_942;
          }
          v548 = exc->callTop;
          if ( v548 >= exc->callSize )
          {
LABEL_1031:
            LODWORD(v17) = 130;
            goto LABEL_1035;
          }
          v549 = exc->callStack;
          v550 = exc->curRange;
          exc->callTop = v548 + 1;
          v551 = &v549[v548];
          v551->Caller_Range = v550;
          v551->Caller_IP = exc->IP + 1;
          v551->Cur_Count = 1;
          v551->Def = v547;
          v552 = v547->range;
          v553 = v547->range - 1;
          if ( v553 >= 3 )
          {
LABEL_746:
            v437 = 132;
LABEL_751:
            *p_error = v437;
          }
          else
          {
            v554 = exc->codeRangeTable[v553].base;
            if ( v554 )
            {
              v555 = v547->start;
              v556 = exc->codeRangeTable[v553].size;
              if ( v556 >= v555 )
              {
                exc->code = v554;
                exc->codeSize = v556;
                exc->IP = v555;
                exc->curRange = v552;
              }
              else
              {
                *p_error = 131;
              }
            }
            else
            {
              *p_error = 138;
            }
            v26 = 0u;
          }
        }
        else
        {
          v469 = (v28 - 183);
          if ( v469 >= stackSize - LODWORD(exc->top) + 1 )
            goto LABEL_1031;
          v470 = *p_IP;
          v471 = *p_IP + 1;
          *p_IP = v471;
          if ( v469 )
          {
            *p_IP = v470 + 3;
            v45->n128_u64[0] = (code[v471] << 8) | code[v470 + 2];
            if ( v469 != 1 )
            {
              v472 = 1;
              do
              {
                v473 = v472++;
                v474 = &code[*p_IP];
                *p_IP += 2LL;
                v45->n128_u64[v473] = (*v474 << 8) | v474[1];
              }
              while ( v469 > v472 );
            }
          }
        }
LABEL_752:
        exc->step_ins = 0;
        v17 = *p_error;
        if ( v17 )
          goto LABEL_53;
        goto LABEL_488;
    }
  }
}
// AB2944: conditional instruction was optimized away because w13.4!=0
// AB41A0: conditional instruction was optimized away because w12.4!=0
// AB6628: conditional instruction was optimized away because w0.4 is in (1..7F|>=81u)
// AB5CD0: conditional instruction was optimized away because w10.2 is in (B0..B7)
// AB29DC: variable 'v17' is possibly undefined
// BC4388: using guessed type _UNKNOWN *off_BC4388;
// BC43A8: using guessed type _UNKNOWN *off_BC43A8;
// D82178: using guessed type __int64 (__fastcall *off_D82178[8])();
