//
// Group: cf2_interpT2CharString
// Total functions: 1
//

//----- (0000000000A93FA4) ----------------------------------------------------
void __fastcall _cf2_interpT2CharString(
        CF2_Font font,
        CF2_Buffer buf,
        CF2_OutlineCallbacks callbacks,
        const FT_Vector *translation,
        FT_Bool doingSeac,
        CF2_F16Dot16 curX,
        CF2_F16Dot16 curY,
        CF2_F16Dot16 *width)
{
  FT_MemoryRec_ *memory; // x23
  CF2_F16Dot16 d; // w19
  FT_Error *v11; // x24
  CF2_BluesRec *p_blues; // x25
  FT_Bool hinted; // w27
  int darkenX; // w8
  CF2_F16Dot16 darkenY; // w9
  int isCFF2; // w8
  unsigned int maxstack; // w19
  CF2_StackRec_ *v19; // x0
  FT_Error *v20; // x27
  CF2_Stack v21; // x23
  CF2_StackNumber *v22; // x0
  int **p_buffer; // x20
  CF2_Stack v24; // x20
  const void *v25; // x21
  FT_Error SeacComponent; // w0
  char v27; // w19
  int **p_top; // x24
  CF2_F16Dot16 v29; // w5
  __int64 v30; // x9
  __int128 v31; // q1
  FT_MemoryRec_ *v32; // x19
  _OWORD *v33; // x19
  int **v34; // x21
  unsigned __int64 v35; // x9
  unsigned __int8 *v36; // x10
  _BYTE *v37; // x8
  unsigned int v38; // w26
  CF2_ArrStackRec_ *v39; // x2
  int *v40; // x9
  int *v41; // x8
  unsigned __int64 v42; // x10
  unsigned __int64 v43; // x19
  char v44; // w21
  __int64 v45; // x22
  __int64 v46; // x23
  int v47; // w9
  int *v48; // x8
  int v49; // w8
  int *v50; // x9
  int v51; // w8
  size_t v52; // x8
  int *v53; // x9
  int *v54; // x8
  unsigned __int64 v55; // x19
  unsigned int j; // w27
  unsigned __int64 v57; // x8
  int *v58; // x9
  int v59; // w8
  int *v60; // x8
  __int64 v61; // x23
  unsigned int v62; // w27
  char v63; // w19
  CF2_F16Dot16 v64; // w22
  int *v65; // x8
  unsigned __int64 v66; // x10
  int *v67; // x9
  int v68; // w11
  int v69; // w11
  int *v70; // x8
  CF2_F16Dot16 v71; // w1
  unsigned __int64 v72; // x10
  int *v73; // x9
  int v74; // w11
  int v75; // w11
  int *v76; // x9
  int *v77; // x9
  int v78; // w9
  int v79; // w9
  CF2_F16Dot16 v80; // w13
  CF2_F16Dot16 v81; // w2
  unsigned int v82; // w9
  int *v83; // x12
  int v84; // w14
  int v85; // w12
  int *v86; // x14
  int v87; // w12
  int *v88; // x11
  int v89; // w13
  int v90; // w11
  int *v91; // x13
  int v92; // w11
  CF2_F16Dot16 v93; // w3
  CF2_F16Dot16 v94; // w4
  int *v95; // x11
  int v96; // w12
  int v97; // w11
  int *v98; // x12
  int v99; // w11
  CF2_F16Dot16 v100; // w26
  int *v101; // x8
  int v102; // w10
  int v103; // w8
  int *v104; // x10
  int v105; // w8
  CF2_F16Dot16 v106; // w13
  int *v107; // x12
  int v108; // w14
  int v109; // w12
  int *v110; // x14
  int v111; // w12
  int *v112; // x11
  int v113; // w13
  int v114; // w11
  int *v115; // x13
  int v116; // w11
  int *v117; // x11
  int v118; // w12
  int v119; // w11
  int *v120; // x12
  int v121; // w11
  int *v122; // x8
  int v123; // w10
  int v124; // w8
  int *v125; // x10
  int v126; // w8
  int *v127; // x8
  int *v128; // x9
  int v129; // w10
  int v130; // w10
  int *v131; // x8
  FT_UFast v132; // w8
  int *v133; // x9
  int *v134; // x8
  int v135; // w10
  int v136; // w10
  int *v137; // x8
  unsigned __int64 v138; // x19
  unsigned int v139; // w27
  int v140; // w8
  CF2_F16Dot16 v141; // w23
  int *v142; // x8
  CF2_F16Dot16 v143; // w1
  unsigned __int64 v144; // x9
  int *v145; // x11
  int v146; // w10
  int *v147; // x10
  int v148; // w11
  int v149; // w10
  int *v150; // x11
  int v151; // w10
  int *v152; // x10
  int v153; // w11
  int v154; // w10
  CF2_F16Dot16 v155; // w12
  int *v156; // x11
  int v157; // w13
  int v158; // w11
  int *v159; // x13
  int v160; // w11
  CF2_F16Dot16 v161; // w2
  int *v162; // x10
  int v163; // w12
  int v164; // w10
  int *v165; // x12
  int v166; // w10
  CF2_F16Dot16 v167; // w22
  CF2_F16Dot16 v168; // w4
  int *v169; // x8
  int v170; // w9
  int *v171; // x9
  int v172; // w8
  int *v173; // x10
  int *v174; // x8
  unsigned __int64 v175; // x19
  unsigned int i; // w22
  unsigned __int64 v177; // x10
  int *v178; // x11
  int v179; // w12
  int v180; // w11
  int *v181; // x12
  int v182; // w11
  CF2_F16Dot16 v183; // w1
  int *v184; // x8
  int v185; // w9
  int v186; // w8
  unsigned __int64 v187; // x9
  unsigned __int64 v188; // x8
  int v189; // w8
  unsigned int v190; // w9
  CF2_StackRec_ *v191; // x0
  const FT_Bool *v192; // x4
  int *v193; // x8
  int *v194; // x9
  int v195; // w10
  int v196; // w10
  unsigned __int64 v197; // x9
  int *v198; // x10
  int v199; // w11
  int v200; // w10
  int *v201; // x11
  int v202; // w10
  CF2_F16Dot16 v203; // w11
  int *v204; // x12
  int v205; // w13
  int v206; // w12
  int *v207; // x13
  int v208; // w12
  CF2_F16Dot16 v209; // w14
  int *v210; // x13
  int v211; // w15
  int v212; // w13
  int *v213; // x15
  int v214; // w13
  CF2_F16Dot16 v215; // w1
  CF2_F16Dot16 v216; // w2
  int *v217; // x10
  int v218; // w11
  int v219; // w10
  int *v220; // x11
  int v221; // w10
  CF2_F16Dot16 v222; // w3
  CF2_F16Dot16 v223; // w4
  int *v224; // x10
  int v225; // w11
  int v226; // w10
  int *v227; // x11
  int v228; // w10
  CF2_F16Dot16 v229; // w22
  int *v230; // x8
  int v231; // w9
  int v232; // w8
  int *v233; // x9
  int v234; // w8
  CF2_F16Dot16 v235; // w23
  int *v236; // x8
  unsigned __int64 v237; // x9
  int *v238; // x10
  int v239; // w11
  int v240; // w10
  FT_UInt vsindex; // w22
  __int64 lenNDV; // x26
  FT_Fixed *NDV; // x23
  int *v244; // x9
  int *v245; // x8
  CF2_Font v246; // x14
  unsigned int v247; // w12
  int *v248; // x10
  int *v249; // x8
  unsigned __int64 v250; // x26
  unsigned int k; // w19
  unsigned __int64 v252; // x10
  int *v253; // x11
  int v254; // w12
  int v255; // w11
  int *v256; // x12
  int v257; // w11
  CF2_F16Dot16 v258; // w1
  int *v259; // x8
  int v260; // w9
  int v261; // w8
  unsigned __int64 v262; // x19
  unsigned int v263; // w27
  int v264; // w8
  CF2_F16Dot16 v265; // w23
  int *v266; // x8
  CF2_F16Dot16 v267; // w2
  unsigned __int64 v268; // x9
  int *v269; // x11
  int v270; // w10
  int *v271; // x10
  int v272; // w11
  int v273; // w10
  int *v274; // x11
  int v275; // w10
  int *v276; // x10
  int v277; // w11
  int v278; // w10
  CF2_F16Dot16 v279; // w1
  int *v280; // x10
  int v281; // w11
  int v282; // w10
  int *v283; // x11
  int v284; // w10
  CF2_F16Dot16 v285; // w3
  int *v286; // x10
  int v287; // w11
  int v288; // w10
  int *v289; // x11
  int v290; // w10
  CF2_F16Dot16 v291; // w22
  int *v292; // x8
  int v293; // w9
  int *v294; // x9
  int v295; // w8
  int v296; // w10
  int *v297; // x9
  int v298; // w10
  int v299; // w8
  int *v300; // x10
  int *v301; // x11
  unsigned int v302; // w8
  int v303; // w8
  CF2_F16Dot16 v304; // w23
  int *v305; // x9
  unsigned __int64 v306; // x10
  int *v307; // x11
  int v308; // w12
  int v309; // w11
  int *v310; // x12
  int v311; // w11
  CF2_F16Dot16 v312; // w12
  int *v313; // x13
  int v314; // w14
  int v315; // w13
  int *v316; // x14
  int v317; // w13
  CF2_F16Dot16 v318; // w15
  int *v319; // x14
  int v320; // w17
  int v321; // w14
  int *v322; // x17
  int v323; // w14
  CF2_F16Dot16 v324; // w1
  CF2_F16Dot16 v325; // w2
  int *v326; // x12
  int v327; // w13
  int v328; // w12
  int *v329; // x13
  int v330; // w12
  CF2_F16Dot16 v331; // w3
  CF2_F16Dot16 v332; // w4
  int *v333; // x12
  int v334; // w13
  int v335; // w12
  int *v336; // x13
  int v337; // w12
  unsigned int v338; // w19
  CF2_F16Dot16 v339; // w22
  int *v340; // x8
  int v341; // w9
  int *v342; // x9
  int v343; // w8
  int *v344; // x11
  _DWORD *v345; // x9
  FT_Bool v346; // w8
  size_t v347; // x8
  int v348; // w10
  int v349; // w11
  int v350; // w12
  int v351; // w8
  size_t v352; // x8
  _BYTE *v353; // x9
  _DWORD *v354; // x10
  unsigned __int64 v355; // x8
  _BYTE *v356; // x9
  size_t v357; // x10
  int v358; // w11
  int *v359; // x12
  int *v360; // x9
  int v361; // w10
  int *v362; // x10
  int v363; // w11
  int v364; // w10
  int v365; // w10
  int v366; // w10
  int v367; // w10
  FT_UInt v368; // w8
  FT_Byte ***p_globals; // x9
  FT_Byte **v370; // x9
  FT_Byte *v371; // x10
  int *v372; // x9
  int v373; // w8
  int *v374; // x11
  int *v375; // x8
  int *v376; // x10
  int v377; // w9
  int v378; // w9
  int *v379; // x9
  int v380; // w8
  int *v381; // x11
  int *v382; // x12
  int *v383; // x13
  int *v384; // x9
  int *v385; // x10
  int v386; // w9
  int **v387; // x12
  int v388; // w11
  int *v389; // x10
  int v390; // w9
  CF2_F16Dot16 v391; // w19
  int *v392; // x8
  int v393; // w9
  int v394; // w8
  FT_Pos v395; // x21
  int *v396; // x9
  int v397; // w8
  int v398; // w8
  int *v399; // x9
  int v400; // w8
  FT_Pos v401; // x21
  FT_Pos v402; // x19
  int *v403; // x9
  int v404; // w8
  int v405; // w8
  int *v406; // x9
  int v407; // w8
  CF2_F16Dot16 v408; // w1
  int *v409; // x8
  int v410; // w9
  int v411; // w8
  int *v412; // x9
  int v413; // w13
  unsigned __int64 v414; // x10
  int v415; // w15
  __int64 v416; // x23
  int v417; // w27
  __int64 v418; // x28
  __int64 v419; // x9
  FT_Int32 *BV; // x11
  unsigned int v421; // w19
  unsigned __int64 v422; // x10
  int *v423; // x12
  int v424; // w13
  int v425; // w21
  int *v426; // x12
  int v427; // w12
  int v428; // w24
  __int64 v429; // x22
  FT_Int32 *v430; // x26
  int v431; // w8
  FT_Long v432; // x0
  int *v433; // x8
  int v434; // w9
  int *v435; // x9
  int v436; // w8
  int *v437; // x10
  int *v438; // x8
  int *v439; // x9
  int v440; // w8
  int *v441; // x8
  int *v442; // x11
  int *v443; // x8
  int *v444; // x10
  int v445; // w9
  int v446; // w9
  int *v447; // x8
  int *v448; // x11
  int v449; // w9
  int v450; // w10
  int *v451; // x11
  int *v452; // x8
  int *v453; // x9
  int v454; // w10
  int v455; // w10
  int *v456; // x11
  int *v457; // x8
  int *v458; // x10
  int v459; // w9
  int v460; // w9
  int *v461; // x11
  int *v462; // x8
  int *v463; // x10
  int v464; // w9
  int v465; // w9
  int *v466; // x10
  int *v467; // x9
  int *v468; // x11
  int v469; // w8
  int v470; // w8
  int *v471; // x8
  int *v472; // x11
  int v473; // w9
  int v474; // w10
  int *v475; // x11
  int *v476; // x8
  int *v477; // x10
  int v478; // w9
  int v479; // w9
  int *v480; // x9
  int *v481; // x10
  unsigned int v482; // w8
  int *v483; // x10
  int v484; // w9
  int *v485; // x8
  unsigned int v486; // w10
  int *v487; // x12
  int *v488; // x8
  int *v489; // x10
  int v490; // w9
  int v491; // w9
  int *v492; // x10
  int *v493; // x9
  int *v494; // x11
  int v495; // w8
  int v496; // w8
  int *v497; // x9
  int *v498; // x10
  int *v499; // x8
  int v500; // w9
  int v501; // w9
  FT_Long v502; // x23
  FT_Long v503; // x8
  FT_Long v504; // x22
  int *v505; // x11
  int v506; // w9
  int *v507; // x11
  int *v508; // x8
  int *v509; // x10
  int v510; // w9
  int v511; // w9
  int *v512; // x8
  int *v513; // x9
  unsigned int v514; // w10
  int *v515; // x9
  int *v516; // x8
  int v517; // w10
  int *v518; // x8
  int *v519; // x10
  int *v520; // x10
  int v521; // w11
  int *v522; // x10
  int *v523; // x10
  int *v524; // x10
  int v525; // w11
  int *v526; // x10
  int *v527; // x11
  int *v528; // x9
  int *v529; // x10
  int *v530; // x10
  int v531; // w11
  int *v532; // x10
  int *v533; // x10
  int *v534; // x10
  int v535; // w11
  int *v536; // x10
  int *v537; // x11
  int *v538; // x10
  int v539; // w9
  int *v540; // x11
  int *v541; // x10
  int *v542; // x10
  int v543; // w11
  int *v544; // x10
  int *v545; // x11
  int v546; // w12
  int *v547; // x11
  int v548; // w12
  int *v549; // x10
  int *v550; // x11
  int v551; // w10
  int *v552; // x11
  int *v553; // x10
  int v554; // w9
  int *v555; // x8
  int *v556; // x11
  int *v557; // x10
  int *v558; // x10
  int v559; // w11
  int *v560; // x10
  int *v561; // x11
  int v562; // w12
  int *v563; // x11
  int v564; // w12
  int *v565; // x10
  int v566; // w9
  int *v567; // x11
  int v568; // w9
  int v569; // w8
  int v570; // w12
  int v571; // w10
  __int64 v572; // x15
  __int64 v573; // x16
  __int64 v574; // x11
  int v575; // w13
  int v576; // w14
  int *v577; // x8
  int v578; // w9
  int v579; // w9
  int v580; // w9
  int v581; // w10
  int v582; // w9
  int v583; // w9
  int v584; // w8
  int v585; // w9
  int v586; // w9
  int v587; // w9
  int v588; // w8
  int v589; // w9
  int v590; // w9
  int v591; // w9
  int v592; // w9
  int *v593; // x12
  int v594; // w11
  int v595; // w11
  int v596; // w11
  int v597; // w11
  int v598; // w11
  int v599; // w11
  int v600; // w11
  int v601; // w11
  int *v602; // x9
  int v603; // w10
  int v604; // w9
  int v605; // w11
  int v606; // w11
  int *v607; // x11
  int v608; // w10
  int *v609; // x13
  int v610; // w10
  int *v611; // x13
  int v612; // w11
  int v613; // w11
  int *v614; // x9
  int v615; // w10
  int v616; // w9
  int *v617; // x11
  int v618; // w11
  int v619; // w11
  int v620; // w0
  int *v621; // x9
  int *v622; // x13
  unsigned __int64 v623; // x11
  int v624; // w10
  bool v625; // cf
  int v626; // w10
  int *v627; // x11
  int v628; // w10
  int *v629; // x10
  int v630; // w11
  int v631; // w10
  int v632; // w12
  int v633; // w12
  int v634; // w8
  int *v635; // x8
  int *v636; // x8
  int v637; // w9
  int v638; // w8
  int v639; // w8
  CF2_StackNumber *buffer; // x8
  CF2_StackNumber *top; // x9
  CF2_F16Dot16 **v642; // x13
  FT_Fast r; // w1
  int *v644; // x10
  int v645; // w11
  int *v646; // x10
  int v647; // w11
  FT_Fast v648; // w26
  CF2_F16Dot16 *v649; // x11
  CF2_F16Dot16 v650; // w10
  CF2_F16Dot16 *v651; // x11
  CF2_NumberType type; // w9
  CF2_F16Dot16 v653; // w9
  CF2_F16Dot16 *v654; // x8
  CF2_NumberType v655; // w9
  CF2_F16Dot16 v656; // w8
  CF2_F16Dot16 *v657; // x9
  CF2_F16Dot16 v658; // w8
  TT_Face face; // x9
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_Stream *data; // x8
  TT_Face v662; // x9
  FT_Incremental_InterfaceRec *v663; // x8
  FT_Stream *v664; // x8
  int v665; // [xsp+Ch] [xbp-64F4h]
  unsigned int v666; // [xsp+10h] [xbp-64F0h]
  unsigned int v667; // [xsp+14h] [xbp-64ECh]
  CFF_BlendRec *blend; // [xsp+30h] [xbp-64D0h]
  int v669; // [xsp+54h] [xbp-64ACh]
  FT_UInt *p_stackSize; // [xsp+58h] [xbp-64A8h]
  unsigned __int64 v671; // [xsp+60h] [xbp-64A0h]
  CF2_Stack v672; // [xsp+78h] [xbp-6488h]
  CF2_OutlineCallbacksRec_ *v673; // [xsp+88h] [xbp-6478h]
  CF2_F16Dot16 v675; // [xsp+A4h] [xbp-645Ch]
  _OWORD *v676; // [xsp+B0h] [xbp-6450h]
  int v677; // [xsp+B8h] [xbp-6448h]
  CFF_Decoder *decoder; // [xsp+E8h] [xbp-6418h]
  FT_Error *v681; // [xsp+F8h] [xbp-6408h]
  int v682; // [xsp+10Ch] [xbp-63F4h]
  _OWORD *v683; // [xsp+110h] [xbp-63F0h]
  FT_MemoryRec_ *v684; // [xsp+118h] [xbp-63E8h]
  int nominal_width; // [xsp+120h] [xbp-63E0h]
  int **v686; // [xsp+120h] [xbp-63E0h]
  CF2_StackNumber **v688; // [xsp+128h] [xbp-63D8h]
  CF2_Font v690; // [xsp+130h] [xbp-63D0h]
  CF2_F16Dot16 v691; // [xsp+138h] [xbp-63C8h] BYREF
  FT_Bool v692[4]; // [xsp+13Ch] [xbp-63C4h] BYREF
  CF2_ArrStackRec_ v693; // [xsp+140h] [xbp-63C0h] BYREF
  CF2_ArrStackRec_ v694; // [xsp+180h] [xbp-6380h] BYREF
  CF2_F16Dot16 y; // [xsp+1C0h] [xbp-6340h] BYREF
  CF2_F16Dot16 x; // [xsp+1C4h] [xbp-633Ch] BYREF
  CF2_HintMaskRec_ v697; // [xsp+1C8h] [xbp-6338h] BYREF
  CF2_HintMapRec_ p_error; // [xsp+1F8h] [xbp-6308h] BYREF
  CF2_GlyphPathRec_ v699; // [xsp+1A20h] [xbp-4AE0h] BYREF
  CF2_HintMaskRec hintMask; // [xsp+63E0h] [xbp-120h] BYREF
  CF2_F16Dot16 storage[34]; // [xsp+6410h] [xbp-F0h] BYREF
  __int64 v702; // [xsp+6498h] [xbp-68h]

  v702 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  x = curX;
  y = curY;
  memory = font->memory;
  d = font->innerTransform.d;
  v11 = &font->error;
  p_blues = &font->blues;
  decoder = font->decoder;
  nominal_width = decoder->current_subfont->private_dict.nominal_width;
  memset(storage, 0, 128);
  v694.memory = memory;
  v694.error = &font->error;
  *&v694.sizeItem = xmmword_BB3A00;
  v694.chunk = 10;
  memset(&v694.count, 0, 24);
  v693.memory = memory;
  v693.error = &font->error;
  *&v693.sizeItem = xmmword_BB3A00;
  v693.chunk = 10;
  memset(&v693.count, 0, 24);
  memset(&hintMask.isValid, 0, 40);
  hintMask.error = &font->error;
  __memset(&v699, 0, sizeof(v699));
  v673 = callbacks;
  v699.callbacks = callbacks;
  v699.font = font;
  v684 = memory;
  v699.hintMoves.memory = memory;
  v681 = v11;
  v699.hintMoves.error = v11;
  *&v699.hintMoves.sizeItem = xmmword_BB3A10;
  v699.hintMoves.chunk = 10;
  memset(&v699.hintMoves.count, 0, 24);
  __memset(&v699.initialHintMap.isValid, 0, 0x1810u);
  v699.initialHintMap.hinted = font->hinted;
  hinted = v699.initialHintMap.hinted;
  v699.initialHintMap.scale = d;
  v699.initialHintMap.font = font;
  v699.initialHintMap.initialHintMap = &v699.initialHintMap;
  v699.initialHintMap.hintMoves = &v699.hintMoves;
  __memset(&v699.firstHintMap.isValid, 0, 0x1810u);
  v699.firstHintMap.hinted = hinted;
  v699.firstHintMap.scale = d;
  v699.firstHintMap.font = font;
  v699.firstHintMap.initialHintMap = &v699.initialHintMap;
  v699.firstHintMap.hintMoves = &v699.hintMoves;
  __memset(&v699.hintMap.isValid, 0, 0x1810u);
  v699.hintMap.hinted = hinted;
  v699.hintMap.scale = d;
  v699.hintMap.font = font;
  v699.hintMap.hintMoves = &v699.hintMoves;
  v699.hintMap.initialHintMap = &v699.initialHintMap;
  v675 = d;
  v699.scaleX = font->innerTransform.a;
  *&v699.scaleC = *&font->innerTransform.c;
  v699.fractionalTranslation = *translation;
  v699.hStemHintArray = &v694;
  v699.vStemHintArray = &v693;
  v699.hintMask = &hintMask;
  v699.hintOriginY = curY;
  v699.blues = p_blues;
  v699.darken = font->darkened;
  darkenX = font->darkenX;
  v699.xOffset = darkenX;
  darkenY = font->darkenY;
  if ( darkenX < 0 )
    darkenX = -darkenX;
  v699.yOffset = font->darkenY;
  if ( darkenY < 0 )
    darkenY = -darkenY;
  if ( darkenX <= darkenY )
    darkenX = darkenY;
  v699.miterLimit = 2 * darkenX;
  v699.snapThreshold = 6554;
  v699.moveIsPending = 1;
  *&v699.pathIsOpen = 0;
  v699.elemIsQueued = 0;
  isCFF2 = font->isCFF2;
  v692[0] = font->isCFF2 != 0;
  *width = LODWORD(decoder->current_subfont->private_dict.default_width) << 16;
  if ( isCFF2 )
    maxstack = decoder->cff->top_font.font_dict.maxstack;
  else
    maxstack = 48;
  LODWORD(p_error.font) = 0;
  v19 = __ft_mem_alloc(memory, 40, &p_error);
  v20 = v11;
  v21 = v19;
  if ( !LODWORD(p_error.font) )
  {
    v19->memory = v684;
    v19->error = v11;
  }
  v22 = __ft_mem_realloc(v684, 8, 0, maxstack, 0, &p_error);
  v21->buffer = v22;
  p_buffer = &v21->buffer;
  if ( LODWORD(p_error.font) )
  {
    __ft_mem_free(v684, v21);
    v21 = 0;
    v24 = 0;
    v25 = 0;
    SeacComponent = 64;
    v27 = 1;
    if ( !*v11 )
      goto LABEL_14;
    goto LABEL_22;
  }
  v21->stackSize = maxstack;
  v21->top = v22;
  p_top = &v21->top;
  LODWORD(p_error.font) = 0;
  v676 = __ft_mem_realloc(v684, 1, 0, 544, 0, &p_error);
  if ( LODWORD(p_error.font) )
  {
    v30 = 0;
    if ( !*v681 )
      *v681 = 64;
  }
  else
  {
    v30 = 17;
  }
  v25 = v676;
  v31 = *&buf->end;
  *v676 = *&buf->error;
  v676[1] = v31;
  if ( *v681 )
  {
LABEL_21:
    v27 = 0;
    v24 = v21;
    goto LABEL_22;
  }
  p_stackSize = &v21->stackSize;
  v671 = v30;
  v669 = nominal_width << 16;
  blend = &font->blend;
  v667 = maxstack;
  v33 = v676;
  v34 = &v21->error;
  v677 = 0;
  v672 = v21;
  v690 = font;
  v682 = 20000000;
  v686 = &v21->error;
  v688 = &v21->top;
LABEL_29:
  while ( 2 )
  {
    v35 = *(v33 + 2);
    v36 = *(v33 + 3);
    if ( v36 >= v35 )
    {
      if ( v677 )
        v38 = 11;
      else
        v38 = 14;
      v37 = *(v33 + 3);
    }
    else
    {
      v37 = v36 + 1;
      *(v33 + 3) = v36 + 1;
      v38 = *v36;
      if ( v38 == 14 || v38 == 11 )
      {
        if ( v690->isCFF2 )
          v38 = 0;
        if ( *v20 )
        {
LABEL_1368:
          v21 = v672;
          v25 = v676;
          goto LABEL_21;
        }
        goto LABEL_41;
      }
    }
    if ( *v20 )
      goto LABEL_1368;
LABEL_41:
    if ( v682 == 1 )
    {
      v21 = v672;
      v25 = v676;
      v27 = 0;
      SeacComponent = 18;
      v24 = v672;
      goto LABEL_14;
    }
    --v682;
    v683 = v33;
    switch ( v38 )
    {
      case 0u:
      case 2u:
      case 9u:
      case 0xDu:
      case 0x11u:
        goto LABEL_28;
      case 1u:
      case 0x12u:
        if ( hintMask.isValid )
          goto LABEL_28;
        v39 = &v694;
        goto LABEL_85;
      case 3u:
      case 0x17u:
        if ( hintMask.isValid )
          goto LABEL_28;
        v39 = &v693;
LABEL_85:
        _cf2_doStems(v690, v672, v39, width, v692, v29);
        if ( v690->decoder->width_only )
          goto LABEL_1379;
        goto LABEL_28;
      case 4u:
        v127 = *p_top;
        v128 = *p_buffer;
        if ( !v692[0] && ((v127 - v128) >> 3) >= 2 )
        {
          v129 = v128[1];
          if ( v129 == 1 )
          {
            v365 = *v128;
            if ( *v128 < 0 )
              v130 = -((0x2000 - v365) >> 14);
            else
              v130 = (v365 + 0x2000) >> 14;
          }
          else if ( v129 == 2 )
          {
            v130 = *v128 << 16;
          }
          else
          {
            v130 = *v128;
          }
          *width = v130 + v669;
        }
        v692[0] = 1;
        v25 = v676;
        if ( v690->decoder->width_only )
          goto LABEL_1389;
        if ( v127 == v128 )
        {
          v399 = *v686;
          if ( *v686 && (v398 = *v399) == 0 )
            *v399 = 161;
          else
            v398 = 0;
        }
        else
        {
          v396 = v127 - 2;
          *p_top = v127 - 2;
          v397 = *(v127 - 1);
          if ( v397 == 1 )
          {
            v400 = *v396;
            if ( *v396 < 0 )
              v398 = -((0x2000 - v400) >> 14);
            else
              v398 = (v400 + 0x2000) >> 14;
          }
          else if ( v397 == 2 )
          {
            v398 = *v396 << 16;
          }
          else
          {
            v398 = *v396;
          }
        }
        v401 = x;
        v402 = y + v398;
        y += v398;
        if ( !v699.pathIsOpen )
          goto LABEL_795;
        goto LABEL_792;
      case 5u:
        v173 = *p_top;
        v174 = *p_buffer;
        v175 = (*p_top - *p_buffer) >> 3;
        if ( v175 )
        {
          for ( i = 1; ; i += 2 )
          {
            v177 = (v173 - v174) >> 3;
            if ( i - 1 >= v177 )
            {
              v181 = *v34;
              if ( *v34 && (v180 = *v181) == 0 )
                *v181 = 130;
              else
                v180 = 0;
            }
            else
            {
              v178 = &v174[2 * i - 2];
              v179 = v178[1];
              if ( v179 == 1 )
              {
                v182 = *v178;
                v180 = v182 < 0 ? -((0x2000 - v182) >> 14) : (v182 + 0x2000) >> 14;
              }
              else
              {
                v180 = v179 == 2 ? *v178 << 16 : *v178;
              }
            }
            v183 = x + v180;
            x += v180;
            if ( i >= v177 )
            {
              v184 = *v686;
              if ( *v686 )
              {
                if ( !*v184 )
                {
                  *v184 = 130;
                  v183 = x;
                }
                LODWORD(v184) = 0;
              }
            }
            else
            {
              v184 = &v174[2 * i];
              v185 = v184[1];
              if ( v185 == 1 )
              {
                v186 = *v184;
                LODWORD(v184) = v186 < 0 ? -((0x2000 - v186) >> 14) : (v186 + 0x2000) >> 14;
              }
              else
              {
                LODWORD(v184) = v185 == 2 ? *v184 << 16 : *v184;
              }
            }
            y += v184;
            _cf2_glyphpath_lineTo(&v699, v183, y);
            if ( i + 1 >= v175 )
              break;
            v173 = *p_top;
            v174 = *p_buffer;
            v34 = v686;
          }
          v174 = *p_buffer;
          v34 = v686;
        }
        v33 = v683;
        *p_top = v174;
        continue;
      case 6u:
      case 7u:
        v40 = *p_top;
        v41 = *p_buffer;
        v42 = *p_top - *p_buffer;
        if ( !(v42 >> 3) )
          goto LABEL_220;
        v43 = 0;
        v44 = v38 == 6;
        v45 = (v42 >> 3) - 1LL;
        v46 = 1;
        while ( 2 )
        {
          if ( v43 >= ((v40 - v41) >> 3) )
          {
            v50 = *v686;
            if ( *v686 && (v49 = *v50) == 0 )
            {
              *v50 = 130;
              if ( (v44 & 1) == 0 )
                goto LABEL_51;
            }
            else
            {
              v49 = 0;
              if ( (v44 & 1) == 0 )
                goto LABEL_51;
            }
          }
          else
          {
            v47 = v41[v46];
            v48 = &v41[v46];
            if ( v47 == 1 )
            {
              v51 = *(v48 - 1);
              if ( v51 < 0 )
              {
                v49 = -((0x2000 - v51) >> 14);
                if ( (v44 & 1) == 0 )
                {
LABEL_51:
                  y += v49;
                  goto LABEL_56;
                }
              }
              else
              {
                v49 = (v51 + 0x2000) >> 14;
                if ( (v44 & 1) == 0 )
                  goto LABEL_51;
              }
            }
            else if ( v47 == 2 )
            {
              v49 = *(v48 - 1) << 16;
              if ( (v44 & 1) == 0 )
                goto LABEL_51;
            }
            else
            {
              v49 = *(v48 - 1);
              if ( (v44 & 1) == 0 )
                goto LABEL_51;
            }
          }
          x += v49;
LABEL_56:
          _cf2_glyphpath_lineTo(&v699, x, y);
          if ( v45 != v43 )
          {
            v40 = *p_top;
            v41 = *p_buffer;
            ++v43;
            v44 ^= 1u;
            v46 += 2;
            continue;
          }
          break;
        }
        v41 = *p_buffer;
        v34 = v686;
        v33 = v683;
LABEL_220:
        *p_top = v41;
        continue;
      case 8u:
      case 0x18u:
        v53 = *p_top;
        v54 = *p_buffer;
        v55 = (*p_top - *p_buffer) >> 3;
        if ( v55 >= 6 )
        {
          for ( j = 6; ; j += 6 )
          {
            v197 = (v53 - v54) >> 3;
            if ( j - 6 >= v197 )
            {
              v201 = *v34;
              if ( *v34 && (v200 = *v201) == 0 )
                *v201 = 130;
              else
                v200 = 0;
            }
            else
            {
              v198 = &v54[2 * j - 12];
              v199 = v198[1];
              if ( v199 == 1 )
              {
                v202 = *v198;
                v200 = v202 < 0 ? -((0x2000 - v202) >> 14) : (v202 + 0x2000) >> 14;
              }
              else
              {
                v200 = v199 == 2 ? *v198 << 16 : *v198;
              }
            }
            v203 = x;
            if ( j - 5 >= v197 )
            {
              v207 = *v34;
              if ( *v34 && (v206 = *v207) == 0 )
                *v207 = 130;
              else
                v206 = 0;
            }
            else
            {
              v204 = &v54[2 * j - 10];
              v205 = v204[1];
              if ( v205 == 1 )
              {
                v208 = *v204;
                v206 = v208 < 0 ? -((0x2000 - v208) >> 14) : (v208 + 0x2000) >> 14;
              }
              else
              {
                v206 = v205 == 2 ? *v204 << 16 : *v204;
              }
            }
            v209 = y;
            if ( j - 4 >= v197 )
            {
              v213 = *v34;
              if ( *v34 && (v212 = *v213) == 0 )
                *v213 = 130;
              else
                v212 = 0;
            }
            else
            {
              v210 = &v54[2 * j - 8];
              v211 = v210[1];
              if ( v211 == 1 )
              {
                v214 = *v210;
                v212 = v214 < 0 ? -((0x2000 - v214) >> 14) : (v214 + 0x2000) >> 14;
              }
              else
              {
                v212 = v211 == 2 ? *v210 << 16 : *v210;
              }
            }
            v215 = v203 + v200;
            v216 = v209 + v206;
            if ( j - 3 >= v197 )
            {
              v220 = *v34;
              if ( *v34 && (v219 = *v220) == 0 )
                *v220 = 130;
              else
                v219 = 0;
            }
            else
            {
              v217 = &v54[2 * j - 6];
              v218 = v217[1];
              if ( v218 == 1 )
              {
                v221 = *v217;
                v219 = v221 < 0 ? -((0x2000 - v221) >> 14) : (v221 + 0x2000) >> 14;
              }
              else
              {
                v219 = v218 == 2 ? *v217 << 16 : *v217;
              }
            }
            v222 = v212 + v215;
            v223 = v219 + v216;
            if ( j - 2 >= v197 )
            {
              v227 = *v34;
              if ( *v34 && (v226 = *v227) == 0 )
                *v227 = 130;
              else
                v226 = 0;
            }
            else
            {
              v224 = &v54[2 * j - 4];
              v225 = v224[1];
              if ( v225 == 1 )
              {
                v228 = *v224;
                v226 = v228 < 0 ? -((0x2000 - v228) >> 14) : (v228 + 0x2000) >> 14;
              }
              else
              {
                v226 = v225 == 2 ? *v224 << 16 : *v224;
              }
            }
            v229 = v226 + v222;
            if ( j - 1 >= v197 )
            {
              v233 = *v34;
              if ( *v34 && (v232 = *v233) == 0 )
                *v233 = 130;
              else
                v232 = 0;
            }
            else
            {
              v230 = &v54[2 * j - 2];
              v231 = v230[1];
              if ( v231 == 1 )
              {
                v234 = *v230;
                v232 = v234 < 0 ? -((0x2000 - v234) >> 14) : (v234 + 0x2000) >> 14;
              }
              else
              {
                v232 = v231 == 2 ? *v230 << 16 : *v230;
              }
            }
            v235 = v232 + v223;
            _cf2_glyphpath_curveTo(&v699, v215, v216, v222, v223, v229, v232 + v223);
            x = v229;
            y = v235;
            if ( j + 6 > v55 )
              break;
            v53 = *p_top;
            v54 = *p_buffer;
          }
        }
        else
        {
          j = 0;
        }
        v33 = v683;
        if ( v38 == 24 )
        {
          v236 = *p_buffer;
          v237 = (*p_top - *p_buffer) >> 3;
          if ( j >= v237 )
          {
            v301 = *v34;
            if ( *v34 && (v240 = *v301) == 0 )
              *v301 = 130;
            else
              v240 = 0;
          }
          else
          {
            v238 = &v236[2 * j];
            v239 = v238[1];
            if ( v239 == 1 )
            {
              v367 = *v238;
              if ( v367 < 0 )
                v240 = -((0x2000 - v367) >> 14);
              else
                v240 = (v367 + 0x2000) >> 14;
            }
            else if ( v239 == 2 )
            {
              v240 = *v238 << 16;
            }
            else
            {
              v240 = *v238;
            }
          }
          v408 = x + v240;
          x += v240;
          if ( (j | 1) >= v237 )
          {
            v409 = *v34;
            if ( *v34 )
            {
              if ( !*v409 )
              {
                *v409 = 130;
                v408 = x;
              }
              LODWORD(v409) = 0;
            }
          }
          else
          {
            v409 = &v236[2 * (j | 1)];
            v410 = v409[1];
            if ( v410 == 1 )
            {
              v411 = *v409;
              if ( v411 < 0 )
                LODWORD(v409) = -((0x2000 - v411) >> 14);
              else
                LODWORD(v409) = (v411 + 0x2000) >> 14;
            }
            else if ( v410 == 2 )
            {
              LODWORD(v409) = *v409 << 16;
            }
            else
            {
              LODWORD(v409) = *v409;
            }
          }
          y += v409;
          _cf2_glyphpath_lineTo(&v699, v408, y);
        }
        v60 = *p_buffer;
        goto LABEL_817;
      case 0xAu:
      case 0x1Du:
        if ( v677 > 16 )
          goto LABEL_1375;
        v57 = v677 + 1LL;
        if ( v671 <= v57 )
        {
          v57 = 0;
          *v20 = 130;
        }
        v58 = *p_top;
        v33 = &v676[2 * v57];
        if ( *p_top == *p_buffer )
        {
          v297 = *v34;
          if ( !*v34 )
            goto LABEL_542;
          v59 = *v297;
          if ( *v297 )
            goto LABEL_542;
          v298 = 161;
        }
        else
        {
          if ( *(v58 - 1) == 2 )
          {
            *p_top = v58 - 2;
            v59 = *(v58 - 2);
            goto LABEL_691;
          }
          v297 = *v34;
          if ( !*v34 || (v59 = *v297) != 0 )
          {
LABEL_542:
            v59 = 0;
            goto LABEL_691;
          }
          v298 = 160;
        }
        *v297 = v298;
LABEL_691:
        if ( v38 == 29 )
        {
          *v33 = 0u;
          v33[1] = 0u;
          v368 = decoder->globals_bias + v59;
          p_globals = &decoder->globals;
          if ( v368 >= decoder->num_globals )
            goto LABEL_1375;
        }
        else
        {
          *v33 = 0u;
          v33[1] = 0u;
          v368 = decoder->locals_bias + v59;
          p_globals = &decoder->locals;
          if ( v368 >= decoder->num_locals )
          {
LABEL_1375:
            v27 = 0;
            SeacComponent = 18;
            goto LABEL_1380;
          }
        }
        v370 = *p_globals;
        v371 = v370[v368];
        *(v33 + 3) = v371;
        *(v33 + 1) = v371;
        *(v33 + 2) = v370[v368 + 1];
        ++v677;
        continue;
      case 0xBu:
        v187 = (v677 - 1);
        if ( v677 < 1 )
          goto LABEL_1375;
        --v677;
        v188 = v187;
        if ( v671 <= v187 )
        {
          v188 = 0;
          *v20 = 130;
        }
        v33 = &v676[2 * v188];
        continue;
      case 0xCu:
        if ( v37 < v35 )
        {
          *(v33 + 3) = v37 + 1;
          v189 = *v37;
          v190 = v189 & 0xFE;
          switch ( v189 )
          {
            case 1:
            case 2:
            case 6:
            case 7:
            case 8:
            case 13:
            case 16:
            case 17:
            case 19:
            case 25:
            case 31:
            case 32:
            case 33:
              goto LABEL_28;
            case 34:
              v191 = v672;
              v192 = cf2_interpT2CharString_readFromStack;
              goto LABEL_872;
            case 35:
              _cf2_doFlex(v672, &x, &y, &v699, cf2_interpT2CharString_readFromStack_16, 0);
              goto LABEL_28;
            case 36:
              v191 = v672;
              v192 = cf2_interpT2CharString_readFromStack_17;
LABEL_872:
              _cf2_doFlex(v191, &x, &y, &v699, v192, 0);
              continue;
            case 37:
              _cf2_doFlex(v672, &x, &y, &v699, cf2_interpT2CharString_readFromStack_18, 1u);
              continue;
            default:
              goto LABEL_702;
          }
        }
        v300 = *v33;
        if ( *v33 && (v189 = *v300) == 0 )
        {
          v190 = 0;
          *v300 = 85;
LABEL_702:
          if ( v190 > 0x25 )
            goto LABEL_28;
        }
        else
        {
          v189 = 0;
        }
        if ( v690->isCFF2 )
          goto LABEL_28;
        switch ( v189 )
        {
          case 3:
            v374 = *p_top;
            v375 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v519 = *v34;
              if ( *v34 && (v378 = *v519) == 0 )
              {
                *v519 = 161;
                if ( v374 != v375 )
                  goto LABEL_1167;
              }
              else
              {
                v378 = 0;
                if ( v374 != v375 )
                  goto LABEL_1167;
              }
            }
            else
            {
              v376 = v374 - 2;
              *p_top = v374 - 2;
              v377 = *(v374 - 1);
              if ( v377 == 1 )
              {
                v578 = *v376;
                if ( *v376 < 0 )
                  v378 = -((0x2000 - v578) >> 14);
                else
                  v378 = (v578 + 0x2000) >> 14;
              }
              else if ( v377 == 2 )
              {
                v378 = *v376 << 16;
              }
              else
              {
                v378 = *v376;
              }
              v374 -= 2;
              if ( v376 != v375 )
              {
LABEL_1167:
                v522 = v374 - 2;
                *p_top = v374 - 2;
                v594 = *(v374 - 1);
                if ( v594 == 1 )
                {
                  v595 = *v522;
                  if ( *v522 < 0 )
                    v521 = -((0x2000 - v595) >> 14);
                  else
                    v521 = (v595 + 0x2000) >> 14;
                }
                else if ( v594 == 2 )
                {
                  v521 = *v522 << 16;
                }
                else
                {
                  v521 = *v522;
                }
                goto LABEL_1278;
              }
            }
            v520 = *v34;
            if ( *v34 && (v521 = *v520) == 0 )
            {
              *v520 = 161;
              v522 = v375;
            }
            else
            {
              v521 = 0;
              v522 = v375;
            }
LABEL_1278:
            if ( v522 == &v375[2 * *p_stackSize] )
              goto LABEL_1365;
            *v522 = v378 != 0 && v521 != 0;
            goto LABEL_889;
          case 4:
            v442 = *p_top;
            v443 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v523 = *v34;
              if ( *v34 && (v446 = *v523) == 0 )
              {
                *v523 = 161;
                if ( v442 != v443 )
                  goto LABEL_1175;
              }
              else
              {
                v446 = 0;
                if ( v442 != v443 )
                  goto LABEL_1175;
              }
            }
            else
            {
              v444 = v442 - 2;
              *p_top = v442 - 2;
              v445 = *(v442 - 1);
              if ( v445 == 1 )
              {
                v579 = *v444;
                if ( *v444 < 0 )
                  v446 = -((0x2000 - v579) >> 14);
                else
                  v446 = (v579 + 0x2000) >> 14;
              }
              else if ( v445 == 2 )
              {
                v446 = *v444 << 16;
              }
              else
              {
                v446 = *v444;
              }
              v442 -= 2;
              if ( v444 != v443 )
              {
LABEL_1175:
                v526 = v442 - 2;
                *p_top = v442 - 2;
                v596 = *(v442 - 1);
                if ( v596 == 1 )
                {
                  v597 = *v526;
                  if ( *v526 < 0 )
                    v525 = -((0x2000 - v597) >> 14);
                  else
                    v525 = (v597 + 0x2000) >> 14;
                }
                else if ( v596 == 2 )
                {
                  v525 = *v526 << 16;
                }
                else
                {
                  v525 = *v526;
                }
                goto LABEL_1281;
              }
            }
            v524 = *v34;
            if ( *v34 && (v525 = *v524) == 0 )
            {
              *v524 = 161;
              v526 = v443;
            }
            else
            {
              v525 = 0;
              v526 = v443;
            }
LABEL_1281:
            if ( v526 == &v443[2 * *p_stackSize] )
              goto LABEL_1365;
            *v526 = (v525 | v446) != 0;
            goto LABEL_889;
          case 5:
            v379 = *p_top;
            v447 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v527 = *v34;
              if ( *v34 && (v450 = *v527) == 0 )
                *v527 = 161;
              else
                v450 = 0;
            }
            else
            {
              v448 = v379 - 2;
              *p_top = v379 - 2;
              v449 = *(v379 - 1);
              if ( v449 == 1 )
              {
                v580 = *v448;
                if ( *v448 < 0 )
                  v450 = -((0x2000 - v580) >> 14);
                else
                  v450 = (v580 + 0x2000) >> 14;
              }
              else if ( v449 == 2 )
              {
                v450 = *v448 << 16;
              }
              else
              {
                v450 = *v448;
              }
              v379 = v448;
            }
            if ( v379 == &v447[2 * *p_stackSize] )
              goto LABEL_1365;
            v380 = v450 == 0;
            goto LABEL_888;
          case 9:
            v451 = *p_top;
            v452 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v528 = *v34;
              if ( *v34 && (v455 = *v528) == 0 )
              {
                *v528 = 161;
                v453 = v451;
              }
              else
              {
                v455 = 0;
                v453 = *p_top;
              }
            }
            else
            {
              v453 = v451 - 2;
              *p_top = v451 - 2;
              v454 = *(v451 - 1);
              if ( v454 == 1 )
              {
                v581 = *v453;
                if ( *v453 < 0 )
                  v455 = -((0x2000 - v581) >> 14);
                else
                  v455 = (v581 + 0x2000) >> 14;
              }
              else if ( v454 == 2 )
              {
                v455 = *v453 << 16;
              }
              else
              {
                v455 = *v453;
              }
              if ( v455 < 0 )
                v455 = -v455;
            }
            goto LABEL_1262;
          case 10:
            v456 = *p_top;
            v457 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v529 = *v34;
              if ( *v34 && (v460 = *v529) == 0 )
              {
                *v529 = 161;
                if ( v456 != v457 )
                  goto LABEL_1191;
              }
              else
              {
                v460 = 0;
                if ( v456 != v457 )
                  goto LABEL_1191;
              }
            }
            else
            {
              v458 = v456 - 2;
              *p_top = v456 - 2;
              v459 = *(v456 - 1);
              if ( v459 == 1 )
              {
                v582 = *v458;
                if ( *v458 < 0 )
                  v460 = -((0x2000 - v582) >> 14);
                else
                  v460 = (v582 + 0x2000) >> 14;
              }
              else if ( v459 == 2 )
              {
                v460 = *v458 << 16;
              }
              else
              {
                v460 = *v458;
              }
              v456 -= 2;
              if ( v458 != v457 )
              {
LABEL_1191:
                v532 = v456 - 2;
                *p_top = v456 - 2;
                v598 = *(v456 - 1);
                if ( v598 == 1 )
                {
                  v599 = *v532;
                  if ( *v532 < 0 )
                    v531 = -((0x2000 - v599) >> 14);
                  else
                    v531 = (v599 + 0x2000) >> 14;
                }
                else if ( v598 == 2 )
                {
                  v531 = *v532 << 16;
                }
                else
                {
                  v531 = *v532;
                }
                goto LABEL_1284;
              }
            }
            v530 = *v34;
            if ( *v34 && (v531 = *v530) == 0 )
            {
              *v530 = 161;
              v532 = v457;
            }
            else
            {
              v531 = 0;
              v532 = v457;
            }
LABEL_1284:
            if ( v532 == &v457[2 * *p_stackSize] )
              goto LABEL_1365;
            *v532 = v531 + v460;
            goto LABEL_884;
          case 11:
            v461 = *p_top;
            v462 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v533 = *v34;
              if ( *v34 && (v465 = *v533) == 0 )
              {
                *v533 = 161;
                if ( v461 != v462 )
                  goto LABEL_1199;
              }
              else
              {
                v465 = 0;
                if ( v461 != v462 )
                  goto LABEL_1199;
              }
            }
            else
            {
              v463 = v461 - 2;
              *p_top = v461 - 2;
              v464 = *(v461 - 1);
              if ( v464 == 1 )
              {
                v583 = *v463;
                if ( *v463 < 0 )
                  v465 = -((0x2000 - v583) >> 14);
                else
                  v465 = (v583 + 0x2000) >> 14;
              }
              else if ( v464 == 2 )
              {
                v465 = *v463 << 16;
              }
              else
              {
                v465 = *v463;
              }
              v461 -= 2;
              if ( v463 != v462 )
              {
LABEL_1199:
                v536 = v461 - 2;
                *p_top = v461 - 2;
                v600 = *(v461 - 1);
                if ( v600 == 1 )
                {
                  v601 = *v536;
                  if ( *v536 < 0 )
                    v535 = -((0x2000 - v601) >> 14);
                  else
                    v535 = (v601 + 0x2000) >> 14;
                }
                else if ( v600 == 2 )
                {
                  v535 = *v536 << 16;
                }
                else
                {
                  v535 = *v536;
                }
                goto LABEL_1287;
              }
            }
            v534 = *v34;
            if ( *v34 && (v535 = *v534) == 0 )
            {
              *v534 = 161;
              v536 = v462;
            }
            else
            {
              v535 = 0;
              v536 = v462;
            }
LABEL_1287:
            if ( v536 == &v462[2 * *p_stackSize] )
              goto LABEL_1365;
            *v536 = v535 - v465;
            goto LABEL_884;
          case 12:
            v466 = *p_top;
            v467 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v537 = *v34;
              if ( *v34 && (v470 = *v537) == 0 )
              {
                *v537 = 161;
                if ( v466 != v467 )
                  goto LABEL_1207;
              }
              else
              {
                v470 = 0;
                if ( v466 != v467 )
                  goto LABEL_1207;
              }
            }
            else
            {
              v468 = v466 - 2;
              *p_top = v466 - 2;
              v469 = *(v466 - 1);
              if ( v469 == 1 )
              {
                v584 = *v468;
                if ( *v468 < 0 )
                  v470 = -((0x2000 - v584) >> 14);
                else
                  v470 = (v584 + 0x2000) >> 14;
              }
              else if ( v469 == 2 )
              {
                v470 = *v468 << 16;
              }
              else
              {
                v470 = *v468;
              }
              v466 -= 2;
              if ( v468 != v467 )
              {
LABEL_1207:
                v602 = v466 - 2;
                *p_top = v466 - 2;
                v603 = *(v466 - 1);
                if ( v603 == 1 )
                {
                  v604 = *v602;
                  if ( v604 < 0 )
                    v539 = -((0x2000 - v604) >> 14);
                  else
                    v539 = (v604 + 0x2000) >> 14;
                }
                else if ( v603 == 2 )
                {
                  v539 = *v602 << 16;
                }
                else
                {
                  v539 = *v602;
                }
                goto LABEL_1290;
              }
            }
            v538 = *v34;
            if ( *v34 && (v539 = *v538) == 0 )
              *v538 = 161;
            else
              v539 = 0;
LABEL_1290:
            v620 = __FT_DivFix(v539, v470);
            goto LABEL_1298;
          case 14:
            v439 = *p_top;
            v471 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v540 = *v34;
              if ( *v34 && (v474 = *v540) == 0 )
                *v540 = 161;
              else
                v474 = 0;
            }
            else
            {
              v472 = v439 - 2;
              *p_top = v439 - 2;
              v473 = *(v439 - 1);
              if ( v473 == 1 )
              {
                v585 = *v472;
                if ( *v472 < 0 )
                  v474 = -((0x2000 - v585) >> 14);
                else
                  v474 = (v585 + 0x2000) >> 14;
              }
              else if ( v473 == 2 )
              {
                v474 = *v472 << 16;
              }
              else
              {
                v474 = *v472;
              }
              v439 = v472;
            }
            if ( v439 == &v471[2 * *p_stackSize] )
              goto LABEL_1365;
            v440 = -v474;
            goto LABEL_883;
          case 15:
            v475 = *p_top;
            v476 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v541 = *v34;
              if ( *v34 && (v479 = *v541) == 0 )
              {
                *v541 = 161;
                if ( v475 != v476 )
                  goto LABEL_1219;
              }
              else
              {
                v479 = 0;
                if ( v475 != v476 )
                  goto LABEL_1219;
              }
            }
            else
            {
              v477 = v475 - 2;
              *p_top = v475 - 2;
              v478 = *(v475 - 1);
              if ( v478 == 1 )
              {
                v586 = *v477;
                if ( *v477 < 0 )
                  v479 = -((0x2000 - v586) >> 14);
                else
                  v479 = (v586 + 0x2000) >> 14;
              }
              else if ( v478 == 2 )
              {
                v479 = *v477 << 16;
              }
              else
              {
                v479 = *v477;
              }
              v475 -= 2;
              if ( v477 != v476 )
              {
LABEL_1219:
                v544 = v475 - 2;
                *p_top = v475 - 2;
                v605 = *(v475 - 1);
                if ( v605 == 1 )
                {
                  v606 = *v544;
                  if ( *v544 < 0 )
                    v543 = -((0x2000 - v606) >> 14);
                  else
                    v543 = (v606 + 0x2000) >> 14;
                }
                else if ( v605 == 2 )
                {
                  v543 = *v544 << 16;
                }
                else
                {
                  v543 = *v544;
                }
                goto LABEL_1292;
              }
            }
            v542 = *v34;
            if ( *v34 && (v543 = *v542) == 0 )
            {
              *v542 = 161;
              v544 = v476;
            }
            else
            {
              v543 = 0;
              v544 = v476;
            }
LABEL_1292:
            if ( v544 == &v476[2 * *p_stackSize] )
              goto LABEL_1365;
            *v544 = v543 == v479;
LABEL_889:
            v441 = *p_top;
            (*p_top)[1] = 2;
            goto LABEL_890;
          case 18:
            if ( *p_top == *p_buffer )
              goto LABEL_965;
            *p_top -= 2;
            continue;
          case 20:
            v480 = *p_top;
            v481 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v545 = *v34;
              if ( !*v34 )
                goto LABEL_1052;
              v482 = *v545;
              if ( *v545 )
                goto LABEL_1052;
              v546 = 161;
            }
            else
            {
              if ( *(v480 - 1) == 2 )
              {
                *p_top = v480 - 2;
                v482 = *(v480 - 2);
                v480 -= 2;
                if ( v480 == v481 )
                  goto LABEL_928;
                goto LABEL_1053;
              }
              v545 = *v34;
              if ( !*v34 || (v482 = *v545) != 0 )
              {
LABEL_1052:
                v482 = 0;
                if ( v480 == v481 )
                  goto LABEL_928;
                goto LABEL_1053;
              }
              v546 = 160;
            }
            *v545 = v546;
            if ( v480 == v481 )
            {
LABEL_928:
              v483 = *v34;
              if ( *v34 && (v484 = *v483) == 0 )
              {
                *v483 = 161;
                if ( v482 > 0x1F )
                  continue;
              }
              else
              {
                v484 = 0;
                if ( v482 > 0x1F )
                  continue;
              }
              goto LABEL_1276;
            }
LABEL_1053:
            v565 = v480 - 2;
            *p_top = v480 - 2;
            v566 = *(v480 - 1);
            if ( v566 == 1 )
            {
              v592 = *v565;
              if ( *v565 < 0 )
              {
                v484 = -((0x2000 - v592) >> 14);
                if ( v482 > 0x1F )
                  continue;
              }
              else
              {
                v484 = (v592 + 0x2000) >> 14;
                if ( v482 > 0x1F )
                  continue;
              }
            }
            else if ( v566 == 2 )
            {
              v484 = *v565 << 16;
              if ( v482 > 0x1F )
                continue;
            }
            else
            {
              v484 = *v565;
              if ( v482 > 0x1F )
                continue;
            }
LABEL_1276:
            storage[v482] = v484;
            continue;
          case 21:
            v439 = *p_top;
            v485 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v547 = *v34;
              if ( !*v34 || (v486 = *v547) != 0 )
              {
LABEL_1059:
                v486 = 0;
                goto LABEL_1317;
              }
              v548 = 161;
              goto LABEL_1316;
            }
            if ( *(v439 - 1) != 2 )
            {
              v547 = *v34;
              if ( !*v34 )
                goto LABEL_1059;
              v486 = *v547;
              if ( *v547 )
                goto LABEL_1059;
              v548 = 160;
LABEL_1316:
              *v547 = v548;
              goto LABEL_1317;
            }
            *p_top = v439 - 2;
            v486 = *(v439 - 2);
            if ( v486 > 0x1F )
              continue;
            v439 -= 2;
LABEL_1317:
            if ( v439 == &v485[2 * *p_stackSize] )
              goto LABEL_1365;
            v440 = storage[v486];
LABEL_883:
            *v439 = v440;
LABEL_884:
            v441 = *p_top;
            (*p_top)[1] = 0;
LABEL_890:
            *p_top = v441 + 2;
            break;
          case 22:
            v487 = *p_top;
            v488 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v549 = *v34;
              if ( *v34 && (v491 = *v549) == 0 )
              {
                *v549 = 161;
                if ( v487 == v488 )
                  goto LABEL_1022;
              }
              else
              {
                v491 = 0;
                if ( v487 == v488 )
                  goto LABEL_1022;
              }
            }
            else
            {
              v489 = v487 - 2;
              *p_top = v487 - 2;
              v490 = *(v487 - 1);
              if ( v490 == 1 )
              {
                v587 = *v489;
                if ( *v489 < 0 )
                  v491 = -((0x2000 - v587) >> 14);
                else
                  v491 = (v587 + 0x2000) >> 14;
              }
              else if ( v490 == 2 )
              {
                v491 = *v489 << 16;
              }
              else
              {
                v491 = *v489;
              }
              v487 -= 2;
              if ( v489 == v488 )
              {
LABEL_1022:
                v550 = *v34;
                if ( !*v34 )
                  goto LABEL_1025;
                v551 = *v550;
                if ( *v550 )
                {
                  LODWORD(v550) = 0;
LABEL_1025:
                  v551 = 0;
LABEL_1233:
                  LODWORD(v593) = 0;
                  v609 = v488;
                  goto LABEL_1360;
                }
                *v550 = 161;
                v593 = *v34;
                if ( !*v34 )
                {
LABEL_1247:
                  LODWORD(v550) = 0;
                  v609 = v488;
                  goto LABEL_1360;
                }
LABEL_1231:
                LODWORD(v550) = *v593;
                if ( *v593 )
                {
                  LODWORD(v550) = 0;
                  goto LABEL_1233;
                }
                *v593 = 161;
LABEL_1309:
                v622 = *v34;
                if ( *v34 && (LODWORD(v593) = *v622) == 0 )
                  *v622 = 161;
                else
                  LODWORD(v593) = 0;
                v20 = v681;
                v609 = v488;
LABEL_1359:
                p_top = v688;
                goto LABEL_1360;
              }
            }
            v607 = v487 - 2;
            *p_top = v487 - 2;
            v608 = *(v487 - 1);
            if ( v608 == 1 )
            {
              v610 = *v607;
              if ( *v607 < 0 )
              {
                v551 = -((0x2000 - v610) >> 14);
                if ( v607 == v488 )
                {
LABEL_1230:
                  v593 = *v34;
                  if ( !*v34 )
                    goto LABEL_1247;
                  goto LABEL_1231;
                }
              }
              else
              {
                v551 = (v610 + 0x2000) >> 14;
                if ( v607 == v488 )
                  goto LABEL_1230;
              }
            }
            else if ( v608 == 2 )
            {
              v551 = *v607 << 16;
              if ( v607 == v488 )
                goto LABEL_1230;
            }
            else
            {
              v551 = *v607;
              if ( v607 == v488 )
                goto LABEL_1230;
            }
            v611 = v487 - 4;
            *p_top = v487 - 4;
            v612 = *(v487 - 3);
            if ( v612 == 1 )
            {
              v613 = *v611;
              if ( *v611 < 0 )
              {
                LODWORD(v550) = -((0x2000 - v613) >> 14);
                if ( v611 == v488 )
                  goto LABEL_1309;
              }
              else
              {
                LODWORD(v550) = (v613 + 0x2000) >> 14;
                if ( v611 == v488 )
                  goto LABEL_1309;
              }
            }
            else if ( v612 == 2 )
            {
              LODWORD(v550) = *v611 << 16;
              if ( v611 == v488 )
                goto LABEL_1309;
            }
            else
            {
              LODWORD(v550) = *v611;
              if ( v611 == v488 )
                goto LABEL_1309;
            }
            v609 = v487 - 6;
            *p_top = v487 - 6;
            v632 = *(v487 - 5);
            if ( v632 == 1 )
            {
              v633 = *v609;
              if ( *v609 < 0 )
                LODWORD(v593) = -((0x2000 - v633) >> 14);
              else
                LODWORD(v593) = (v633 + 0x2000) >> 14;
              v20 = v681;
              v34 = v686;
              goto LABEL_1359;
            }
            if ( v632 == 2 )
              LODWORD(v593) = *v609 << 16;
            else
              LODWORD(v593) = *v609;
LABEL_1360:
            if ( v609 == &v488[2 * *p_stackSize] )
            {
LABEL_1365:
              v635 = *v34;
              if ( *v34 && !*v635 )
                *v635 = 130;
              continue;
            }
            if ( v551 <= v491 )
              v634 = v593;
            else
              v634 = v550;
            *v609 = v634;
            goto LABEL_884;
          case 24:
            v492 = *p_top;
            v493 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v552 = *v34;
              if ( *v34 && (v496 = *v552) == 0 )
              {
                *v552 = 161;
                if ( v492 != v493 )
                  goto LABEL_1250;
              }
              else
              {
                v496 = 0;
                if ( v492 != v493 )
                  goto LABEL_1250;
              }
            }
            else
            {
              v494 = v492 - 2;
              *p_top = v492 - 2;
              v495 = *(v492 - 1);
              if ( v495 == 1 )
              {
                v588 = *v494;
                if ( *v494 < 0 )
                  v496 = -((0x2000 - v588) >> 14);
                else
                  v496 = (v588 + 0x2000) >> 14;
              }
              else if ( v495 == 2 )
              {
                v496 = *v494 << 16;
              }
              else
              {
                v496 = *v494;
              }
              v492 -= 2;
              if ( v494 != v493 )
              {
LABEL_1250:
                v614 = v492 - 2;
                *p_top = v492 - 2;
                v615 = *(v492 - 1);
                if ( v615 == 1 )
                {
                  v616 = *v614;
                  if ( v616 < 0 )
                    v554 = -((0x2000 - v616) >> 14);
                  else
                    v554 = (v616 + 0x2000) >> 14;
                }
                else if ( v615 == 2 )
                {
                  v554 = *v614 << 16;
                }
                else
                {
                  v554 = *v614;
                }
                goto LABEL_1297;
              }
            }
            v553 = *v34;
            if ( *v34 && (v554 = *v553) == 0 )
              *v553 = 161;
            else
              v554 = 0;
LABEL_1297:
            v620 = __FT_MulFix(v554, v496);
LABEL_1298:
            if ( *p_top == &(*p_buffer)[2 * *p_stackSize] )
              goto LABEL_1365;
            **p_top = v620;
            goto LABEL_884;
          case 26:
            v497 = *p_top;
            v498 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v555 = *v34;
              if ( *v34 && !*v555 )
              {
                LODWORD(v504) = 0;
                *v555 = 161;
                v499 = v497;
              }
              else
              {
                LODWORD(v504) = 0;
                v499 = *p_top;
              }
            }
            else
            {
              v499 = v497 - 2;
              *p_top = v497 - 2;
              v500 = *(v497 - 1);
              if ( v500 == 1 )
              {
                v589 = *v499;
                if ( *v499 < 0 )
                {
                  v501 = -((0x2000 - v589) >> 14);
                  if ( v501 < 1 )
                  {
LABEL_1116:
                    LODWORD(v504) = 0;
                    v497 = v498;
                    goto LABEL_1159;
                  }
                }
                else
                {
                  v501 = (v589 + 0x2000) >> 14;
                  if ( v501 < 1 )
                    goto LABEL_1116;
                }
              }
              else if ( v500 == 2 )
              {
                v501 = *v499 << 16;
                if ( v501 < 1 )
                  goto LABEL_1116;
              }
              else
              {
                v501 = *v499;
                if ( *v499 < 1 )
                  goto LABEL_1116;
              }
              v502 = v501;
              v503 = v501;
              do
              {
                v504 = v503;
                v503 = (v503 + __FT_DivFix(v502, v503) + 1) >> 1;
              }
              while ( v503 != v504 );
              v499 = *p_top;
              v497 = *p_buffer;
            }
LABEL_1159:
            if ( v499 == &v497[2 * *p_stackSize] )
              goto LABEL_1365;
            *v499 = v504;
            goto LABEL_884;
          case 27:
            v453 = *p_top;
            v452 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v556 = *v34;
              if ( *v34 && (v455 = *v556) == 0 )
                *v556 = 161;
              else
                v455 = 0;
            }
            else
            {
              v505 = v453 - 2;
              *p_top = v453 - 2;
              v506 = *(v453 - 1);
              if ( v506 == 1 )
              {
                v590 = *v505;
                if ( *v505 < 0 )
                  v455 = -((0x2000 - v590) >> 14);
                else
                  v455 = (v590 + 0x2000) >> 14;
              }
              else if ( v506 == 2 )
              {
                v455 = *v505 << 16;
              }
              else
              {
                v455 = *v505;
              }
              v453 = v505;
            }
            if ( v453 == &v452[2 * *p_stackSize] )
            {
              v617 = *v34;
              if ( *v34 && !*v617 )
                *v617 = 130;
            }
            else
            {
              *v453 = v455;
              v453 = *p_top + 2;
              (*p_top)[1] = 0;
              *p_top = v453;
              v452 = *p_buffer;
            }
LABEL_1262:
            if ( v453 == &v452[2 * *p_stackSize] )
              goto LABEL_1365;
            *v453 = v455;
            goto LABEL_884;
          case 28:
            v507 = *p_top;
            v508 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v557 = *v34;
              if ( *v34 && (v511 = *v557) == 0 )
              {
                *v557 = 161;
                if ( v507 != v508 )
                  goto LABEL_1269;
              }
              else
              {
                v511 = 0;
                if ( v507 != v508 )
                  goto LABEL_1269;
              }
            }
            else
            {
              v509 = v507 - 2;
              *p_top = v507 - 2;
              v510 = *(v507 - 1);
              if ( v510 == 1 )
              {
                v591 = *v509;
                if ( *v509 < 0 )
                  v511 = -((0x2000 - v591) >> 14);
                else
                  v511 = (v591 + 0x2000) >> 14;
              }
              else if ( v510 == 2 )
              {
                v511 = *v509 << 16;
              }
              else
              {
                v511 = *v509;
              }
              v507 -= 2;
              if ( v509 != v508 )
              {
LABEL_1269:
                v560 = v507 - 2;
                *p_top = v507 - 2;
                v618 = *(v507 - 1);
                if ( v618 == 1 )
                {
                  v619 = *v560;
                  if ( *v560 < 0 )
                    v559 = -((0x2000 - v619) >> 14);
                  else
                    v559 = (v619 + 0x2000) >> 14;
                }
                else if ( v618 == 2 )
                {
                  v559 = *v560 << 16;
                }
                else
                {
                  v559 = *v560;
                }
                goto LABEL_1301;
              }
            }
            v558 = *v34;
            if ( *v34 && (v559 = *v558) == 0 )
            {
              *v558 = 161;
              v560 = v508;
            }
            else
            {
              v559 = 0;
              v560 = v508;
            }
LABEL_1301:
            if ( v560 == &v508[2 * *p_stackSize] )
            {
              v621 = *v34;
              if ( *v34 && !*v621 )
                *v621 = 130;
            }
            else
            {
              *v560 = v511;
              v560 = *p_top + 2;
              (*p_top)[1] = 0;
              *p_top = v560;
              v508 = *p_buffer;
            }
            if ( v560 == &v508[2 * *p_stackSize] )
              goto LABEL_1365;
            *v560 = v559;
            goto LABEL_884;
          case 29:
            v512 = *p_top;
            v513 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v561 = *v34;
              if ( !*v34 )
                goto LABEL_1062;
              v514 = *v561;
              if ( *v561 )
                goto LABEL_1062;
              v562 = 161;
            }
            else
            {
              if ( *(v512 - 1) == 2 )
              {
                *p_top = v512 - 2;
                v514 = *(v512 - 2);
                v512 -= 2;
                goto LABEL_1321;
              }
              v561 = *v34;
              if ( !*v34 || (v514 = *v561) != 0 )
              {
LABEL_1062:
                v514 = 0;
                goto LABEL_1321;
              }
              v562 = 160;
            }
            *v561 = v562;
LABEL_1321:
            v623 = (v512 - v513) >> 3;
            if ( !v623 )
              continue;
            if ( (v514 & 0x80000000) != 0 )
            {
              v626 = v623 - 1;
            }
            else if ( v514 >= v623 )
            {
              v626 = 0;
            }
            else
            {
              v624 = ~v514;
              v625 = __CFADD__(v624, v623);
              v626 = v624 + v623;
              if ( !v625 )
              {
                v627 = *v34;
                if ( !*v34 )
                {
                  v628 = 0;
                  goto LABEL_1354;
                }
                v628 = *v627;
                if ( *v627 )
                  v628 = 0;
                else
                  *v627 = 130;
                goto LABEL_1353;
              }
            }
            v629 = &v513[2 * v626];
            v630 = v629[1];
            if ( v630 == 1 )
            {
              v631 = *v629;
              if ( v631 < 0 )
                v628 = -((0x2000 - v631) >> 14);
              else
                v628 = (v631 + 0x2000) >> 14;
LABEL_1353:
              v20 = v681;
              v34 = v686;
              p_top = v688;
              goto LABEL_1354;
            }
            if ( v630 == 2 )
              v628 = *v629 << 16;
            else
              v628 = *v629;
LABEL_1354:
            if ( v512 == &v513[2 * *p_stackSize] )
              goto LABEL_1365;
            *v512 = v628;
            goto LABEL_884;
          case 30:
            v515 = *p_top;
            v516 = *p_buffer;
            if ( *p_top == *p_buffer )
            {
              v563 = *v34;
              if ( !*v34 )
                goto LABEL_1065;
              v517 = *v563;
              if ( *v563 )
                goto LABEL_1065;
              v564 = 161;
            }
            else
            {
              if ( *(v515 - 1) == 2 )
              {
                *p_top = v515 - 2;
                v517 = *(v515 - 2);
                v515 -= 2;
                if ( v515 == v516 )
                  goto LABEL_965;
                goto LABEL_1066;
              }
              v563 = *v34;
              if ( !*v34 || (v517 = *v563) != 0 )
              {
LABEL_1065:
                v517 = 0;
                if ( v515 == v516 )
                  goto LABEL_965;
                goto LABEL_1066;
              }
              v564 = 160;
            }
            *v563 = v564;
            if ( v515 == v516 )
            {
LABEL_965:
              v518 = *v34;
              if ( *v34 && !*v518 )
                *v518 = 161;
              continue;
            }
LABEL_1066:
            if ( *(v515 - 1) != 2 )
            {
              v577 = *v34;
              if ( *v34 && !*v577 )
                *v577 = 160;
              continue;
            }
            v567 = v515 - 2;
            *p_top = v515 - 2;
            v568 = *(v515 - 2);
            if ( v568 < 2 )
              continue;
            if ( v568 <= ((v567 - v516) >> 3) )
            {
              v569 = v517 % v568;
              if ( !(v517 % v568) )
                continue;
              v570 = -1;
              v571 = v568;
              while ( 1 )
              {
                v575 = v570 + 1;
                v570 = v575;
                v574 = *&(*p_buffer)[2 * v575];
                do
                {
                  v576 = v570 + v569;
                  v570 = v570 + v569 - v568;
                  if ( v576 < v568 )
                    v570 = (v568 & (v576 >> 31)) + v576;
                  v572 = 2LL * v570;
                  --v571;
                  v573 = *&(*p_buffer)[v572];
                  *&(*p_buffer)[v572] = v574;
                  v574 = v573;
                  if ( !v571 )
                  {
                    v20 = v681;
                    v34 = v686;
                    p_top = v688;
                    goto LABEL_29;
                  }
                }
                while ( v575 != v570 );
              }
            }
            goto LABEL_1365;
          default:
            goto LABEL_28;
        }
        continue;
      case 0xEu:
        v636 = *p_buffer;
        if ( (((*p_top - *p_buffer) >> 3) | 4) == 5 && !v692[0] )
        {
          v637 = v636[1];
          if ( v637 == 1 )
          {
            v639 = *v636;
            if ( v639 < 0 )
              v638 = -((0x2000 - v639) >> 14);
            else
              v638 = (v639 + 0x2000) >> 14;
          }
          else if ( v637 == 2 )
          {
            v638 = *v636 << 16;
          }
          else
          {
            v638 = *v636;
          }
          *width = v638 + v669;
        }
        v692[0] = 1;
        v25 = v676;
        if ( v690->decoder->width_only )
          goto LABEL_1389;
        if ( v699.pathIsOpen )
        {
          v699.pathIsClosing = 1;
          _cf2_glyphpath_lineTo(&v699, v699.start.x, v699.start.y);
          if ( v699.elemIsQueued )
            _cf2_glyphpath_pushPrevElem(&v699, &v699.hintMap, &v699.offsetStart0, v699.offsetStart1, 1u);
          v699.moveIsPending = 1;
          *&v699.pathIsOpen = 0;
          v699.elemIsQueued = 0;
        }
        if ( v690->isCFF2 )
          goto LABEL_1389;
        v21 = v672;
        buffer = v672->buffer;
        top = v672->top;
        if ( ((top - buffer) >> 3) < 2 )
        {
          v27 = 0;
          SeacComponent = 0;
          goto LABEL_1391;
        }
        if ( doingSeac )
        {
          SeacComponent = 18;
          goto LABEL_1459;
        }
        if ( top == buffer )
        {
          v642 = v686;
          v646 = *v686;
          if ( !*v686 || *v646 )
            goto LABEL_1409;
          v647 = 161;
        }
        else
        {
          v642 = v686;
          if ( top[-1].type == CF2_NumberType_::CF2_NumberInt )
          {
            *p_top = &top[-1];
            r = top[-1].u.r;
            if ( --top == buffer )
            {
LABEL_1400:
              v644 = *v642;
              if ( *v642 && !*v644 )
              {
                v645 = 161;
                goto LABEL_1453;
              }
              goto LABEL_1417;
            }
LABEL_1410:
            if ( top[-1].type == CF2_NumberType_::CF2_NumberInt )
            {
              *p_top = &top[-1];
              v648 = top[-1].u.r;
              if ( --top != buffer )
                goto LABEL_1418;
              goto LABEL_1412;
            }
            v644 = *v642;
            if ( *v642 && !*v644 )
            {
              v645 = 160;
LABEL_1453:
              v648 = 0;
              *v644 = v645;
              if ( top == buffer )
                goto LABEL_1412;
LABEL_1418:
              v651 = &top[-1];
              *p_top = &top[-1];
              type = top[-1].type;
              if ( type == CF2_NumberType_::CF2_NumberFrac )
              {
                v653 = *v651;
                if ( *v651 < 0 )
                  v650 = -((0x2000 - v653) >> 14);
                else
                  v650 = (v653 + 0x2000) >> 14;
              }
              else if ( type == CF2_NumberType_::CF2_NumberInt )
              {
                v650 = *v651 << 16;
              }
              else
              {
                v650 = *v651;
              }
              top = v651;
LABEL_1428:
              y = v650;
              if ( top == buffer )
              {
                v657 = *v642;
                if ( *v642 )
                {
                  v656 = *v657;
                  if ( *v657 )
                    v656 = 0;
                  else
                    *v657 = 161;
                }
                else
                {
                  v656 = 0;
                }
              }
              else
              {
                v654 = &top[-1];
                *p_top = &top[-1];
                v655 = top[-1].type;
                if ( v655 == CF2_NumberType_::CF2_NumberFrac )
                {
                  v658 = *v654;
                  if ( v658 < 0 )
                    v656 = -((0x2000 - v658) >> 14);
                  else
                    v656 = (v658 + 0x2000) >> 14;
                }
                else if ( v655 == CF2_NumberType_::CF2_NumberInt )
                {
                  v656 = *v654 << 16;
                }
                else
                {
                  v656 = *v654;
                }
              }
              x = v656;
              SeacComponent = _cf2_getSeacComponent(decoder, r, &p_error);
              if ( !SeacComponent )
              {
                _cf2_interpT2CharString(v690, &p_error, v673, translation, 1u, x, y, &v691);
                face = decoder->builder.face;
                incremental_interface = face->root.internal->incremental_interface;
                if ( incremental_interface )
                {
                  v697.error = p_error.initialHintMap;
                  *&v697.isValid = LODWORD(p_error.hintMoves) - LODWORD(p_error.initialHintMap);
                  incremental_interface->funcs->free_glyph_data(incremental_interface->object, &v697);
                }
                else
                {
                  data = face->extra.data;
                  if ( !data[174] )
                    __FT_Stream_ReleaseFrame(data[167], &p_error.initialHintMap);
                }
                SeacComponent = _cf2_getSeacComponent(decoder, v648, &p_error);
                if ( !SeacComponent )
                {
                  _cf2_interpT2CharString(v690, &p_error, v673, translation, 1u, 0, 0, &v691);
                  v662 = decoder->builder.face;
                  v663 = v662->root.internal->incremental_interface;
                  if ( v663 )
                  {
                    v697.error = p_error.initialHintMap;
                    *&v697.isValid = LODWORD(p_error.hintMoves) - LODWORD(p_error.initialHintMap);
                    v663->funcs->free_glyph_data(v663->object, &v697);
                  }
                  else
                  {
                    v664 = v662->extra.data;
                    if ( !v664[174] )
                      __FT_Stream_ReleaseFrame(v664[167], &p_error.initialHintMap);
                    v20 = v681;
                  }
                  SeacComponent = 0;
                }
              }
LABEL_1459:
              v21 = v672;
              v25 = v676;
              v27 = 0;
              goto LABEL_1391;
            }
LABEL_1417:
            v648 = 0;
            if ( top != buffer )
              goto LABEL_1418;
LABEL_1412:
            v649 = *v642;
            if ( *v642 && (v650 = *v649) == 0 )
              *v649 = 161;
            else
              v650 = 0;
            goto LABEL_1428;
          }
          v646 = *v686;
          if ( !*v686 || *v646 )
          {
LABEL_1409:
            r = 0;
            if ( top == buffer )
              goto LABEL_1400;
            goto LABEL_1410;
          }
          v647 = 160;
        }
        r = 0;
        *v646 = v647;
        if ( top == buffer )
          goto LABEL_1400;
        goto LABEL_1410;
      case 0xFu:
        if ( !v690->isCFF2 )
          goto LABEL_28;
        if ( v690->blend.usedBV )
          goto LABEL_1375;
        v131 = *p_top;
        if ( *p_top == *p_buffer )
        {
          v360 = *v34;
          if ( !*v34 || (v132 = *v360) != 0 )
          {
LABEL_673:
            v132 = 0;
            goto LABEL_820;
          }
          v361 = 161;
        }
        else
        {
          if ( *(v131 - 1) == 2 )
          {
            *p_top = v131 - 2;
            v132 = *(v131 - 2);
            if ( (v132 & 0x80000000) != 0 )
              goto LABEL_28;
LABEL_820:
            v690->vsindex = v132;
            goto LABEL_28;
          }
          v360 = *v34;
          if ( !*v34 )
            goto LABEL_673;
          v132 = *v360;
          if ( *v360 )
            goto LABEL_673;
          v361 = 160;
        }
        *v360 = v361;
        goto LABEL_820;
      case 0x10u:
        if ( !v690->isCFF2 )
          goto LABEL_28;
        if ( !v690->blend.font )
          goto LABEL_1375;
        vsindex = v690->vsindex;
        lenNDV = v690->lenNDV;
        NDV = v690->NDV;
        if ( v690->blend.builtBV
          && *&v690->blend.lastVsindex == __PAIR64__(lenNDV, vsindex)
          && (!lenNDV || !__memcmp(v690->NDV, v690->blend.lastNDV, 8 * lenNDV))
          || (SeacComponent = _cff_blend_build_vector(blend, vsindex, lenNDV, NDV)) == 0 )
        {
          v244 = *p_top;
          v245 = *p_buffer;
          if ( *p_top == *p_buffer )
          {
            v362 = *v34;
            v246 = v690;
            if ( !*v34 || *v362 )
            {
LABEL_676:
              v247 = 0;
LABEL_823:
              v413 = v246->blend.lenBV * v247;
              v414 = (v244 - v245) >> 3;
              if ( !v247 )
                goto LABEL_861;
              v415 = v414 - v413;
              v416 = 0;
              v417 = v414 - v413 + v247;
              v418 = v247;
              v665 = v246->blend.lenBV * v247;
              v666 = v247;
              while ( 1 )
              {
                BV = v246->blend.BV;
                v421 = v415 + v416;
                v422 = (v244 - v245) >> 3;
                if ( v415 + v416 >= v422 )
                {
                  v426 = *v34;
                  if ( *v34 && !*v426 )
                  {
                    v425 = 0;
                    *v426 = 130;
                  }
                  else
                  {
                    v425 = 0;
                  }
                }
                else
                {
                  v423 = &v245[2 * v421];
                  v424 = v423[1];
                  if ( v424 == 1 )
                  {
                    v427 = *v423;
                    if ( v427 < 0 )
                      v425 = -((0x2000 - v427) >> 14);
                    else
                      v425 = (v427 + 0x2000) >> 14;
                  }
                  else if ( v424 == 2 )
                  {
                    v425 = *v423 << 16;
                  }
                  else
                  {
                    v425 = *v423;
                  }
                }
                if ( v246->blend.lenBV >= 2 )
                {
                  v428 = v415;
                  v429 = 0;
                  v430 = BV + 1;
                  do
                  {
                    v432 = v430[v429];
                    if ( v417 + v429 >= ((v244 - v245) >> 3) )
                    {
                      v435 = *v686;
                      if ( !*v686 || (v431 = *v435) != 0 )
                        v431 = 0;
                      else
                        *v435 = 130;
                    }
                    else
                    {
                      v433 = &v245[2 * (v417 + v429)];
                      v434 = v433[1];
                      if ( v434 == 1 )
                      {
                        v436 = *v433;
                        if ( v436 < 0 )
                          v431 = -((0x2000 - v436) >> 14);
                        else
                          v431 = (v436 + 0x2000) >> 14;
                      }
                      else if ( v434 == 2 )
                      {
                        v431 = *v433 << 16;
                      }
                      else
                      {
                        v431 = *v433;
                      }
                    }
                    ++v429;
                    v425 += __FT_MulFix(v432, v431);
                    v244 = *v688;
                    v245 = *p_buffer;
                  }
                  while ( (v429 + 1) < v690->blend.lenBV );
                  v415 = v428;
                  p_top = v688;
                  v246 = v690;
                  v422 = (v244 - v245) >> 3;
                  v417 += v429;
                }
                if ( v421 <= v422 )
                {
                  v419 = 2LL * v421;
                  v245[v419] = v425;
                  v245 = *p_buffer;
                  v34 = v686;
                  (*p_buffer)[v419 + 1] = 0;
                  v244 = *p_top;
                }
                else
                {
                  v34 = v686;
                  v437 = *v686;
                  if ( *v686 )
                  {
                    v33 = v683;
                    if ( !*v437 )
                      *v437 = 130;
                    goto LABEL_827;
                  }
                }
                v33 = v683;
LABEL_827:
                if ( ++v416 == v418 )
                {
                  v20 = v681;
                  v413 = v665;
                  v247 = v666;
                  v414 = (v244 - v245) >> 3;
LABEL_861:
                  if ( v413 - v247 <= v414 )
                  {
                    *p_top = &v244[-2 * (v413 - v247)];
                  }
                  else
                  {
                    v438 = *v34;
                    if ( *v34 && !*v438 )
                      *v438 = 161;
                  }
                  v246->blend.usedBV = 1;
                  goto LABEL_29;
                }
              }
            }
            v247 = 0;
            v363 = 161;
          }
          else
          {
            v246 = v690;
            if ( *(v244 - 1) == 2 )
            {
              v25 = v676;
              v672->top = (v244 - 2);
              v247 = *(v244 - 2);
              if ( v247 > v667 )
              {
                v27 = 0;
                SeacComponent = 18;
LABEL_1390:
                v21 = v672;
                goto LABEL_1391;
              }
              v34 = v686;
              v244 -= 2;
              goto LABEL_823;
            }
            v362 = *v34;
            if ( !*v34 || *v362 )
              goto LABEL_676;
            v247 = 0;
            v363 = 160;
          }
          *v362 = v363;
          goto LABEL_823;
        }
        v27 = 0;
LABEL_1380:
        v21 = v672;
        v25 = v676;
LABEL_1391:
        v24 = v21;
        if ( !*v20 )
LABEL_14:
          *v20 = SeacComponent;
LABEL_22:
        v699.hintMoves.allocated = 0;
        v699.hintMoves.count = 0;
        v699.hintMoves.totalSize = 0;
        __ft_mem_free(v699.hintMoves.memory, v699.hintMoves.ptr);
        v693.allocated = 0;
        v699.hintMoves.ptr = 0;
        v693.count = 0;
        v693.totalSize = 0;
        __ft_mem_free(v693.memory, v693.ptr);
        v694.allocated = 0;
        v693.ptr = 0;
        v694.count = 0;
        v694.totalSize = 0;
        __ft_mem_free(v694.memory, v694.ptr);
        v694.ptr = 0;
        __ft_mem_free(v684, v25);
        if ( (v27 & 1) == 0 )
        {
          v32 = v24->memory;
          __ft_mem_free(v24->memory, v24->buffer);
          v24->buffer = 0;
          __ft_mem_free(v32, v21);
        }
        return;
      case 0x13u:
      case 0x14u:
        if ( ((*p_top - *p_buffer) >> 3) >= 2 && hintMask.isValid )
          goto LABEL_28;
        _cf2_doStems(v690, v672, &v693, width, v692, v29);
        if ( v690->decoder->width_only )
        {
LABEL_1379:
          v27 = 0;
          SeacComponent = 0;
          goto LABEL_1380;
        }
        if ( v38 == 19 )
        {
          v52 = v693.count + v694.count;
          if ( v693.count + v694.count < 0x61 )
          {
            hintMask.byteCount = (v52 + 7) >> 3;
            hintMask.bitCount = v693.count + v694.count;
            *&hintMask.isValid = 257;
            if ( v52 && (v52 + 7) >> 3 )
            {
              v352 = 0;
              do
              {
                v353 = *(v33 + 3);
                if ( v353 < *(v33 + 2) )
                {
                  *(v33 + 3) = v353 + 1;
                  LOBYTE(v353) = *v353;
                }
                else
                {
                  v354 = *v33;
                  if ( *v33 && (LODWORD(v353) = *v354) == 0 )
                    *v354 = 85;
                  else
                    LOBYTE(v353) = 0;
                }
                hintMask.mask[v352++] = v353;
              }
              while ( v352 < hintMask.byteCount );
            }
          }
          else if ( hintMask.error && !*hintMask.error )
          {
            *hintMask.error = 18;
          }
        }
        else
        {
          __memset(&p_error.isValid, 0, 0x1810u);
          v346 = v690->hinted;
          p_error.font = v690;
          p_error.scale = v675;
          p_error.hinted = v346;
          p_error.hintMoves = &v699.hintMoves;
          memset(&v697.isValid, 0, 40);
          p_error.initialHintMap = &v699.initialHintMap;
          v697.error = v20;
          v347 = v693.count + v694.count;
          if ( v693.count + v694.count < 0x61 )
          {
            v697.bitCount = v693.count + v694.count;
            v697.byteCount = (v347 + 7) >> 3;
            *&v697.isValid = 257;
            if ( v347 && (v347 + 7) >> 3 )
            {
              v355 = *(v33 + 2);
              v356 = *(v33 + 3);
              v357 = 0;
              if ( v356 < v355 )
              {
LABEL_657:
                *(v33 + 3) = v356 + 1;
                LOBYTE(v358) = *v356++;
                goto LABEL_658;
              }
              while ( 1 )
              {
                v359 = *v33;
                if ( *v33 && (v358 = *v359) == 0 )
                  *v359 = 85;
                else
                  LOBYTE(v358) = 0;
LABEL_658:
                v697.mask[v357++] = v358;
                if ( v357 >= v697.byteCount )
                  break;
                if ( v356 < v355 )
                  goto LABEL_657;
              }
            }
          }
          else if ( !*v20 )
          {
            *v20 = 18;
          }
          _cf2_hintmap_build(&p_error, &v694, &v693, &v697, 0, 0);
        }
        goto LABEL_28;
      case 0x15u:
        v133 = *p_top;
        v134 = *p_buffer;
        if ( !v692[0] && ((v133 - v134) >> 3) >= 3 )
        {
          v135 = v134[1];
          if ( v135 == 1 )
          {
            v364 = *v134;
            if ( *v134 < 0 )
              v136 = -((0x2000 - v364) >> 14);
            else
              v136 = (v364 + 0x2000) >> 14;
          }
          else if ( v135 == 2 )
          {
            v136 = *v134 << 16;
          }
          else
          {
            v136 = *v134;
          }
          *width = v136 + v669;
        }
        v692[0] = 1;
        v25 = v676;
        if ( v690->decoder->width_only )
          goto LABEL_1389;
        if ( v133 == v134 )
        {
          v387 = v686;
          v389 = *v686;
          if ( *v686 && (v388 = *v389) == 0 )
          {
            *v389 = 161;
            v385 = v133;
          }
          else
          {
            v388 = 0;
            v385 = v133;
          }
        }
        else
        {
          v385 = v133 - 2;
          *p_top = v133 - 2;
          v386 = *(v133 - 1);
          v387 = v686;
          if ( v386 == 1 )
          {
            v390 = *v385;
            if ( *v385 < 0 )
              v388 = -((0x2000 - v390) >> 14);
            else
              v388 = (v390 + 0x2000) >> 14;
          }
          else if ( v386 == 2 )
          {
            v388 = *v385 << 16;
          }
          else
          {
            v388 = *v385;
          }
        }
        v391 = y + v388;
        y += v388;
        if ( v385 == v134 )
        {
          v392 = *v387;
          if ( *v387 )
          {
            if ( !*v392 )
            {
              *v392 = 161;
              v391 = y;
            }
            LODWORD(v392) = 0;
          }
        }
        else
        {
          v392 = v385 - 2;
          *p_top = v385 - 2;
          v393 = *(v385 - 1);
          if ( v393 == 1 )
          {
            v394 = *v392;
            if ( v394 < 0 )
              LODWORD(v392) = -((0x2000 - v394) >> 14);
            else
              LODWORD(v392) = (v394 + 0x2000) >> 14;
          }
          else if ( v393 == 2 )
          {
            LODWORD(v392) = *v392 << 16;
          }
          else
          {
            LODWORD(v392) = *v392;
          }
        }
        v395 = x + v392;
        x += v392;
        if ( v699.pathIsOpen )
        {
          v699.pathIsClosing = 1;
          _cf2_glyphpath_lineTo(&v699, v699.start.x, v699.start.y);
          if ( v699.elemIsQueued )
            _cf2_glyphpath_pushPrevElem(&v699, &v699.hintMap, &v699.offsetStart0, v699.offsetStart1, 1u);
          v699.moveIsPending = 1;
          *&v699.pathIsOpen = 0;
          v699.elemIsQueued = 0;
        }
        v699.start.x = v395;
        v699.currentCS.x = v395;
        v699.start.y = v391;
        v699.currentCS.y = v391;
        v699.moveIsPending = 1;
        goto LABEL_796;
      case 0x16u:
        v193 = *p_top;
        v194 = *p_buffer;
        if ( !v692[0] && ((v193 - v194) >> 3) >= 2 )
        {
          v195 = v194[1];
          if ( v195 == 1 )
          {
            v366 = *v194;
            if ( *v194 < 0 )
              v196 = -((0x2000 - v366) >> 14);
            else
              v196 = (v366 + 0x2000) >> 14;
          }
          else if ( v195 == 2 )
          {
            v196 = *v194 << 16;
          }
          else
          {
            v196 = *v194;
          }
          *width = v196 + v669;
        }
        v692[0] = 1;
        v25 = v676;
        if ( !v690->decoder->width_only )
        {
          if ( v193 == v194 )
          {
            v406 = *v686;
            if ( *v686 && (v405 = *v406) == 0 )
              *v406 = 161;
            else
              v405 = 0;
          }
          else
          {
            v403 = v193 - 2;
            *p_top = v193 - 2;
            v404 = *(v193 - 1);
            if ( v404 == 1 )
            {
              v407 = *v403;
              if ( *v403 < 0 )
                v405 = -((0x2000 - v407) >> 14);
              else
                v405 = (v407 + 0x2000) >> 14;
            }
            else if ( v404 == 2 )
            {
              v405 = *v403 << 16;
            }
            else
            {
              v405 = *v403;
            }
          }
          v402 = y;
          v401 = x + v405;
          x += v405;
          if ( v699.pathIsOpen )
          {
LABEL_792:
            v699.pathIsClosing = 1;
            _cf2_glyphpath_lineTo(&v699, v699.start.x, v699.start.y);
            if ( v699.elemIsQueued )
              _cf2_glyphpath_pushPrevElem(&v699, &v699.hintMap, &v699.offsetStart0, v699.offsetStart1, 1u);
            v699.moveIsPending = 1;
            *&v699.pathIsOpen = 0;
            v699.elemIsQueued = 0;
          }
LABEL_795:
          v699.start.x = v401;
          v699.currentCS.x = v401;
          v699.start.y = v402;
          v699.currentCS.y = v402;
          v699.moveIsPending = 1;
LABEL_796:
          if ( !v699.hintMap.isValid || v699.hintMask->isNew )
            _cf2_hintmap_build(
              &v699.hintMap,
              v699.hStemHintArray,
              v699.vStemHintArray,
              v699.hintMask,
              v699.hintOriginY,
              0);
          __memcpy(&v699.firstHintMap, &v699.hintMap, sizeof(v699.firstHintMap));
          v34 = v686;
          v33 = v683;
LABEL_28:
          *p_top = *p_buffer;
          continue;
        }
LABEL_1389:
        v27 = 0;
        SeacComponent = 0;
        goto LABEL_1390;
      case 0x19u:
        v248 = *p_top;
        v249 = *p_buffer;
        v250 = (*p_top - *p_buffer) >> 3;
        if ( v250 < 7 )
        {
          v302 = 0;
          if ( !v250 )
            goto LABEL_28;
          do
          {
LABEL_558:
            v305 = *p_buffer;
            v306 = (*p_top - *p_buffer) >> 3;
            if ( v302 >= v306 )
            {
              v310 = *v34;
              if ( *v34 && (v309 = *v310) == 0 )
                *v310 = 130;
              else
                v309 = 0;
            }
            else
            {
              v307 = &v305[2 * v302];
              v308 = v307[1];
              if ( v308 == 1 )
              {
                v311 = *v307;
                if ( v311 < 0 )
                  v309 = -((0x2000 - v311) >> 14);
                else
                  v309 = (v311 + 0x2000) >> 14;
              }
              else if ( v308 == 2 )
              {
                v309 = *v307 << 16;
              }
              else
              {
                v309 = *v307;
              }
            }
            v312 = x;
            if ( (v302 | 1) >= v306 )
            {
              v316 = *v34;
              if ( *v34 && (v315 = *v316) == 0 )
                *v316 = 130;
              else
                v315 = 0;
            }
            else
            {
              v313 = &v305[2 * (v302 | 1)];
              v314 = v313[1];
              if ( v314 == 1 )
              {
                v317 = *v313;
                if ( v317 < 0 )
                  v315 = -((0x2000 - v317) >> 14);
                else
                  v315 = (v317 + 0x2000) >> 14;
              }
              else if ( v314 == 2 )
              {
                v315 = *v313 << 16;
              }
              else
              {
                v315 = *v313;
              }
            }
            v318 = y;
            if ( v302 + 2 >= v306 )
            {
              v322 = *v34;
              if ( *v34 && (v321 = *v322) == 0 )
                *v322 = 130;
              else
                v321 = 0;
            }
            else
            {
              v319 = &v305[2 * v302 + 4];
              v320 = v319[1];
              if ( v320 == 1 )
              {
                v323 = *v319;
                if ( v323 < 0 )
                  v321 = -((0x2000 - v323) >> 14);
                else
                  v321 = (v323 + 0x2000) >> 14;
              }
              else if ( v320 == 2 )
              {
                v321 = *v319 << 16;
              }
              else
              {
                v321 = *v319;
              }
            }
            v324 = v312 + v309;
            v325 = v318 + v315;
            if ( v302 + 3 >= v306 )
            {
              v329 = *v34;
              if ( *v34 && (v328 = *v329) == 0 )
                *v329 = 130;
              else
                v328 = 0;
            }
            else
            {
              v326 = &v305[2 * v302 + 6];
              v327 = v326[1];
              if ( v327 == 1 )
              {
                v330 = *v326;
                if ( v330 < 0 )
                  v328 = -((0x2000 - v330) >> 14);
                else
                  v328 = (v330 + 0x2000) >> 14;
              }
              else if ( v327 == 2 )
              {
                v328 = *v326 << 16;
              }
              else
              {
                v328 = *v326;
              }
            }
            v331 = v321 + v324;
            v332 = v328 + v325;
            if ( v302 + 4 >= v306 )
            {
              v336 = *v34;
              if ( *v34 && (v335 = *v336) == 0 )
                *v336 = 130;
              else
                v335 = 0;
            }
            else
            {
              v333 = &v305[2 * v302 + 8];
              v334 = v333[1];
              if ( v334 == 1 )
              {
                v337 = *v333;
                if ( v337 < 0 )
                  v335 = -((0x2000 - v337) >> 14);
                else
                  v335 = (v337 + 0x2000) >> 14;
              }
              else if ( v334 == 2 )
              {
                v335 = *v333 << 16;
              }
              else
              {
                v335 = *v333;
              }
            }
            v338 = v302 + 5;
            v339 = v335 + v331;
            if ( v302 + 5 >= v306 )
            {
              v342 = *v34;
              if ( !*v34 || (v303 = *v342) != 0 )
                v303 = 0;
              else
                *v342 = 130;
            }
            else
            {
              v340 = &v305[2 * v302 + 10];
              v341 = v340[1];
              if ( v341 == 1 )
              {
                v343 = *v340;
                if ( v343 < 0 )
                  v303 = -((0x2000 - v343) >> 14);
                else
                  v303 = (v343 + 0x2000) >> 14;
              }
              else if ( v341 == 2 )
              {
                v303 = *v340 << 16;
              }
              else
              {
                v303 = *v340;
              }
            }
            v304 = v303 + v332;
            _cf2_glyphpath_curveTo(&v699, v324, v325, v331, v332, v339, v303 + v332);
            v302 = v338 + 1;
            v33 = v683;
            x = v339;
            y = v304;
          }
          while ( v302 < v250 );
          goto LABEL_28;
        }
        for ( k = 1; ; k += 2 )
        {
          v252 = (v248 - v249) >> 3;
          if ( k - 1 >= v252 )
          {
            v256 = *v34;
            if ( *v34 && (v255 = *v256) == 0 )
              *v256 = 130;
            else
              v255 = 0;
          }
          else
          {
            v253 = &v249[2 * k - 2];
            v254 = v253[1];
            if ( v254 == 1 )
            {
              v257 = *v253;
              v255 = v257 < 0 ? -((0x2000 - v257) >> 14) : (v257 + 0x2000) >> 14;
            }
            else
            {
              v255 = v254 == 2 ? *v253 << 16 : *v253;
            }
          }
          v258 = x + v255;
          x += v255;
          if ( k >= v252 )
          {
            v259 = *v686;
            if ( *v686 )
            {
              if ( !*v259 )
              {
                *v259 = 130;
                v258 = x;
              }
              LODWORD(v259) = 0;
            }
          }
          else
          {
            v259 = &v249[2 * k];
            v260 = v259[1];
            if ( v260 == 1 )
            {
              v261 = *v259;
              LODWORD(v259) = v261 < 0 ? -((0x2000 - v261) >> 14) : (v261 + 0x2000) >> 14;
            }
            else
            {
              LODWORD(v259) = v260 == 2 ? *v259 << 16 : *v259;
            }
          }
          y += v259;
          _cf2_glyphpath_lineTo(&v699, v258, y);
          if ( k + 7 >= v250 )
            break;
          v248 = *p_top;
          v249 = *p_buffer;
          v34 = v686;
        }
        v302 = k + 1;
        v34 = v686;
        v33 = v683;
        if ( v302 < v250 )
          goto LABEL_558;
        goto LABEL_28;
      case 0x1Au:
        v137 = *p_buffer;
        v138 = (*p_top - *p_buffer) >> 3;
        v139 = v138 - (v138 & 0xFFFFFFFD);
        if ( (v138 & 0xFFFFFFFD) <= v139 )
          goto LABEL_531;
        while ( 1 )
        {
          if ( ((v138 - v139) & 1) != 0 )
          {
            v142 = *p_buffer;
            v144 = (*p_top - *p_buffer) >> 3;
            if ( v139 >= v144 )
            {
              v150 = *v34;
              if ( *v34 && (v149 = *v150) == 0 )
                *v150 = 130;
              else
                v149 = 0;
            }
            else
            {
              v147 = &v142[2 * v139];
              v148 = v147[1];
              if ( v148 == 1 )
              {
                v151 = *v147;
                if ( v151 < 0 )
                  v149 = -((0x2000 - v151) >> 14);
                else
                  v149 = (v151 + 0x2000) >> 14;
              }
              else if ( v148 == 2 )
              {
                v149 = *v147 << 16;
              }
              else
              {
                v149 = *v147;
              }
            }
            ++v139;
            v143 = x + v149;
            if ( v139 < v144 )
            {
LABEL_260:
              v152 = &v142[2 * v139];
              v153 = v152[1];
              if ( v153 == 1 )
              {
                v154 = *v152;
                if ( v154 < 0 )
                  v146 = -((0x2000 - v154) >> 14);
                else
                  v146 = (v154 + 0x2000) >> 14;
              }
              else if ( v153 == 2 )
              {
                v146 = *v152 << 16;
              }
              else
              {
                v146 = *v152;
              }
              goto LABEL_267;
            }
          }
          else
          {
            v142 = *p_buffer;
            v143 = x;
            v144 = (*p_top - *p_buffer) >> 3;
            if ( v139 < v144 )
              goto LABEL_260;
          }
          v145 = *v34;
          if ( *v34 && (v146 = *v145) == 0 )
            *v145 = 130;
          else
            v146 = 0;
LABEL_267:
          v155 = y;
          if ( v139 + 1 >= v144 )
          {
            v159 = *v34;
            if ( *v34 && (v158 = *v159) == 0 )
              *v159 = 130;
            else
              v158 = 0;
          }
          else
          {
            v156 = &v142[2 * v139 + 2];
            v157 = v156[1];
            if ( v157 == 1 )
            {
              v160 = *v156;
              if ( v160 < 0 )
                v158 = -((0x2000 - v160) >> 14);
              else
                v158 = (v160 + 0x2000) >> 14;
            }
            else if ( v157 == 2 )
            {
              v158 = *v156 << 16;
            }
            else
            {
              v158 = *v156;
            }
          }
          v161 = v155 + v146;
          if ( v139 + 2 >= v144 )
          {
            v165 = *v34;
            if ( *v34 && (v164 = *v165) == 0 )
              *v165 = 130;
            else
              v164 = 0;
          }
          else
          {
            v162 = &v142[2 * v139 + 4];
            v163 = v162[1];
            if ( v163 == 1 )
            {
              v166 = *v162;
              if ( v166 < 0 )
                v164 = -((0x2000 - v166) >> 14);
              else
                v164 = (v166 + 0x2000) >> 14;
            }
            else if ( v163 == 2 )
            {
              v164 = *v162 << 16;
            }
            else
            {
              v164 = *v162;
            }
          }
          v167 = v158 + v143;
          v168 = v164 + v161;
          if ( v139 + 3 >= v144 )
          {
            v171 = *v34;
            if ( !*v34 || (v140 = *v171) != 0 )
              v140 = 0;
            else
              *v171 = 130;
          }
          else
          {
            v169 = &v142[2 * v139 + 6];
            v170 = v169[1];
            if ( v170 == 1 )
            {
              v172 = *v169;
              if ( v172 < 0 )
                v140 = -((0x2000 - v172) >> 14);
              else
                v140 = (v172 + 0x2000) >> 14;
            }
            else if ( v170 == 2 )
            {
              v140 = *v169 << 16;
            }
            else
            {
              v140 = *v169;
            }
          }
          v141 = v140 + v168;
          _cf2_glyphpath_curveTo(&v699, v143, v161, v167, v168, v167, v140 + v168);
          v139 += 4;
          x = v167;
          y = v141;
          if ( (v138 & 0xFFFFFFFD) <= v139 )
            goto LABEL_530;
        }
      case 0x1Bu:
        v137 = *p_buffer;
        v262 = (*p_top - *p_buffer) >> 3;
        v263 = v262 - (v262 & 0xFFFFFFFD);
        if ( (v262 & 0xFFFFFFFD) <= v263 )
          goto LABEL_531;
        break;
      case 0x1Cu:
        if ( v37 >= v35 )
        {
          v344 = *v33;
          if ( *v33 && (v296 = *v344) == 0 )
          {
            *v344 = 85;
            if ( v37 < v35 )
            {
LABEL_534:
              *(v33 + 3) = v37 + 1;
              LOBYTE(v37) = *v37;
              goto LABEL_713;
            }
          }
          else
          {
            LOBYTE(v296) = 0;
            if ( v37 < v35 )
              goto LABEL_534;
          }
        }
        else
        {
          *(v33 + 3) = v37 + 1;
          LOBYTE(v296) = *v37++;
          if ( v37 < v35 )
            goto LABEL_534;
        }
        v345 = *v33;
        if ( *v33 && (LODWORD(v37) = *v345) == 0 )
          *v345 = 85;
        else
          LOBYTE(v37) = 0;
LABEL_713:
        v379 = *p_top;
        if ( *p_top == &(*p_buffer)[2 * *p_stackSize] )
          goto LABEL_1365;
        v380 = (v37 | (v296 << 8));
LABEL_888:
        *v379 = v380;
        goto LABEL_889;
      case 0x1Eu:
      case 0x1Fu:
        v60 = *p_buffer;
        v61 = ((*p_top - *p_buffer) >> 3) & 0xFFFFFFFD;
        v62 = ((*p_top - *p_buffer) >> 3) - v61;
        if ( v61 <= v62 )
          goto LABEL_817;
        if ( v38 != 31 )
          goto LABEL_97;
LABEL_93:
        v65 = *p_buffer;
        v66 = (*p_top - *p_buffer) >> 3;
        if ( v62 >= v66 )
        {
          v76 = *v34;
          if ( *v34 && (v69 = *v76) == 0 )
            *v76 = 130;
          else
            v69 = 0;
        }
        else
        {
          v67 = &v65[2 * v62];
          v68 = v67[1];
          if ( v68 == 1 )
          {
            v78 = *v67;
            if ( v78 < 0 )
              v69 = -((0x2000 - v78) >> 14);
            else
              v69 = (v78 + 0x2000) >> 14;
          }
          else if ( v68 == 2 )
          {
            v69 = *v67 << 16;
          }
          else
          {
            v69 = *v67;
          }
        }
        v80 = x;
        v81 = y;
        v82 = v62 + 1;
        if ( v62 + 1 >= v66 )
        {
          v86 = *v34;
          if ( *v34 && (v85 = *v86) == 0 )
            *v86 = 130;
          else
            v85 = 0;
        }
        else
        {
          v83 = &v65[2 * v82];
          v84 = v83[1];
          if ( v84 == 1 )
          {
            v87 = *v83;
            if ( v87 < 0 )
              v85 = -((0x2000 - v87) >> 14);
            else
              v85 = (v87 + 0x2000) >> 14;
          }
          else if ( v84 == 2 )
          {
            v85 = *v83 << 16;
          }
          else
          {
            v85 = *v83;
          }
        }
        v71 = v80 + v69;
        if ( v62 + 2 >= v66 )
        {
          v91 = *v34;
          if ( *v34 && (v90 = *v91) == 0 )
            *v91 = 130;
          else
            v90 = 0;
        }
        else
        {
          v88 = &v65[2 * v62 + 4];
          v89 = v88[1];
          if ( v89 == 1 )
          {
            v92 = *v88;
            if ( v92 < 0 )
              v90 = -((0x2000 - v92) >> 14);
            else
              v90 = (v92 + 0x2000) >> 14;
          }
          else if ( v89 == 2 )
          {
            v90 = *v88 << 16;
          }
          else
          {
            v90 = *v88;
          }
        }
        v93 = v85 + v71;
        v94 = v90 + v81;
        if ( v62 + 3 >= v66 )
        {
          v98 = *v34;
          if ( *v34 && (v97 = *v98) == 0 )
            *v98 = 130;
          else
            v97 = 0;
        }
        else
        {
          v95 = &v65[2 * v62 + 6];
          v96 = v95[1];
          if ( v96 == 1 )
          {
            v99 = *v95;
            if ( v99 < 0 )
              v97 = -((0x2000 - v99) >> 14);
            else
              v97 = (v99 + 0x2000) >> 14;
          }
          else if ( v96 == 2 )
          {
            v97 = *v95 << 16;
          }
          else
          {
            v97 = *v95;
          }
        }
        v100 = v97 + v94;
        if ( v61 - v62 != 5 )
        {
          v63 = 0;
          v64 = v93;
          goto LABEL_91;
        }
        if ( v62 + 4 >= v66 )
        {
          v104 = *v34;
          if ( *v34 && (v103 = *v104) == 0 )
            *v104 = 130;
          else
            v103 = 0;
        }
        else
        {
          v101 = &v65[2 * v62 + 8];
          v102 = v101[1];
          if ( v102 == 1 )
          {
            v105 = *v101;
            if ( v105 < 0 )
              v103 = -((0x2000 - v105) >> 14);
            else
              v103 = (v105 + 0x2000) >> 14;
          }
          else if ( v102 == 2 )
          {
            v103 = *v101 << 16;
          }
          else
          {
            v103 = *v101;
          }
        }
        v63 = 0;
        v64 = v103 + v93;
LABEL_218:
        v62 = v82;
LABEL_91:
        while ( 1 )
        {
          _cf2_glyphpath_curveTo(&v699, v71, v81, v93, v94, v64, v100);
          v62 += 4;
          x = v64;
          y = v100;
          if ( v61 <= v62 )
            break;
          if ( v63 )
            goto LABEL_93;
LABEL_97:
          v70 = *p_buffer;
          v71 = x;
          v72 = (*p_top - *p_buffer) >> 3;
          if ( v62 >= v72 )
          {
            v77 = *v34;
            if ( *v34 && (v75 = *v77) == 0 )
              *v77 = 130;
            else
              v75 = 0;
          }
          else
          {
            v73 = &v70[2 * v62];
            v74 = v73[1];
            if ( v74 == 1 )
            {
              v79 = *v73;
              if ( v79 < 0 )
                v75 = -((0x2000 - v79) >> 14);
              else
                v75 = (v79 + 0x2000) >> 14;
            }
            else if ( v74 == 2 )
            {
              v75 = *v73 << 16;
            }
            else
            {
              v75 = *v73;
            }
          }
          v106 = y;
          v82 = v62 + 1;
          if ( v62 + 1 >= v72 )
          {
            v110 = *v34;
            if ( *v34 && (v109 = *v110) == 0 )
              *v110 = 130;
            else
              v109 = 0;
          }
          else
          {
            v107 = &v70[2 * v82];
            v108 = v107[1];
            if ( v108 == 1 )
            {
              v111 = *v107;
              if ( v111 < 0 )
                v109 = -((0x2000 - v111) >> 14);
              else
                v109 = (v111 + 0x2000) >> 14;
            }
            else if ( v108 == 2 )
            {
              v109 = *v107 << 16;
            }
            else
            {
              v109 = *v107;
            }
          }
          v81 = v106 + v75;
          if ( v62 + 2 >= v72 )
          {
            v115 = *v34;
            if ( *v34 && (v114 = *v115) == 0 )
              *v115 = 130;
            else
              v114 = 0;
          }
          else
          {
            v112 = &v70[2 * v62 + 4];
            v113 = v112[1];
            if ( v113 == 1 )
            {
              v116 = *v112;
              if ( v116 < 0 )
                v114 = -((0x2000 - v116) >> 14);
              else
                v114 = (v116 + 0x2000) >> 14;
            }
            else if ( v113 == 2 )
            {
              v114 = *v112 << 16;
            }
            else
            {
              v114 = *v112;
            }
          }
          v93 = v109 + v71;
          v94 = v114 + v81;
          if ( v62 + 3 >= v72 )
          {
            v120 = *v34;
            if ( *v34 && (v119 = *v120) == 0 )
              *v120 = 130;
            else
              v119 = 0;
          }
          else
          {
            v117 = &v70[2 * v62 + 6];
            v118 = v117[1];
            if ( v118 == 1 )
            {
              v121 = *v117;
              if ( v121 < 0 )
                v119 = -((0x2000 - v121) >> 14);
              else
                v119 = (v121 + 0x2000) >> 14;
            }
            else if ( v118 == 2 )
            {
              v119 = *v117 << 16;
            }
            else
            {
              v119 = *v117;
            }
          }
          v64 = v119 + v93;
          if ( v61 - v62 == 5 )
          {
            if ( v62 + 4 >= v72 )
            {
              v125 = *v34;
              if ( *v34 && (v124 = *v125) == 0 )
                *v125 = 130;
              else
                v124 = 0;
            }
            else
            {
              v122 = &v70[2 * v62 + 8];
              v123 = v122[1];
              if ( v123 == 1 )
              {
                v126 = *v122;
                if ( v126 < 0 )
                  v124 = -((0x2000 - v126) >> 14);
                else
                  v124 = (v126 + 0x2000) >> 14;
              }
              else if ( v123 == 2 )
              {
                v124 = *v122 << 16;
              }
              else
              {
                v124 = *v122;
              }
            }
            v100 = v124 + v94;
            v63 = 1;
            goto LABEL_218;
          }
          v63 = 1;
          v100 = v94;
        }
        v60 = *p_buffer;
        v33 = v683;
LABEL_817:
        *p_top = v60;
        v20 = v681;
        continue;
      default:
        if ( v38 <= 0xF6 )
        {
          if ( *p_top == &(*p_buffer)[2 * *p_stackSize] )
            goto LABEL_1365;
          **p_top = v38 - 139;
          goto LABEL_889;
        }
        if ( v38 <= 0xFA )
        {
          if ( v37 >= v35 )
          {
            v372 = *v33;
            if ( *v33 && (v299 = *v372) == 0 )
              *v372 = 85;
            else
              v299 = 0;
          }
          else
          {
            *(v33 + 3) = v37 + 1;
            v299 = *v37;
          }
          v379 = *p_top;
          if ( *p_top != &(*p_buffer)[2 * *p_stackSize] )
          {
            v380 = (v299 | ((v38 << 8) - 63232)) + 108;
            goto LABEL_888;
          }
          goto LABEL_1365;
        }
        if ( v38 == 255 )
        {
          if ( v37 >= v35 )
          {
            v381 = *v33;
            if ( *v33 && (v348 = *v381) == 0 )
            {
              *v381 = 85;
              if ( v37 >= v35 )
                goto LABEL_718;
            }
            else
            {
              v348 = 0;
              if ( v37 >= v35 )
                goto LABEL_718;
            }
LABEL_641:
            *(v33 + 3) = v37 + 1;
            LOBYTE(v349) = *v37++;
            if ( v37 < v35 )
              goto LABEL_642;
LABEL_721:
            v383 = *v33;
            if ( *v33 && (v350 = *v383) == 0 )
            {
              *v383 = 85;
              if ( v37 < v35 )
                goto LABEL_643;
            }
            else
            {
              LOBYTE(v350) = 0;
              if ( v37 < v35 )
                goto LABEL_643;
            }
          }
          else
          {
            *(v33 + 3) = v37 + 1;
            v348 = *v37++;
            if ( v37 < v35 )
              goto LABEL_641;
LABEL_718:
            v382 = *v33;
            if ( *v33 && (v349 = *v382) == 0 )
            {
              *v382 = 85;
              if ( v37 >= v35 )
                goto LABEL_721;
            }
            else
            {
              LOBYTE(v349) = 0;
              if ( v37 >= v35 )
                goto LABEL_721;
            }
LABEL_642:
            *(v33 + 3) = v37 + 1;
            LOBYTE(v350) = *v37++;
            if ( v37 < v35 )
            {
LABEL_643:
              *(v33 + 3) = v37 + 1;
              v351 = *v37;
LABEL_881:
              v439 = *p_top;
              if ( *p_top == &(*p_buffer)[2 * *p_stackSize] )
                goto LABEL_1365;
              v440 = (v348 << 24) | (v349 << 16) | (v350 << 8) | v351;
              goto LABEL_883;
            }
          }
          v384 = *v33;
          if ( *v33 && (v351 = *v384) == 0 )
            *v384 = 85;
          else
            v351 = 0;
          goto LABEL_881;
        }
        if ( v37 >= v35 )
        {
          v412 = *v33;
          if ( *v33 && (v373 = *v412) == 0 )
            *v412 = 85;
          else
            v373 = 0;
        }
        else
        {
          *(v33 + 3) = v37 + 1;
          v373 = *v37;
        }
        v379 = *p_top;
        if ( *p_top != &(*p_buffer)[2 * *p_stackSize] )
        {
          v380 = -108 - (v373 | ((v38 << 8) - 64256));
          goto LABEL_888;
        }
        goto LABEL_1365;
    }
    break;
  }
  while ( 1 )
  {
    if ( ((v262 - v263) & 1) != 0 )
    {
      v266 = *p_buffer;
      v268 = (*p_top - *p_buffer) >> 3;
      if ( v263 >= v268 )
      {
        v274 = *v34;
        if ( *v34 && (v273 = *v274) == 0 )
          *v274 = 130;
        else
          v273 = 0;
      }
      else
      {
        v271 = &v266[2 * v263];
        v272 = v271[1];
        if ( v272 == 1 )
        {
          v275 = *v271;
          if ( v275 < 0 )
            v273 = -((0x2000 - v275) >> 14);
          else
            v273 = (v275 + 0x2000) >> 14;
        }
        else if ( v272 == 2 )
        {
          v273 = *v271 << 16;
        }
        else
        {
          v273 = *v271;
        }
      }
      ++v263;
      v267 = y + v273;
      if ( v263 < v268 )
      {
LABEL_488:
        v276 = &v266[2 * v263];
        v277 = v276[1];
        if ( v277 == 1 )
        {
          v278 = *v276;
          if ( v278 < 0 )
            v270 = -((0x2000 - v278) >> 14);
          else
            v270 = (v278 + 0x2000) >> 14;
        }
        else if ( v277 == 2 )
        {
          v270 = *v276 << 16;
        }
        else
        {
          v270 = *v276;
        }
        goto LABEL_495;
      }
    }
    else
    {
      v266 = *p_buffer;
      v267 = y;
      v268 = (*p_top - *p_buffer) >> 3;
      if ( v263 < v268 )
        goto LABEL_488;
    }
    v269 = *v34;
    if ( *v34 && (v270 = *v269) == 0 )
      *v269 = 130;
    else
      v270 = 0;
LABEL_495:
    v279 = x + v270;
    if ( v263 + 1 >= v268 )
    {
      v283 = *v34;
      if ( *v34 && (v282 = *v283) == 0 )
        *v283 = 130;
      else
        v282 = 0;
    }
    else
    {
      v280 = &v266[2 * v263 + 2];
      v281 = v280[1];
      if ( v281 == 1 )
      {
        v284 = *v280;
        if ( v284 < 0 )
          v282 = -((0x2000 - v284) >> 14);
        else
          v282 = (v284 + 0x2000) >> 14;
      }
      else if ( v281 == 2 )
      {
        v282 = *v280 << 16;
      }
      else
      {
        v282 = *v280;
      }
    }
    v285 = v282 + v279;
    if ( v263 + 2 >= v268 )
    {
      v289 = *v34;
      if ( *v34 && (v288 = *v289) == 0 )
        *v289 = 130;
      else
        v288 = 0;
    }
    else
    {
      v286 = &v266[2 * v263 + 4];
      v287 = v286[1];
      if ( v287 == 1 )
      {
        v290 = *v286;
        if ( v290 < 0 )
          v288 = -((0x2000 - v290) >> 14);
        else
          v288 = (v290 + 0x2000) >> 14;
      }
      else if ( v287 == 2 )
      {
        v288 = *v286 << 16;
      }
      else
      {
        v288 = *v286;
      }
    }
    v291 = v288 + v267;
    if ( v263 + 3 >= v268 )
    {
      v294 = *v34;
      if ( !*v34 || (v264 = *v294) != 0 )
        v264 = 0;
      else
        *v294 = 130;
    }
    else
    {
      v292 = &v266[2 * v263 + 6];
      v293 = v292[1];
      if ( v293 == 1 )
      {
        v295 = *v292;
        if ( v295 < 0 )
          v264 = -((0x2000 - v295) >> 14);
        else
          v264 = (v295 + 0x2000) >> 14;
      }
      else if ( v293 == 2 )
      {
        v264 = *v292 << 16;
      }
      else
      {
        v264 = *v292;
      }
    }
    v265 = v264 + v285;
    _cf2_glyphpath_curveTo(&v699, v279, v267, v285, v291, v264 + v285, v291);
    v263 += 4;
    x = v265;
    y = v291;
    if ( (v262 & 0xFFFFFFFD) <= v263 )
    {
LABEL_530:
      v137 = *p_buffer;
LABEL_531:
      *p_top = v137;
      v20 = v681;
      v33 = v683;
      goto LABEL_29;
    }
  }
}
// A982E4: conditional instruction was optimized away because w11.4!=0
// A94728: variable 'v29' is possibly undefined
// BB3A00: using guessed type __int128 xmmword_BB3A00;
// BB3A10: using guessed type __int128 xmmword_BB3A10;
