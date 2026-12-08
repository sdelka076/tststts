//
// Group: png_do_read_transformations
// Total functions: 2
//

//----- (0000000000182B30) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_read_transformations(png_structrp png_ptr, png_row_infop_0 row_info)
{
  _png_do_read_transformations(png_ptr, row_info);
}

//----- (0000000000AFC950) ----------------------------------------------------
void __fastcall _png_do_read_transformations(png_structrp png_ptr, png_row_infop_0 row_info)
{
  png_bytep row_buf; // x8
  png_uint_32 transformations; // w9
  unsigned int bit_depth; // w14
  png_colorp palette; // x9
  png_bytep trans_alpha; // x11
  unsigned int num_trans; // w12
  png_size_t width; // x10
  png_bytep v11; // x13
  png_size_t v12; // x14
  png_uint_32 v13; // w14
  png_byte *v14; // x13
  __int64 v15; // x15
  png_uint_32 v16; // w0
  bool v17; // zf
  int v18; // w14
  png_color_16 *p_trans_color; // x2
  png_row_info *v20; // x0
  png_size_t v21; // x13
  __int64 v22; // x14
  char v23; // w16
  __int64 v24; // x16
  __int64 v25; // x16
  png_byte *v26; // x15
  int v27; // w8
  int v28; // w15
  png_byte *v29; // x13
  __int64 v30; // x14
  int v31; // w0
  bool v32; // zf
  int v33; // w15
  int v34; // w14
  png_byte *v35; // x13
  __int64 v36; // x16
  png_size_t v37; // x11
  __int64 v38; // x12
  png_byte *v39; // x14
  __int64 v40; // x13
  png_uint_32 v41; // w8
  png_byte color_type; // w9
  int rgb_to_gray_red_coeff; // w11
  int rgb_to_gray_green_coeff; // w12
  __int64 v45; // x8
  png_bytep v46; // x14
  int v47; // w13
  png_bytep gamma_from_1; // x15
  png_bytep gamma_to_1; // x16
  int v50; // w10
  png_uint_32 v51; // w17
  png_bytep v52; // x0
  png_byte v53; // w1
  png_byte *v54; // x2
  png_byte *v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3
  png_bytep gamma_table; // x2
  png_uint_16pp gamma_16_to_1; // x15
  png_uint_16pp gamma_16_from_1; // x16
  png_uint_32 v61; // w17
  png_bytep v62; // x0
  png_byte v63; // w1
  unsigned int v64; // w1
  unsigned int v65; // w4
  unsigned int v66; // w2
  __int64 v67; // x3
  unsigned int v68; // w6
  unsigned __int64 v69; // x5
  png_uint_16pp gamma_16_table; // x5
  char gamma_shift; // w1
  unsigned int v72; // w2
  png_uint_32 v73; // w15
  png_bytep v74; // x16
  png_byte v75; // w17
  png_byte *v76; // x0
  unsigned int v77; // w17
  int v78; // w0
  int v79; // w1
  png_uint_32 v80; // w15
  png_bytep v81; // x16
  png_byte v82; // w17
  int v83; // w0
  int v84; // w2
  int v85; // w4
  unsigned int v86; // w17
  png_byte v87; // w12
  png_byte v88; // w9
  png_byte v89; // w11
  png_byte v90; // w9
  png_uint_32 v91; // w8
  int v92; // w8
  png_bytep v93; // x13
  png_bytep v94; // x11
  png_uint_16pp v95; // x9
  int v96; // w10
  png_uint_32 v97; // w8
  unsigned int v98; // w14
  unsigned __int8 *v99; // x12
  png_uint_32 v100; // w14
  unsigned __int8 *v101; // x15
  unsigned __int64 v102; // x16
  unsigned __int64 v103; // x4
  unsigned __int8 *v104; // x11
  png_bytep v105; // x0
  png_bytep v106; // x11
  png_bytep v107; // x16
  png_bytep v108; // x17
  png_uint_16pp v109; // x12
  png_uint_16pp v110; // x14
  png_uint_16pp v111; // x15
  int v112; // w13
  png_uint_32 flags; // w10
  png_uint_32 v114; // w8
  unsigned __int8 *v115; // x9
  int gray; // w10
  int v117; // w13
  bool v118; // zf
  unsigned int v119; // w14
  png_uint_32 v120; // w8
  int v121; // w9
  png_bytep v122; // x10
  png_uint_32 v123; // w8
  png_bytep v124; // x9
  __int64 v125; // x11
  png_byte *v126; // x10
  unsigned int v127; // w12
  int v128; // w12
  unsigned int v129; // w12
  unsigned int red; // w9
  png_byte *v131; // x10
  __int64 v132; // x13
  png_byte blue; // w12
  __int64 v134; // x13
  unsigned int v135; // w12
  png_byte *v136; // x9
  int v137; // w12
  unsigned __int8 i; // w12
  __int64 v139; // x13
  png_byte v140; // w12
  __int64 v141; // x13
  int v142; // w14
  unsigned int v143; // w14
  __int64 v144; // x15
  int v145; // w14
  unsigned int v146; // w14
  __int64 v147; // x15
  int v148; // w12
  unsigned int v149; // w12
  unsigned __int8 *v150; // x9
  unsigned int v151; // w16
  int v152; // w16
  unsigned int v153; // w16
  unsigned int v154; // w17
  unsigned int v155; // w16
  unsigned int v156; // w17
  int v157; // w9
  unsigned __int8 *v158; // x11
  unsigned int v159; // w1
  int v160; // w0
  png_uint_16 *p_blue; // x14
  __int64 v162; // x14
  unsigned int v163; // w15
  unsigned __int8 *v164; // x9
  unsigned int v165; // w16
  int v166; // w16
  int v167; // w0
  __int64 v168; // x17
  png_uint_16 *v169; // x16
  unsigned int v170; // w0
  int v171; // w17
  unsigned int v172; // w0
  unsigned int v173; // w1
  unsigned int v174; // w0
  unsigned int v175; // w1
  unsigned int v176; // w2
  unsigned int v177; // w0
  unsigned int v178; // w1
  unsigned int v179; // w0
  unsigned int v180; // w1
  unsigned int v181; // w2
  int v182; // w0
  unsigned int v183; // w17
  unsigned int v184; // w16
  unsigned int v185; // w17
  png_uint_16pp v186; // x9
  __int64 v187; // x11
  int v188; // w12
  png_byte *v189; // x10
  png_uint_32 v190; // w8
  signed __int64 rowbytes; // x9
  png_bytep v192; // x8
  png_byte *v193; // x9
  png_bytep v194; // x11
  int v195; // w12
  int v196; // w13
  int channels; // w9
  png_uint_32 v198; // w10
  signed __int64 v199; // x9
  png_bytep v200; // x8
  png_byte *v201; // x9
  png_bytep v202; // x10
  png_byte v203; // t1
  int v204; // w9
  png_uint_32 v205; // w10
  __int64 v206; // x8
  png_bytep palette_lookup; // x11
  png_bytep quantize_index; // x12
  int v209; // w13
  png_bytep v210; // x9
  png_uint_32 v211; // w10
  png_bytep v212; // x12
  png_byte v213; // w13
  png_bytep v214; // x12
  png_byte v215; // w13
  unsigned __int64 v216; // x9
  signed __int64 v217; // x9
  png_bytep v218; // x8
  png_byte *v219; // x10
  png_byte *v220; // x8
  png_byte *v221; // x9
  png_byte v222; // t1
  bool v223; // cc
  png_byte v224; // w10
  int v225; // w11
  png_bytep v226; // x10
  png_uint_32 v227; // w8
  png_bytep v228; // x9
  png_size_t v229; // x12
  unsigned __int64 v230; // x11
  png_byte *v231; // x12
  __int64 v232; // x9
  png_byte *v233; // x10
  png_size_t v234; // x12
  unsigned __int64 v235; // x11
  png_byte *v236; // x12
  __int64 v237; // x9
  png_byte *v238; // x10
  png_byte *v239; // x9
  png_byte *v240; // x9
  png_byte *v241; // x12
  __int64 v242; // x13
  png_byte v243; // w15
  int v244; // w8
  png_byte *v245; // x9
  png_byte *v246; // x12
  __int64 v247; // x13
  png_byte v248; // w15
  int v249; // w8
  png_byte *v250; // x9
  png_uint_32 v251; // w8
  int v252; // w12
  png_bytep v253; // x10
  signed int v254; // w11
  int v255; // w13
  __int64 v256; // x9
  unsigned int v257; // w9
  uint8x8_t *v258; // x8
  int v259; // w12
  unsigned int *v260; // x13
  __int64 v261; // x14
  unsigned __int64 v262; // t2
  signed __int64 v263; // x9
  unsigned __int64 v264; // x9
  png_bytep v265; // x11
  unsigned __int64 v266; // x11
  uint8x16_t *v267; // x10
  int8x16_t v268; // q0
  unsigned __int64 v269; // x13
  int8x16_t v270; // q2
  signed __int64 v271; // x11
  int v272; // w10
  uint8x8_t *v273; // x11
  unsigned int v274; // w14
  signed __int64 v275; // x9
  char v276; // w11
  unsigned __int64 v277; // x9
  png_bytep v278; // x13
  unsigned __int64 v279; // x10
  unsigned __int64 v280; // x13
  unsigned int v281; // w10
  uint8x8_t *v282; // x12
  signed __int64 v283; // x11
  int v284; // w10
  uint8x8_t *v285; // x11
  unsigned int v286; // w13
  unsigned __int8 *v287; // x9
  int v288; // w13
  unsigned int v289; // w11
  int v290; // w11
  unsigned int v291; // w10
  unsigned int v292; // w10
  int v293; // w10
  unsigned __int8 *v294; // x9
  int v295; // w11
  unsigned __int8 v296; // w14
  int v297; // w16
  unsigned int v298; // w13
  unsigned int v299; // w13
  unsigned int v300; // w16
  unsigned __int8 v301; // w15
  int v302; // w14
  unsigned int v303; // w13
  unsigned int v304; // w13
  unsigned int v305; // w11
  unsigned int v306; // w11
  unsigned __int8 *v307; // x9
  __int16 v308; // w11
  __int16 v309; // w11
  int v310; // w10
  unsigned int v311; // w10
  int v312; // w10
  __int64 v313; // x10
  unsigned __int8 v314; // w9
  __int64 v315; // x10
  __int64 v316; // x10
  unsigned __int8 v317; // w9
  __int64 v318; // x10
  int v319; // w9
  _BYTE *v320; // x10
  int v321; // w9
  unsigned __int8 *v322; // x10
  int v323; // w10
  int v324; // w14
  int v325; // w16
  bool v326; // zf
  unsigned __int64 v327; // x15
  __int64 v328; // x16
  int v329; // w15
  int v330; // w10
  int v331; // w14
  int v332; // w16
  bool v333; // zf
  unsigned __int64 v334; // x15
  __int64 v335; // x16
  int v336; // w15
  int v337; // w10
  unsigned __int8 v338; // w12
  __int64 v339; // x12
  int v340; // w10
  png_uint_16 *p_gray; // x16
  unsigned __int8 *v342; // x11
  unsigned __int8 *v343; // x11
  unsigned int v344; // w13
  unsigned int v345; // w12
  unsigned int v346; // w13
  unsigned __int8 *v347; // x11
  unsigned int v348; // w13
  unsigned int v349; // w12
  unsigned int v350; // w13
  int8x16_t v351; // q0
  uint32x4_t v352; // q1
  unsigned __int64 v353; // x15
  uint16x8_t v354; // q3
  uint16x8_t v355; // q2
  unsigned int v356; // w11
  png_bytep v357; // x9
  png_uint_32 v358; // w8
  png_bytep v359; // x10
  int v360; // w11
  png_byte *v361; // x10
  __int64 v362; // x12
  int v363; // w14
  int v364; // w12
  png_byte *v365; // x10
  __int64 v366; // x11
  int v367; // w15
  bool v368; // zf
  int v369; // w12
  int v370; // w12
  png_byte *v371; // x10
  __int64 v372; // x11
  _BOOL4 v373; // w15
  int v374; // w12
  int v375; // w9
  png_uint_32 v376; // w8
  png_bytep v377; // x12
  unsigned int filler; // w8
  __int64 v379; // x9
  png_uint_32 v380; // w14
  png_bytep v381; // x13
  png_size_t v382; // x10
  __int16 v383; // w15
  int v384; // w16
  png_byte *v385; // x11
  png_byte v386; // w13
  int v387; // w16
  __int64 v388; // x15
  png_byte *v389; // x11
  png_byte *v390; // x12
  png_byte v391; // w13
  __int64 v392; // x16
  png_byte *v393; // x13
  png_byte *v394; // x12
  png_byte v395; // w14
  __int64 v396; // x16
  png_byte *v397; // x14
  png_byte *v398; // x12
  png_byte *v399; // x13
  png_byte v400; // w14
  png_byte *v401; // x11
  png_byte v402; // w13
  __int16 v403; // w8
  int v404; // w11
  png_byte *v405; // x13
  png_byte *v406; // x9
  png_byte v407; // w12
  int v408; // w13
  png_byte *v409; // x14
  png_byte *v410; // x9
  png_byte v411; // w12
  png_byte *v412; // x14
  png_byte *v413; // x12
  int v414; // w13
  png_byte *v415; // x9
  png_byte *v416; // x12
  png_byte v417; // w14
  int v418; // w9
  png_bytep v419; // x10
  png_uint_32 v420; // w8
  png_size_t v421; // x9
  __int64 v422; // x9
  char v423; // w10
  char v424; // w13
  png_size_t v425; // x13
  unsigned __int64 v426; // x12
  png_byte *v427; // x9
  __int64 v428; // x11
  __int64 v429; // x9
  __int16 v430; // w10
  __int16 v431; // w13
  png_byte *v432; // x9
  __int16 v433; // w11
  png_byte *v434; // x10
  __int64 v435; // x13
  png_byte v436; // w14
  png_byte v437; // w16
  png_byte v438; // w17
  int v439; // w8
  png_byte *v440; // x9
  png_byte v441; // w11
  png_uint_32 v442; // w8
  png_user_transform_ptr read_user_transform_fn; // x8
  png_byte user_transform_channels; // w8
  __int64 v445; // x9
  png_byte v446; // w8
  png_size_t v447; // x8
  int v448; // w10
  int v449; // w13
  bool v450; // zf
  unsigned int v451; // w14
  int v452; // w10
  int v453; // w13
  bool v454; // zf
  unsigned int v455; // w14
  int v456; // w10
  unsigned __int64 v457; // x12
  __int64 v458; // x11
  int v459; // w9
  unsigned __int8 *v460; // x10
  png_uint_32 j; // w9
  _BYTE *v462; // x13
  __int64 v463; // x14
  int v464; // w16
  int v465; // w15
  int v466; // w8
  unsigned int v467[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v468; // [xsp+18h] [xbp-38h]

  v468 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  row_buf = png_ptr->row_buf;
  if ( !row_buf )
    __png_error(png_ptr, "NULL row buffer");
  if ( (png_ptr->flags & 0x4040) == 0x4000 )
    __png_error(png_ptr, "Uninitialized row");
  transformations = png_ptr->transformations;
  if ( (transformations & 0x1000) != 0 )
  {
    if ( row_info->color_type == 3 )
    {
      bit_depth = row_info->bit_depth;
      palette = png_ptr->palette;
      trans_alpha = png_ptr->trans_alpha;
      num_trans = png_ptr->num_trans;
      width = row_info->width;
      if ( bit_depth <= 7 )
      {
        v11 = row_buf + 1;
        if ( bit_depth == 1 )
        {
          if ( width )
          {
            v34 = ~(width - 1) & 7;
            v35 = &v11[(width - 1) >> 3];
            v36 = row_info->width;
            do
            {
              row_buf[v36] = ((1 << v34) & *v35) != 0;
              if ( v34 == 7 )
                --v35;
              --v36;
              if ( v34 == 7 )
                v34 = 0;
              else
                ++v34;
            }
            while ( v36 );
            goto LABEL_50;
          }
        }
        else if ( bit_depth == 2 )
        {
          if ( width )
          {
            v28 = ~(2 * width + 6) & 6;
            v29 = &v11[(width - 1) >> 2];
            v30 = row_info->width;
            do
            {
              v31 = v28 + 2;
              v32 = v28 == 6;
              v33 = (*v29 >> v28) & 3;
              if ( v32 )
                --v29;
              row_buf[v30--] = v33;
              if ( v32 )
                v28 = 0;
              else
                v28 = v31;
            }
            while ( v30 );
            goto LABEL_50;
          }
        }
        else
        {
          v17 = bit_depth == 4;
          v12 = row_info->width;
          if ( !v17 )
          {
LABEL_52:
            row_info->bit_depth = 8;
            row_info->pixel_depth = 8;
            row_info->rowbytes = v12;
            if ( !num_trans )
              goto LABEL_53;
            goto LABEL_26;
          }
          if ( width )
          {
            v13 = 4 * (row_info->width & 1);
            v14 = &v11[(width - 1) >> 1];
            v15 = row_info->width;
            do
            {
              v16 = v13 + 4;
              v17 = v13 == 4;
              v18 = (*v14 >> v13) & 0xF;
              if ( v17 )
                --v14;
              row_buf[v15--] = v18;
              if ( v17 )
                v13 = 0;
              else
                v13 = v16;
            }
            while ( v15 );
LABEL_50:
            v12 = width;
            goto LABEL_52;
          }
        }
        v12 = 0;
        goto LABEL_52;
      }
      if ( bit_depth == 8 )
      {
        if ( !png_ptr->num_trans )
        {
LABEL_53:
          v37 = (3 * width);
          if ( width )
          {
            v38 = (3 * width);
            do
            {
              v39 = &row_buf[v38];
              v38 -= 3;
              *v39 = palette[row_buf[width]].blue;
              *(v39 - 1) = palette[row_buf[width]].green;
              v40 = row_buf[width--];
              *(v39 - 2) = palette[v40].red;
            }
            while ( width );
          }
          v27 = 402851842;
          row_info->rowbytes = v37;
LABEL_57:
          *&row_info->color_type = v27;
          goto LABEL_58;
        }
LABEL_26:
        v21 = (4 * width);
        if ( width )
        {
          v22 = (4 * width);
          do
          {
            v25 = row_buf[width];
            v26 = &row_buf[v22];
            if ( v25 < num_trans )
              v23 = trans_alpha[v25];
            else
              v23 = -1;
            row_buf[v22] = v23;
            v22 -= 4;
            *(v26 - 1) = palette[row_buf[width]].blue;
            *(v26 - 2) = palette[row_buf[width]].green;
            v24 = row_buf[width--];
            *(v26 - 3) = palette[v24].red;
          }
          while ( width );
        }
        v27 = 537135110;
        row_info->rowbytes = v21;
        goto LABEL_57;
      }
    }
    else
    {
      if ( (transformations & 0x2000000) != 0 && png_ptr->num_trans )
      {
        p_trans_color = &png_ptr->trans_color;
        v20 = row_info;
      }
      else
      {
        v20 = row_info;
        p_trans_color = 0;
      }
      _png_do_expand(v20, row_buf + 1, p_trans_color);
    }
  }
LABEL_58:
  v41 = png_ptr->transformations;
  if ( (v41 & 0x40080) == 0x40000 && (row_info->color_type | 2) == 6 )
  {
    __png_do_strip_channel(row_info, png_ptr->row_buf + 1, 0);
    v41 = png_ptr->transformations;
  }
  if ( (v41 & 0x600000) != 0 )
  {
    color_type = row_info->color_type;
    if ( (color_type & 3) == 2 )
    {
      rgb_to_gray_red_coeff = png_ptr->rgb_to_gray_red_coeff;
      rgb_to_gray_green_coeff = png_ptr->rgb_to_gray_green_coeff;
      v45 = row_info->width;
      v46 = png_ptr->row_buf + 1;
      v47 = 0x8000 - (rgb_to_gray_red_coeff + rgb_to_gray_green_coeff);
      if ( row_info->bit_depth == 8 )
      {
        gamma_from_1 = png_ptr->gamma_from_1;
        if ( gamma_from_1 && (gamma_to_1 = png_ptr->gamma_to_1) != 0 )
        {
          v50 = 0;
          if ( v45 )
          {
            v51 = row_info->width;
            v52 = png_ptr->row_buf + 1;
            while ( 1 )
            {
              v55 = *v46;
              v56 = v46[1];
              v57 = v46[2];
              if ( v55 != v56 || v55 != v57 )
                break;
              gamma_table = png_ptr->gamma_table;
              if ( gamma_table )
              {
                v55 = &v55[gamma_table];
LABEL_75:
                LOBYTE(v55) = *v55;
              }
              *v52 = v55;
              v54 = v52 + 1;
              if ( (color_type & 4) != 0 )
              {
                v53 = v46[3];
                v46 += 4;
                v54 = v52 + 2;
                v52[1] = v53;
              }
              else
              {
                v46 += 3;
              }
              v52 = v54;
              if ( !--v51 )
                goto LABEL_106;
            }
            v50 |= 1u;
            v55 = &gamma_from_1[(gamma_to_1[v56] * rgb_to_gray_green_coeff
                               + v55[gamma_to_1] * rgb_to_gray_red_coeff
                               + v47 * gamma_to_1[v57]
                               + 0x4000) >> 15];
            goto LABEL_75;
          }
        }
        else
        {
          v50 = 0;
          if ( v45 )
          {
            v73 = row_info->width;
            v74 = png_ptr->row_buf + 1;
            do
            {
              v77 = *v46;
              v78 = v46[1];
              v79 = v46[2];
              if ( v77 != v78 || v77 != v79 )
              {
                v50 |= 1u;
                v77 = (v77 * rgb_to_gray_red_coeff + v78 * rgb_to_gray_green_coeff + v47 * v79) >> 15;
              }
              *v74 = v77;
              v76 = v74 + 1;
              if ( (color_type & 4) != 0 )
              {
                v75 = v46[3];
                v46 += 4;
                v76 = v74 + 2;
                v74[1] = v75;
              }
              else
              {
                v46 += 3;
              }
              v74 = v76;
              --v73;
            }
            while ( v73 );
          }
        }
LABEL_106:
        v87 = row_info->bit_depth;
        v88 = row_info->channels - 2;
        v89 = row_info->color_type & 0xFD;
        row_info->channels = v88;
        v90 = v87 * v88;
        row_info->color_type = v89;
        row_info->pixel_depth = v90;
        if ( v90 < 8u )
        {
          row_info->rowbytes = (v90 * v45 + 7) >> 3;
          if ( v50 )
            goto LABEL_108;
        }
        else
        {
          row_info->rowbytes = (v90 >> 3) * v45;
          if ( v50 )
          {
LABEL_108:
            v41 = png_ptr->transformations;
            png_ptr->rgb_to_gray_status = 1;
            if ( (v41 & 0x600000) == 0x400000 )
            {
              __png_warning(png_ptr, "png_do_rgb_to_gray found nongray pixel");
              v41 = png_ptr->transformations;
            }
            if ( (v41 & 0x600000) == 0x200000 )
              __png_error(png_ptr, "png_do_rgb_to_gray found nongray pixel");
            goto LABEL_111;
          }
        }
        v41 = png_ptr->transformations;
        if ( (v41 & 0x4000) == 0 )
          goto LABEL_114;
        goto LABEL_112;
      }
      gamma_16_to_1 = png_ptr->gamma_16_to_1;
      if ( !gamma_16_to_1 || (gamma_16_from_1 = png_ptr->gamma_16_from_1) == 0 )
      {
        v50 = 0;
        if ( v45 )
        {
          v80 = row_info->width;
          v81 = png_ptr->row_buf + 1;
          do
          {
            while ( 1 )
            {
              v83 = v81[1] | (*v81 << 8);
              v84 = v81[3] | (v81[2] << 8);
              v85 = v81[5] | (v81[4] << 8);
              v86 = v84 * rgb_to_gray_green_coeff + v83 * rgb_to_gray_red_coeff + v85 * v47 + 0x4000;
              v50 |= v83 != v84 || v83 != v85;
              *v46 = v86 >> 23;
              v46[1] = v86 >> 15;
              if ( (color_type & 4) == 0 )
                break;
              v46[2] = v81[6];
              v82 = v81[7];
              v81 += 8;
              v46[3] = v82;
              v46 += 4;
              if ( !--v80 )
                goto LABEL_106;
            }
            v81 += 6;
            v46 += 2;
            --v80;
          }
          while ( v80 );
        }
        goto LABEL_106;
      }
      v50 = 0;
      if ( !v45 )
        goto LABEL_106;
      v61 = row_info->width;
      v62 = png_ptr->row_buf + 1;
      while ( 1 )
      {
        LOBYTE(v64) = v46[1];
        v65 = v46[3];
        LOBYTE(v66) = *v46;
        v67 = v46[2];
        v68 = v64 | (*v46 << 8);
        v69 = v46[5] | (v46[4] << 8);
        if ( (v65 | (v46[2] << 8)) != v68 || v68 != v69 )
          break;
        gamma_16_table = png_ptr->gamma_16_table;
        if ( gamma_16_table )
        {
          v64 = gamma_16_table[v65 >> png_ptr->gamma_shift][v67];
LABEL_88:
          v66 = v64 >> 8;
        }
        *v62 = v66;
        v62[1] = v64;
        if ( (color_type & 4) != 0 )
        {
          v62[2] = v46[6];
          v63 = v46[7];
          v46 += 8;
          v62[3] = v63;
          v62 += 4;
          if ( !--v61 )
            goto LABEL_106;
        }
        else
        {
          v46 += 6;
          v62 += 2;
          if ( !--v61 )
            goto LABEL_106;
        }
      }
      gamma_shift = png_ptr->gamma_shift;
      v50 |= 1u;
      v72 = gamma_16_to_1[v65 >> gamma_shift][v67] * rgb_to_gray_green_coeff
          + gamma_16_to_1[v68 >> gamma_shift][v68 >> 8] * rgb_to_gray_red_coeff
          + v47 * *(gamma_16_to_1[v46[5] >> gamma_shift] + ((v69 >> 7) & 0x1FE))
          + 0x4000;
      v64 = gamma_16_from_1[(v72 >> 15) >> gamma_shift][(v72 >> 23)];
      goto LABEL_88;
    }
  }
LABEL_111:
  if ( (v41 & 0x4000) == 0 )
    goto LABEL_114;
LABEL_112:
  if ( (png_ptr->mode & 0x800) == 0 )
  {
    _png_do_gray_to_rgb(row_info, png_ptr->row_buf + 1);
    v41 = png_ptr->transformations;
  }
LABEL_114:
  if ( (v41 & 0x80) == 0 )
    goto LABEL_115;
  v105 = png_ptr->row_buf;
  v106 = png_ptr->gamma_table;
  v107 = png_ptr->gamma_from_1;
  v108 = png_ptr->gamma_to_1;
  v109 = png_ptr->gamma_16_table;
  v110 = png_ptr->gamma_16_from_1;
  v111 = png_ptr->gamma_16_to_1;
  v112 = png_ptr->gamma_shift;
  flags = png_ptr->flags;
  v114 = row_info->width;
  v115 = v105 + 1;
  switch ( row_info->color_type )
  {
    case 0u:
      switch ( row_info->bit_depth )
      {
        case 1u:
          if ( v114 )
          {
            gray = png_ptr->trans_color.gray;
            v117 = 7;
            do
            {
              v119 = *v115;
              if ( ((v119 >> v117) & 1) == gray )
                *v115 = (png_ptr->background.gray << v117) | (0x7F7Fu >> (7 - v117)) & v119;
              v118 = v117 == 0;
              if ( v117 )
                --v117;
              else
                v117 = 7;
              if ( v118 )
                ++v115;
              --v114;
            }
            while ( v114 );
          }
          goto LABEL_115;
        case 2u:
          if ( v106 )
          {
            if ( v114 )
            {
              v330 = png_ptr->trans_color.gray;
              v331 = 6;
              do
              {
                v334 = *v115;
                v335 = (v334 >> v331) & 3;
                v336 = (0x3F3Fu >> (6 - v331)) & v334;
                if ( v335 == v330 )
                  LOBYTE(v332) = png_ptr->background.gray << v331;
                else
                  v332 = v106[v335 & 0xFFFFFFFFFFFFFF03LL
                            | (4 * (v335 & 3)) & 0xF
                            | (16 * (v335 & 3)) & 0x3F
                            | ((v335 & 3) << 6)] >> 6 << v331;
                v333 = v331 == 0;
                *v115 = v332 | v336;
                if ( v331 )
                  v331 -= 2;
                else
                  v331 = 6;
                if ( v333 )
                  ++v115;
                --v114;
              }
              while ( v114 );
            }
          }
          else if ( v114 )
          {
            v452 = png_ptr->trans_color.gray;
            v453 = 6;
            do
            {
              v455 = *v115;
              if ( ((v455 >> v453) & 3) == v452 )
                *v115 = (png_ptr->background.gray << v453) | (0x3F3Fu >> (6 - v453)) & v455;
              v454 = v453 == 0;
              if ( v453 )
                v453 -= 2;
              else
                v453 = 6;
              if ( v454 )
                ++v115;
              --v114;
            }
            while ( v114 );
          }
          goto LABEL_115;
        case 4u:
          if ( v106 )
          {
            if ( v114 )
            {
              v323 = png_ptr->trans_color.gray;
              v324 = 4;
              do
              {
                v327 = *v115;
                v328 = (v327 >> v324) & 0xF;
                v329 = (0xF0Fu >> (4 - v324)) & v327;
                if ( v328 == v323 )
                  LOBYTE(v325) = png_ptr->background.gray << v324;
                else
                  v325 = v106[v328 & 0xFFFFFFFFFFFFFF0FLL | (16 * (v328 & 0xF))] >> 4 << v324;
                v326 = v324 == 0;
                *v115 = v325 | v329;
                if ( v324 )
                  v324 -= 4;
                else
                  v324 = 4;
                if ( v326 )
                  ++v115;
                --v114;
              }
              while ( v114 );
            }
          }
          else if ( v114 )
          {
            v448 = png_ptr->trans_color.gray;
            v449 = 4;
            do
            {
              v451 = *v115;
              if ( ((v451 >> v449) & 0xF) == v448 )
                *v115 = (png_ptr->background.gray << v449) | (0xF0Fu >> (4 - v449)) & v451;
              v450 = v449 == 0;
              if ( v449 )
                v449 -= 4;
              else
                v449 = 4;
              if ( v450 )
                ++v115;
              --v114;
            }
            while ( v114 );
          }
          goto LABEL_115;
        case 8u:
          if ( v106 )
          {
            if ( v114 )
            {
              v337 = png_ptr->trans_color.gray;
              do
              {
                v339 = *v115;
                if ( v339 == v337 )
                  v338 = png_ptr->background.gray;
                else
                  v338 = v106[v339];
                --v114;
                *v115++ = v338;
              }
              while ( v114 );
            }
            goto LABEL_115;
          }
          if ( !v114 )
            goto LABEL_115;
          v456 = png_ptr->trans_color.gray;
          v457 = v114 - 1 + 1LL;
          if ( v457 <= 1 )
          {
            LODWORD(v458) = 0;
LABEL_672:
            v466 = v114 - v458;
            do
            {
              if ( *v115 == v456 )
                *v115 = png_ptr->background.gray;
              --v466;
              ++v115;
            }
            while ( v466 );
            goto LABEL_115;
          }
          v458 = v457 & 0x1FFFFFFFELL;
          v115 += v457 & 0x1FFFFFFFELL;
          v462 = v105 + 2;
          v463 = v457 & 0x1FFFFFFFELL;
          break;
        case 0x10u:
          if ( v109 )
          {
            if ( v114 )
            {
              v340 = png_ptr->trans_color.gray;
              do
              {
                p_gray = &png_ptr->background.gray;
                if ( (v115[1] | (*v115 << 8)) != v340 )
                  p_gray = &v109[v115[1] >> v112][*v115];
                --v114;
                *v115 = bswap32(*p_gray) >> 16;
                v115 += 2;
              }
              while ( v114 );
            }
          }
          else if ( v114 )
          {
            v459 = png_ptr->trans_color.gray;
            v460 = v105 + 2;
            do
            {
              if ( (*v460 | (*(v460 - 1) << 8)) == v459 )
                *(v460 - 1) = bswap32(png_ptr->background.gray) >> 16;
              --v114;
              v460 += 2;
            }
            while ( v114 );
          }
          goto LABEL_115;
        default:
          goto LABEL_115;
      }
      while ( 1 )
      {
        v464 = *(v462 - 1);
        v465 = *v462;
        if ( v464 == v456 )
          LOBYTE(v108) = png_ptr->background.gray;
        if ( v465 == v456 )
        {
          LOBYTE(v105) = png_ptr->background.gray;
          if ( v464 != v456 )
            goto LABEL_666;
        }
        else if ( v464 != v456 )
        {
LABEL_666:
          if ( v465 == v456 )
            goto LABEL_670;
          goto LABEL_661;
        }
        *(v462 - 1) = v108;
        if ( v465 == v456 )
LABEL_670:
          *v462 = v105;
LABEL_661:
        v463 -= 2;
        v462 += 2;
        if ( !v463 )
        {
          if ( v457 != v458 )
            goto LABEL_672;
          goto LABEL_115;
        }
      }
    case 2u:
      if ( row_info->bit_depth == 8 )
      {
        if ( v106 )
        {
          if ( v114 )
          {
            red = png_ptr->trans_color.red;
            v131 = v105 + 3;
            do
            {
              v134 = *(v131 - 2);
              v135 = *(v131 - 1);
              if ( __PAIR64__(v135, v134) == __PAIR64__(png_ptr->trans_color.green, red)
                && *v131 == png_ptr->trans_color.blue )
              {
                *(v131 - 2) = png_ptr->background.red;
                *(v131 - 1) = png_ptr->background.green;
                blue = png_ptr->background.blue;
              }
              else
              {
                *(v131 - 2) = v106[v134];
                v132 = *v131;
                *(v131 - 1) = v106[v135];
                blue = v106[v132];
              }
              *v131 = blue;
              v131 += 3;
              --v114;
            }
            while ( v114 );
          }
        }
        else if ( v114 )
        {
          v319 = png_ptr->trans_color.red;
          v320 = v105 + 3;
          do
          {
            if ( *(v320 - 2) == v319 && *(v320 - 1) == png_ptr->trans_color.green && *v320 == png_ptr->trans_color.blue )
            {
              *(v320 - 2) = png_ptr->background.red;
              *(v320 - 1) = png_ptr->background.green;
              *v320 = png_ptr->background.blue;
            }
            --v114;
            v320 += 3;
          }
          while ( v114 );
        }
        goto LABEL_115;
      }
      if ( !v109 )
      {
        if ( v114 )
        {
          v321 = png_ptr->trans_color.red;
          v322 = v105 + 3;
          do
          {
            if ( (*(v322 - 1) | (*(v322 - 2) << 8)) == v321
              && (v322[1] | (*v322 << 8)) == png_ptr->trans_color.green
              && (v322[3] | (v322[2] << 8)) == png_ptr->trans_color.blue )
            {
              *(v322 - 1) = bswap32(png_ptr->background.red) >> 16;
              *v322 = bswap32(png_ptr->background.green) >> 16;
              *(v322 + 1) = bswap32(png_ptr->background.blue) >> 16;
            }
            --v114;
            v322 += 6;
          }
          while ( v114 );
        }
        goto LABEL_115;
      }
      if ( !v114 )
        goto LABEL_115;
      v157 = png_ptr->trans_color.red;
      v158 = v105 + 3;
      while ( 1 )
      {
        v162 = v158[2];
        v163 = v158[3];
        if ( (*(v158 - 1) | (*(v158 - 2) << 8)) == v157 )
        {
          v159 = v158[1];
          v160 = *v158;
          if ( (v159 | (v160 << 8)) == png_ptr->trans_color.green
            && (v163 & 0xFFFF00FF | (v158[2] << 8)) == png_ptr->trans_color.blue )
          {
            *(v158 - 1) = bswap32(png_ptr->background.red) >> 16;
            *v158 = bswap32(png_ptr->background.green) >> 16;
            p_blue = &png_ptr->background.blue;
            goto LABEL_233;
          }
        }
        else
        {
          v159 = v158[1];
          v160 = *v158;
        }
        *(v158 - 1) = bswap32(v109[*(v158 - 1) >> v112][*(v158 - 2)]) >> 16;
        *v158 = bswap32(v109[v159 >> v112][v160]) >> 16;
        p_blue = &v109[v163 >> v112][v162];
LABEL_233:
        --v114;
        *(v158 + 1) = bswap32(*p_blue) >> 16;
        v158 += 6;
        if ( !v114 )
          goto LABEL_115;
      }
    case 4u:
      if ( row_info->bit_depth == 8 )
      {
        if ( v106 && v107 && v108 )
        {
          for ( ; v114; v115 += 2 )
          {
            v128 = v115[1];
            if ( v115[1] )
            {
              if ( v128 == 255 )
              {
                LOBYTE(v127) = v106[*v115];
              }
              else
              {
                v129 = (v108[*v115] * v128 + png_ptr->background_1.gray * (v128 ^ 0xFF) + 128);
                v127 = v129 + (v129 >> 8);
                if ( (flags & 0x2000) != 0 )
                  v127 >>= 8;
                else
                  LOBYTE(v127) = v107[BYTE1(v127)];
              }
            }
            else
            {
              LOBYTE(v127) = png_ptr->background.gray;
            }
            --v114;
            *v115 = v127;
          }
        }
        else
        {
          for ( ; v114; v115 += 2 )
          {
            v293 = v115[1];
            if ( v293 != 255 )
            {
              if ( v115[1] )
              {
                v291 = (*v115 * v293 + png_ptr->background.gray * (v293 ^ 0xFF) + 128);
                v292 = (v291 + (v291 >> 8)) >> 8;
              }
              else
              {
                LOBYTE(v292) = png_ptr->background.gray;
              }
              *v115 = v292;
            }
            --v114;
          }
        }
        goto LABEL_115;
      }
      if ( !v109 || !v110 || !v111 )
      {
        if ( v114 )
        {
          v287 = v105 + 2;
          do
          {
            v290 = v287[2] | (v287[1] << 8);
            if ( v290 != 0xFFFF )
            {
              if ( v290 )
              {
                v288 = *v287 | (*(v287 - 1) << 8);
                v289 = v288 * v290
                     + (v290 ^ 0xFFFF) * png_ptr->background.gray
                     + 0x8000
                     + ((v288 * v290 + (v290 ^ 0xFFFF) * png_ptr->background.gray + 0x8000) >> 16);
                *(v287 - 1) = HIBYTE(v289);
                *v287 = BYTE2(v289);
              }
              else
              {
                *(v287 - 1) = bswap32(png_ptr->background.gray) >> 16;
              }
            }
            --v114;
            v287 += 4;
          }
          while ( v114 );
        }
        goto LABEL_115;
      }
      if ( !v114 )
        goto LABEL_115;
      v150 = v105 + 2;
      while ( 1 )
      {
        v152 = v150[2] | (v150[1] << 8);
        if ( v152 )
        {
          if ( v152 != 0xFFFF )
          {
            v153 = (v152 ^ 0xFFFF) * png_ptr->background_1.gray + v152 * v111[*v150 >> v112][*(v150 - 1)] + 0x8000;
            v154 = v153 + HIWORD(v153);
            v155 = HIBYTE(v154);
            if ( (flags & 0x2000) != 0 )
            {
              v156 = HIWORD(v154);
            }
            else
            {
              v156 = v110[BYTE2(v154) >> v112][v155];
              v155 = v156 >> 8;
            }
            *(v150 - 1) = v155;
            *v150 = v156;
            goto LABEL_220;
          }
          v151 = v109[*v150 >> v112][*(v150 - 1)];
        }
        else
        {
          v151 = png_ptr->background.gray;
        }
        *(v150 - 1) = bswap32(v151) >> 16;
LABEL_220:
        --v114;
        v150 += 4;
        if ( !v114 )
          goto LABEL_115;
      }
    case 6u:
      if ( row_info->bit_depth != 8 )
      {
        if ( !v109 || !v110 || !v111 )
        {
          if ( v114 )
          {
            v294 = v105 + 4;
            do
            {
              v295 = v294[4] | (v294[3] << 8);
              if ( v295 != 0xFFFF )
              {
                if ( v295 )
                {
                  v296 = *(v294 - 1);
                  v297 = *v294;
                  v298 = (v295 ^ 0xFFFF) * png_ptr->background.red + (*(v294 - 2) | (*(v294 - 3) << 8)) * v295 + 0x8000;
                  v299 = v298 + HIWORD(v298);
                  *(v294 - 3) = HIBYTE(v299);
                  *(v294 - 2) = BYTE2(v299);
                  v300 = v297 & 0xFFFF00FF | (v296 << 8);
                  v301 = v294[1];
                  v302 = v294[2];
                  v303 = (v295 ^ 0xFFFF) * png_ptr->background.green + v300 * v295 + 0x8000;
                  v304 = v303 + HIWORD(v303);
                  *(v294 - 1) = HIBYTE(v304);
                  *v294 = BYTE2(v304);
                  v305 = (v295 ^ 0xFFFF) * png_ptr->background.blue + (v302 & 0xFFFF00FF | (v301 << 8)) * v295 + 0x8000;
                  v306 = v305 + HIWORD(v305);
                  v294[1] = HIBYTE(v306);
                  v294[2] = BYTE2(v306);
                }
                else
                {
                  *(v294 - 3) = bswap32(png_ptr->background.red) >> 16;
                  *(v294 - 1) = bswap32(png_ptr->background.green) >> 16;
                  *(v294 + 1) = bswap32(png_ptr->background.blue) >> 16;
                }
              }
              --v114;
              v294 += 8;
            }
            while ( v114 );
          }
          goto LABEL_115;
        }
        if ( !v114 )
          goto LABEL_115;
        v164 = v105 + 4;
        while ( 1 )
        {
          v166 = v164[4] | (v164[3] << 8);
          if ( v166 )
          {
            if ( v166 != 0xFFFF )
            {
              v171 = v166 ^ 0xFFFF;
              v172 = (v166 ^ 0xFFFF) * png_ptr->background_1.red
                   + v166 * v111[*(v164 - 2) >> v112][*(v164 - 3)]
                   + 0x8000;
              v173 = v172 + HIWORD(v172);
              v174 = HIBYTE(v173);
              if ( (flags & 0x2000) != 0 )
              {
                v175 = HIWORD(v173);
              }
              else
              {
                v175 = v110[BYTE2(v173) >> v112][v174];
                v174 = v175 >> 8;
              }
              v176 = *v164;
              *(v164 - 3) = v174;
              *(v164 - 2) = v175;
              v177 = v171 * png_ptr->background_1.green + v166 * v111[v176 >> v112][*(v164 - 1)] + 0x8000;
              v178 = v177 + HIWORD(v177);
              v179 = HIBYTE(v178);
              if ( (flags & 0x2000) != 0 )
              {
                v180 = HIWORD(v178);
              }
              else
              {
                v180 = v110[BYTE2(v178) >> v112][v179];
                v179 = v180 >> 8;
              }
              v181 = v164[2];
              *(v164 - 1) = v179;
              *v164 = v180;
              v182 = v111[v181 >> v112][v164[1]];
              v183 = v171 * png_ptr->background_1.blue
                   + v166 * v182
                   + 0x8000
                   + ((v171 * png_ptr->background_1.blue + v166 * v182 + 0x8000) >> 16);
              v184 = HIBYTE(v183);
              if ( (flags & 0x2000) != 0 )
              {
                v185 = HIWORD(v183);
              }
              else
              {
                v185 = v110[BYTE2(v183) >> v112][v184];
                v184 = v185 >> 8;
              }
              v164[1] = v184;
              v164[2] = v185;
              goto LABEL_245;
            }
            v167 = *v164 >> v112;
            v168 = *(v164 - 1);
            *(v164 - 3) = bswap32(v109[*(v164 - 2) >> v112][*(v164 - 3)]) >> 16;
            v169 = v109[v167];
            v170 = v164[2];
            *(v164 - 1) = bswap32(v169[v168]) >> 16;
            v165 = v109[v170 >> v112][v164[1]];
          }
          else
          {
            *(v164 - 3) = bswap32(png_ptr->background.red) >> 16;
            *(v164 - 1) = bswap32(png_ptr->background.green) >> 16;
            v165 = png_ptr->background.blue;
          }
          *(v164 + 1) = bswap32(v165) >> 16;
LABEL_245:
          --v114;
          v164 += 8;
          if ( !v114 )
            goto LABEL_115;
        }
      }
      if ( v106 && v107 && v108 )
      {
        if ( !v114 )
          goto LABEL_115;
        v136 = v105 + 2;
        v137 = v105[4];
        if ( v105[4] )
          goto LABEL_201;
LABEL_197:
        *(v136 - 1) = png_ptr->background.red;
        *v136 = png_ptr->background.green;
        for ( i = png_ptr->background.blue; ; i = v106[v141] )
        {
          for ( v136[1] = i; ; v136[1] = v149 )
          {
            --v114;
            v136 += 4;
            if ( !v114 )
              goto LABEL_115;
            v137 = v136[2];
            if ( !v136[2] )
              goto LABEL_197;
LABEL_201:
            if ( v137 == 255 )
              break;
            v142 = png_ptr->background_1.red * ~v137 + v108[*(v136 - 1)] * v137 + 128;
            v143 = v142 + BYTE1(v142);
            if ( (flags & 0x2000) != 0 )
              v143 >>= 8;
            else
              LOBYTE(v143) = v107[BYTE1(v143)];
            v144 = *v136;
            *(v136 - 1) = v143;
            v145 = png_ptr->background_1.green * ~v137 + v108[v144] * v137 + 128;
            v146 = v145 + BYTE1(v145);
            if ( (flags & 0x2000) != 0 )
              v146 >>= 8;
            else
              LOBYTE(v146) = v107[BYTE1(v146)];
            v147 = v136[1];
            *v136 = v146;
            v148 = png_ptr->background_1.blue * ~v137 + v108[v147] * v137 + 128;
            v149 = v148 + BYTE1(v148);
            if ( (flags & 0x2000) != 0 )
              v149 >>= 8;
            else
              LOBYTE(v149) = v107[BYTE1(v149)];
          }
          v139 = *v136;
          *(v136 - 1) = v106[*(v136 - 1)];
          v140 = v106[v139];
          v141 = v136[1];
          *v136 = v140;
        }
      }
      if ( v114 )
      {
        v307 = v105 + 2;
        do
        {
          v312 = v307[2];
          if ( v312 != 255 )
          {
            if ( v307[2] )
            {
              v308 = png_ptr->background.red * (v312 ^ 0xFF) + *(v307 - 1) * v312 + 128;
              *(v307 - 1) = (v308 + HIBYTE(v308)) >> 8;
              v309 = png_ptr->background.green * (v312 ^ 0xFF) + *v307 * v312 + 128;
              *v307 = (v309 + HIBYTE(v309)) >> 8;
              v310 = png_ptr->background.blue * (v312 ^ 0xFF) + v307[1] * v312 + 128;
              v311 = (v310 + BYTE1(v310)) >> 8;
            }
            else
            {
              *(v307 - 1) = png_ptr->background.red;
              *v307 = png_ptr->background.green;
              LOBYTE(v311) = png_ptr->background.blue;
            }
            v307[1] = v311;
          }
          --v114;
          v307 += 4;
        }
        while ( v114 );
      }
LABEL_115:
      v91 = png_ptr->transformations;
      if ( (v91 & 0x602000) != 0x2000 )
        goto LABEL_150;
      if ( (v91 & 0x80) != 0 )
      {
        if ( png_ptr->num_trans )
          goto LABEL_150;
        v92 = png_ptr->color_type;
        if ( (v92 & 4) != 0 )
          goto LABEL_150;
      }
      else
      {
        v92 = png_ptr->color_type;
      }
      if ( v92 != 3 )
      {
        if ( (v93 = png_ptr->row_buf,
              v94 = png_ptr->gamma_table,
              v95 = png_ptr->gamma_16_table,
              v96 = png_ptr->gamma_shift,
              v97 = row_info->width,
              v98 = row_info->bit_depth,
              v94)
          && v98 < 9
          || v95 && v98 == 16 )
        {
          v99 = v93 + 1;
          switch ( row_info->color_type )
          {
            case 0u:
              if ( v97 && v98 == 2 )
              {
                v100 = 0;
                v101 = v93 + 1;
                do
                {
                  v102 = *v101;
                  v100 += 4;
                  v103 = (v102 & 0xC) >> 2;
                  *v101++ = (v94[v102 & 0x30
                               | ((((v102 & 0x30) >> 4) & 3) << 6)
                               | ((v102 & 0x30) >> 2) & 0xFFFFFFFFFFFFFFFCLL
                               | (v102 >> 4) & 3] >> 2)
                          & 0x30
                          | v94[v102 & 0xC0 | (v102 >> 6) | ((v102 & 0xC0) >> 2) | ((v102 & 0xC0) >> 4)] & 0xC0
                          | (v94[v102 & 0xC | (16 * (v103 & 3)) & 0x3C | ((v103 & 3) << 6) | (v102 >> 2) & 3] >> 4)
                          & 0xC
                          | (v94[v102 & 3 | (16 * (v102 & 3)) & 0x33 | ((v102 & 3) << 6) | (4 * (v102 & 3))] >> 6);
                }
                while ( v100 < v97 );
                v98 = row_info->bit_depth;
              }
              if ( v98 == 4 )
              {
                if ( v97 )
                {
                  for ( j = 0; j < v97; j += 2 )
                  {
                    *v99 = v94[*v99 & 0xF0 | (*v99 >> 4)] & 0xF0 | (v94[*v99 & 0xF | (16LL * (*v99 & 0xF))] >> 4);
                    ++v99;
                  }
                }
              }
              else if ( v98 == 8 )
              {
                for ( ; v97; ++v99 )
                {
                  --v97;
                  *v99 = v94[*v99];
                }
              }
              else if ( v98 == 16 && v97 )
              {
                v104 = v93 + 2;
                do
                {
                  --v97;
                  *(v104 - 1) = bswap32(v95[*v104 >> v96][*(v104 - 1)]) >> 16;
                  v104 += 2;
                }
                while ( v97 );
              }
              break;
            case 2u:
              if ( v98 == 8 )
              {
                for ( ; v97; v99 += 3 )
                {
                  v313 = v99[1];
                  --v97;
                  *v99 = v94[*v99];
                  v314 = v94[v313];
                  v315 = v99[2];
                  v99[1] = v314;
                  v99[2] = v94[v315];
                }
              }
              else if ( v97 )
              {
                v343 = v93 + 3;
                do
                {
                  --v97;
                  v344 = v343[1];
                  *(v343 - 1) = bswap32(v95[*(v343 - 1) >> v96][*(v343 - 2)]) >> 16;
                  v345 = v95[v344 >> v96][*v343];
                  v346 = v343[3];
                  *v343 = bswap32(v345) >> 16;
                  *(v343 + 1) = bswap32(v95[v346 >> v96][v343[2]]) >> 16;
                  v343 += 6;
                }
                while ( v97 );
              }
              break;
            case 4u:
              if ( v98 == 8 )
              {
                for ( ; v97; v99 += 2 )
                {
                  --v97;
                  *v99 = v94[*v99];
                }
              }
              else if ( v97 )
              {
                v342 = v93 + 2;
                do
                {
                  --v97;
                  *(v342 - 1) = bswap32(v95[*v342 >> v96][*(v342 - 1)]) >> 16;
                  v342 += 4;
                }
                while ( v97 );
              }
              break;
            case 6u:
              if ( v98 == 8 )
              {
                for ( ; v97; v99 += 4 )
                {
                  v316 = v99[1];
                  --v97;
                  *v99 = v94[*v99];
                  v317 = v94[v316];
                  v318 = v99[2];
                  v99[1] = v317;
                  v99[2] = v94[v318];
                }
              }
              else if ( v97 )
              {
                v347 = v93 + 3;
                do
                {
                  --v97;
                  v348 = v347[1];
                  *(v347 - 1) = bswap32(v95[*(v347 - 1) >> v96][*(v347 - 2)]) >> 16;
                  v349 = v95[v348 >> v96][*v347];
                  v350 = v347[3];
                  *v347 = bswap32(v349) >> 16;
                  *(v347 + 1) = bswap32(v95[v350 >> v96][v347[2]]) >> 16;
                  v347 += 8;
                }
                while ( v97 );
              }
              break;
            default:
              break;
          }
        }
      }
LABEL_150:
      v120 = png_ptr->transformations;
      if ( (~v120 & 0x40080) == 0 && (row_info->color_type | 2) == 6 )
      {
        __png_do_strip_channel(row_info, png_ptr->row_buf + 1, 0);
        v120 = png_ptr->transformations;
      }
      if ( (v120 & 0x800000) != 0 && (row_info->color_type & 4) != 0 )
      {
        v121 = row_info->bit_depth;
        v122 = png_ptr->row_buf;
        v123 = row_info->width;
        if ( v121 != 16 )
        {
          if ( v121 == 8 )
          {
            v124 = png_ptr->gamma_from_1;
            if ( v124 )
            {
              if ( (row_info->color_type & 2) != 0 )
                v125 = 4;
              else
                v125 = 2;
              if ( v123 )
              {
                v126 = &v122[v125];
                do
                {
                  --v123;
                  *v126 = v124[*v126];
                  v126 += v125;
                }
                while ( v123 );
              }
              goto LABEL_268;
            }
          }
LABEL_267:
          __png_warning(png_ptr, "png_do_encode_alpha: unexpected call");
          goto LABEL_268;
        }
        v186 = png_ptr->gamma_16_from_1;
        if ( !v186 )
          goto LABEL_267;
        if ( (row_info->color_type & 2) != 0 )
          v187 = 8;
        else
          v187 = 4;
        if ( v123 )
        {
          v188 = png_ptr->gamma_shift;
          v189 = &v122[v187];
          do
          {
            --v123;
            *(v189 - 1) = bswap32(v186[*v189 >> v188][*(v189 - 1)]) >> 16;
            v189 += v187;
          }
          while ( v123 );
        }
      }
LABEL_268:
      v190 = png_ptr->transformations;
      if ( (v190 & 0x4000000) != 0 && row_info->bit_depth == 16 )
      {
        rowbytes = row_info->rowbytes;
        if ( rowbytes >= 1 )
        {
          v192 = png_ptr->row_buf + 1;
          v193 = &v192[rowbytes];
          v194 = v192;
          do
          {
            v195 = *v192;
            v196 = v192[1];
            v192 += 2;
            *v194++ = v195 + ((0xFFFF * (v196 - v195) + 8388480) >> 24);
          }
          while ( v192 < v193 );
          v190 = png_ptr->transformations;
        }
        channels = row_info->channels;
        v198 = row_info->width;
        row_info->bit_depth = 8;
        row_info->pixel_depth = 8 * channels;
        row_info->rowbytes = v198 * channels;
      }
      if ( (v190 & 0x400) != 0 && row_info->bit_depth == 16 )
      {
        v199 = row_info->rowbytes;
        if ( v199 >= 1 )
        {
          v200 = png_ptr->row_buf + 1;
          v201 = &v200[v199];
          v202 = v200;
          do
          {
            v203 = *v200;
            v200 += 2;
            *v202++ = v203;
          }
          while ( v200 < v201 );
          v190 = png_ptr->transformations;
        }
        v204 = row_info->channels;
        v205 = row_info->width;
        row_info->bit_depth = 8;
        row_info->pixel_depth = 8 * v204;
        row_info->rowbytes = v205 * v204;
      }
      if ( (v190 & 0x40) != 0 )
      {
        if ( row_info->bit_depth == 8 )
        {
          v206 = row_info->width;
          palette_lookup = png_ptr->palette_lookup;
          quantize_index = png_ptr->quantize_index;
          v209 = row_info->color_type;
          v210 = png_ptr->row_buf + 1;
          v211 = row_info->width;
          if ( palette_lookup && v209 == 2 )
          {
            if ( v211 )
            {
              v212 = png_ptr->row_buf + 1;
              do
              {
                --v211;
                v213 = palette_lookup[(4 * v210[1]) & 0x3E0 | ((*v210 << 7) & 0x7C00) | (v210[2] >> 3)];
                v210 += 3;
                *v212++ = v213;
              }
              while ( v211 );
LABEL_295:
              v216 = row_info->bit_depth;
              goto LABEL_297;
            }
            goto LABEL_296;
          }
          if ( palette_lookup && v209 == 6 )
          {
            if ( v211 )
            {
              v214 = png_ptr->row_buf + 1;
              do
              {
                --v211;
                v215 = palette_lookup[(4 * v210[1]) & 0x3E0 | ((*v210 << 7) & 0x7C00) | (v210[2] >> 3)];
                v210 += 4;
                *v214++ = v215;
              }
              while ( v211 );
              goto LABEL_295;
            }
LABEL_296:
            v216 = 8;
LABEL_297:
            row_info->color_type = 3;
            row_info->channels = 1;
            row_info->pixel_depth = v216;
            if ( v216 >= 8 )
            {
              row_info->rowbytes = (v216 >> 3) * v206;
              if ( !row_info->rowbytes )
                goto LABEL_299;
              goto LABEL_307;
            }
            row_info->rowbytes = (v216 * v206 + 7) >> 3;
            if ( !row_info->rowbytes )
LABEL_299:
              __png_error(png_ptr, "png_do_quantize returned rowbytes=0");
LABEL_307:
            v190 = png_ptr->transformations;
            goto LABEL_308;
          }
          if ( v211 && quantize_index && v209 == 3 )
          {
            do
            {
              --v211;
              *v210 = quantize_index[*v210];
              ++v210;
            }
            while ( v211 );
          }
        }
        if ( !row_info->rowbytes )
          goto LABEL_299;
        goto LABEL_307;
      }
LABEL_308:
      if ( (v190 & 0x200) != 0 && row_info->bit_depth == 8 && row_info->color_type != 3 )
      {
        v217 = row_info->rowbytes;
        if ( v217 >= 1 )
        {
          v218 = png_ptr->row_buf;
          v219 = &v218[v217];
          v220 = &v218[v217 + 1 + v217];
          v221 = v219;
          do
          {
            v222 = *v221--;
            *(v220 - 2) = v222;
            v220 -= 2;
            v223 = v220 > v219;
            v219 = v221;
            v220[1] = v222;
          }
          while ( v223 );
          v217 = row_info->rowbytes;
          v190 = png_ptr->transformations;
        }
        v224 = row_info->channels;
        row_info->rowbytes = 2 * v217;
        row_info->bit_depth = 16;
        row_info->pixel_depth = 16 * v224;
      }
      if ( (v190 & 0x4000) != 0 && (png_ptr->mode & 0x800) != 0 )
      {
        _png_do_gray_to_rgb(row_info, png_ptr->row_buf + 1);
        v190 = png_ptr->transformations;
      }
      if ( (v190 & 0x20) != 0 )
      {
        __png_do_invert(row_info, png_ptr->row_buf + 1);
        v190 = png_ptr->transformations;
      }
      if ( (v190 & 0x80000) != 0 )
      {
        v225 = row_info->color_type;
        v226 = png_ptr->row_buf;
        v227 = row_info->width;
        v228 = v226 + 1;
        if ( v225 == 4 )
        {
          v234 = row_info->rowbytes;
          if ( row_info->bit_depth == 8 )
          {
            if ( !v227 )
              goto LABEL_351;
            v235 = v227 - 1 + 1LL;
            v236 = &v228[v234];
            if ( v235 >= 2 )
            {
              v237 = v235 & 0x1FFFFFFFELL;
              v238 = &v236[-2 * (v235 & 0x1FFFFFFFELL)];
              v246 = v236 - 1;
              v247 = v235 & 0x1FFFFFFFELL;
              do
              {
                v247 -= 2;
                v248 = ~*(v246 - 2);
                *v246 = ~*v246;
                *(v246 - 2) = v248;
                v246 -= 4;
              }
              while ( v247 );
              if ( v235 == v237 )
                goto LABEL_351;
            }
            else
            {
              LODWORD(v237) = 0;
              v238 = v236;
            }
            v249 = v227 - v237;
            v250 = v238 - 1;
            do
            {
              --v249;
              *v250 = ~*v250;
              v250 -= 2;
            }
            while ( v249 );
            goto LABEL_351;
          }
          if ( v227 )
          {
            v240 = &v226[v234];
            do
            {
              --v227;
              *(v240 - 1) = ~*(v240 - 1);
              v240 -= 4;
            }
            while ( v227 );
          }
        }
        else
        {
          if ( v225 != 6 )
            goto LABEL_351;
          v229 = row_info->rowbytes;
          if ( row_info->bit_depth == 8 )
          {
            if ( !v227 )
              goto LABEL_351;
            v230 = v227 - 1 + 1LL;
            v231 = &v228[v229];
            if ( v230 < 2 )
            {
              LODWORD(v232) = 0;
              v233 = v231;
LABEL_343:
              v244 = v227 - v232;
              v245 = v233 - 1;
              do
              {
                --v244;
                *v245 = ~*v245;
                v245 -= 4;
              }
              while ( v244 );
              goto LABEL_351;
            }
            v232 = v230 & 0x1FFFFFFFELL;
            v233 = &v231[-4 * (v230 & 0x1FFFFFFFELL)];
            v241 = v231 - 1;
            v242 = v230 & 0x1FFFFFFFELL;
            do
            {
              v242 -= 2;
              v243 = ~*(v241 - 4);
              *v241 = ~*v241;
              *(v241 - 4) = v243;
              v241 -= 8;
            }
            while ( v242 );
            if ( v230 != v232 )
              goto LABEL_343;
          }
          else if ( v227 )
          {
            v239 = &v226[v229];
            do
            {
              --v227;
              *(v239 - 1) = ~*(v239 - 1);
              v239 -= 8;
            }
            while ( v227 );
          }
        }
      }
LABEL_351:
      v251 = png_ptr->transformations;
      if ( (v251 & 8) != 0 )
      {
        v252 = row_info->color_type;
        if ( v252 != 3 )
        {
          v253 = png_ptr->row_buf;
          v254 = row_info->bit_depth;
          if ( (v252 & 2) != 0 )
          {
            v255 = png_ptr->shift.red;
            v257 = v254 - png_ptr->shift.blue;
            v467[1] = v254 - png_ptr->shift.green;
            v467[2] = v257;
            v256 = 3;
          }
          else
          {
            v255 = png_ptr->shift.gray;
            v256 = 1;
          }
          v258 = (v253 + 1);
          v467[0] = v254 - v255;
          if ( (v252 & 4) != 0 )
          {
            v467[v256] = v254 - png_ptr->shift.alpha;
            v256 = (v256 + 1);
          }
          v259 = 0;
          v260 = v467;
          v261 = v256;
          do
          {
            if ( *v260 < 1 || *v260 >= v254 )
              *v260 = 0;
            else
              v259 = 1;
            --v261;
            ++v260;
          }
          while ( v261 );
          if ( !v259 )
            goto LABEL_503;
          HIDWORD(v262) = v254 - 2;
          LODWORD(v262) = v254 - 2;
          switch ( (v262 >> 1) )
          {
            case 0u:
              v263 = row_info->rowbytes;
              if ( v263 >= 1 )
              {
                v264 = v258->n64_u64 + v263;
                v265 = v253 + 2;
                if ( v264 > (v253 + 2) )
                  v265 = v264;
                v266 = &v265[~v253];
                if ( v266 < 0x20 )
                  goto LABEL_681;
                v267 = (v253 + 17);
                v258 = (v258 + (v266 & 0xFFFFFFFFFFFFFFE0LL));
                v268.n128_u64[0] = 0x5555555555555555LL;
                v268.n128_u64[1] = 0x5555555555555555LL;
                v269 = v266 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v269 -= 32LL;
                  v270 = vandq_s8(vshrq_n_u8(*v267, 1u), v268);
                  v267[-1] = vandq_s8(vshrq_n_u8(v267[-1], 1u), v268);
                  *v267 = v270;
                  v267 += 2;
                }
                while ( v269 );
                if ( (v266 & 0xFFFFFFFFFFFFFFE0LL) != v266 )
                {
LABEL_681:
                  do
                  {
                    v258->n64_u8[0] = (v258->n64_u8[0] >> 1) & 0x55;
                    v258 = (v258 + 1);
                  }
                  while ( v258 < v264 );
                }
              }
              goto LABEL_503;
            case 1u:
              v275 = row_info->rowbytes;
              if ( v275 < 1 )
                goto LABEL_503;
              v276 = v467[0];
              v277 = v258->n64_u64 + v275;
              v278 = v253 + 2;
              v223 = v277 > (v253 + 2);
              v279 = ~v253;
              if ( v223 )
                v278 = v277;
              v280 = &v278[v279];
              v281 = (0xFu >> SLOBYTE(v467[0])) | (16 * (0xFu >> SLOBYTE(v467[0])));
              if ( v280 >= 0x10 )
              {
                v351 = vdupq_n_s32(v281);
                v282 = (v258 + (v280 & 0xFFFFFFFFFFFFFFF0LL));
                v352 = vnegq_s32(vdupq_n_s32(v467[0]));
                v353 = v280 & 0xFFFFFFFFFFFFFFF0LL;
                do
                {
                  v353 -= 16LL;
                  v354 = vmovl_u8(v258->n64_u64[0]);
                  v355 = vmovl_high_u8(*v258->n64_u64);
                  *v258->n64_u64 = vmovn_hight_s16(
                                     vmovn_s16(
                                       vmovn_hight_s32(
                                         vmovn_s32(vandq_s8(vshlq_u32(vmovl_u16(v354.n128_u64[0]), v352), v351)),
                                         vandq_s8(vshlq_u32(vmovl_high_u16(v354), v352), v351))),
                                     vmovn_hight_s32(
                                       vmovn_s32(vandq_s8(vshlq_u32(vmovl_u16(v355.n128_u64[0]), v352), v351)),
                                       vandq_s8(vshlq_u32(vmovl_high_u16(v355), v352), v351)));
                  v258 += 2;
                }
                while ( v353 );
                if ( (v280 & 0xFFFFFFFFFFFFFFF0LL) == v280 )
                  goto LABEL_503;
              }
              else
              {
                v282 = v258;
              }
              do
              {
                v282->n64_u8[0] = (v282->n64_u8[0] >> v276) & v281;
                v282 = (v282 + 1);
              }
              while ( v282 < v277 );
LABEL_503:
              v251 = png_ptr->transformations;
              break;
            case 3u:
              v271 = row_info->rowbytes;
              if ( v271 >= 1 )
              {
                v272 = 0;
                v273 = (v258 + v271);
                do
                {
                  v274 = v467[v272];
                  if ( v272 + 1 < v256 )
                    ++v272;
                  else
                    v272 = 0;
                  v258->n64_u8[0] >>= v274;
                  v258 = (v258 + 1);
                }
                while ( v258 < v273 );
              }
              goto LABEL_503;
            case 7u:
              v283 = row_info->rowbytes;
              if ( v283 >= 1 )
              {
                v284 = 0;
                v285 = (v258 + v283);
                do
                {
                  v286 = (v258->n64_u8[1] | (v258->n64_u8[0] << 8)) >> v467[v284];
                  v258->n64_u8[1] = v286;
                  v258->n64_u8[0] = BYTE1(v286);
                  v258 = (v258 + 2);
                  if ( v284 + 1 < v256 )
                    ++v284;
                  else
                    v284 = 0;
                }
                while ( v258 < v285 );
              }
              goto LABEL_503;
            default:
              goto LABEL_503;
          }
        }
      }
      if ( (v251 & 4) != 0 )
      {
        v356 = row_info->bit_depth;
        if ( v356 <= 7 )
        {
          v357 = png_ptr->row_buf;
          v358 = row_info->width;
          v359 = v357 + 1;
          if ( v356 == 4 )
          {
            if ( v358 )
            {
              v370 = 4 * (row_info->width & 1);
              v371 = &v359[(v358 - 1) >> 1];
              v372 = row_info->width;
              do
              {
                v17 = v370 == 4;
                v373 = v370 != 4;
                v374 = (*v371 >> v370) & 0xF;
                if ( v17 )
                  --v371;
                v357[v372--] = v374;
                v370 = 4 * v373;
              }
              while ( v372 );
            }
          }
          else if ( v356 == 2 )
          {
            if ( v358 )
            {
              v364 = ~(2 * v358 + 6) & 6;
              v365 = &v359[(v358 - 1) >> 2];
              v366 = row_info->width;
              do
              {
                v367 = v364 + 2;
                v368 = v364 == 6;
                v369 = (*v365 >> v364) & 3;
                if ( v368 )
                  --v365;
                v357[v366--] = v369;
                if ( v368 )
                  v364 = 0;
                else
                  v364 = v367;
              }
              while ( v366 );
            }
          }
          else if ( v356 == 1 && v358 )
          {
            v360 = ~(v358 - 1) & 7;
            v361 = &v359[(v358 - 1) >> 3];
            v362 = row_info->width;
            do
            {
              v363 = *v361 >> v360;
              if ( v360 == 7 )
                --v361;
              v357[v362--] = v363 & 1;
              if ( v360 == 7 )
                v360 = 0;
              else
                ++v360;
            }
            while ( v362 );
          }
          v375 = row_info->channels;
          row_info->bit_depth = 8;
          row_info->pixel_depth = 8 * v375;
          row_info->rowbytes = v358 * v375;
        }
      }
      if ( row_info->color_type == 3 && (png_ptr->num_palette_max & 0x80000000) == 0 )
        __png_do_check_palette_indexes(png_ptr, row_info);
      v376 = png_ptr->transformations;
      if ( (v376 & 1) != 0 )
      {
        __png_do_bgr(row_info, png_ptr->row_buf + 1);
        v376 = png_ptr->transformations;
        if ( (v376 & 0x10000) == 0 )
        {
LABEL_538:
          if ( (v376 & 0x8000) == 0 )
            goto LABEL_585;
          goto LABEL_542;
        }
      }
      else if ( (v376 & 0x10000) == 0 )
      {
        goto LABEL_538;
      }
      __png_do_packswap(row_info, png_ptr->row_buf + 1);
      if ( (png_ptr->transformations & 0x8000) == 0 )
        goto LABEL_585;
LABEL_542:
      v377 = png_ptr->row_buf;
      filler = png_ptr->filler;
      v379 = row_info->width;
      v380 = png_ptr->flags;
      v381 = v377 + 1;
      v382 = (4 * v379);
      v383 = __rev16(filler);
      if ( row_info->color_type == 2 )
      {
        v387 = row_info->bit_depth;
        if ( v387 == 16 )
        {
          v396 = 6 * v379;
          v382 = (8 * v379);
          if ( (v380 & 0x80) != 0 )
          {
            *&v381[2 * v379 - 2 + v396] = v383;
            if ( v379 >= 2 )
            {
              v412 = &v377[v396];
              v413 = &v377[8 * v379];
              v414 = v379 - 1;
              v415 = v412 - 2;
              v416 = v413 - 4;
              do
              {
                --v414;
                v416[2] = v415[2];
                v416[1] = v415[1];
                *v416 = *v415;
                *(v416 - 1) = *(v415 - 1);
                *(v416 - 2) = *(v415 - 2);
                v417 = *(v415 - 3);
                *(v416 - 4) = filler;
                *(v416 - 5) = BYTE1(filler);
                v415 -= 6;
                *(v416 - 3) = v417;
                v416 -= 8;
              }
              while ( v414 );
            }
          }
          else if ( v379 )
          {
            v397 = &v377[8 * v379];
            v398 = &v377[v396 - 2];
            v399 = v397 - 3;
            do
            {
              LODWORD(v379) = v379 - 1;
              v399[3] = v398[2];
              v399[2] = v398[1];
              v399[1] = *v398;
              *v399 = *(v398 - 1);
              *(v399 - 1) = *(v398 - 2);
              v400 = *(v398 - 3);
              *(v399 - 3) = filler;
              *(v399 - 4) = BYTE1(filler);
              v398 -= 6;
              *(v399 - 2) = v400;
              v399 -= 8;
            }
            while ( v379 );
          }
          v403 = 16388;
        }
        else
        {
          if ( v387 != 8 )
            goto LABEL_585;
          v388 = 3 * v379;
          if ( (v380 & 0x80) != 0 )
          {
            v377[v388 + v379] = filler;
            if ( v379 >= 2 )
            {
              v404 = v379 - 1;
              v405 = &v377[v388];
              v406 = &v377[4 * v379 - 2];
              do
              {
                --v404;
                v406[1] = *v405;
                *v406 = *(v405 - 1);
                v407 = *(v405 - 2);
                *(v406 - 2) = filler;
                v405 -= 3;
                *(v406 - 1) = v407;
                v406 -= 4;
              }
              while ( v404 );
            }
          }
          else if ( v379 )
          {
            v389 = &v377[v388];
            v390 = &v377[4 * v379 - 1];
            do
            {
              LODWORD(v379) = v379 - 1;
              v390[1] = *v389;
              *v390 = *(v389 - 1);
              v391 = *(v389 - 2);
              *(v390 - 2) = filler;
              v389 -= 3;
              *(v390 - 1) = v391;
              v390 -= 4;
            }
            while ( v379 );
          }
          v403 = 8196;
        }
      }
      else
      {
        if ( row_info->color_type )
          goto LABEL_585;
        v384 = row_info->bit_depth;
        if ( v384 == 16 )
        {
          v392 = 2 * v379;
          if ( (v380 & 0x80) != 0 )
          {
            *&v381[v392 - 2 + v392] = v383;
            if ( v379 >= 2 )
            {
              v408 = v379 - 1;
              v409 = &v377[v392];
              v410 = &v377[4 * v379 - 2];
              do
              {
                --v408;
                *v410 = *v409;
                v411 = *(v409 - 1);
                *(v410 - 2) = filler;
                *(v410 - 3) = BYTE1(filler);
                v409 -= 2;
                *(v410 - 1) = v411;
                v410 -= 4;
              }
              while ( v408 );
            }
          }
          else if ( v379 )
          {
            v393 = &v377[v392];
            v394 = &v377[4 * v379 - 1];
            do
            {
              LODWORD(v379) = v379 - 1;
              v394[1] = *v393;
              v395 = *(v393 - 1);
              *(v394 - 1) = filler;
              *(v394 - 2) = BYTE1(filler);
              v393 -= 2;
              *v394 = v395;
              v394 -= 4;
            }
            while ( v379 );
          }
          v403 = 8194;
        }
        else
        {
          if ( v384 != 8 )
            goto LABEL_585;
          v382 = (2 * v379);
          if ( (v380 & 0x80) != 0 )
          {
            v377[v379 + v379] = filler;
            if ( v379 >= 2 )
            {
              v401 = &v377[2 * v379 - 1];
              do
              {
                v402 = v377[v379--];
                *(v401 - 1) = filler;
                *v401 = v402;
                v401 -= 2;
              }
              while ( v379 != 1 );
            }
          }
          else if ( v379 )
          {
            v385 = &v377[2 * v379];
            do
            {
              v386 = v377[v379];
              *(v385 - 1) = filler;
              --v379;
              *v385 = v386;
              v385 -= 2;
            }
            while ( v379 );
          }
          v403 = 4098;
        }
      }
      *&row_info->channels = v403;
      row_info->rowbytes = v382;
LABEL_585:
      if ( (png_ptr->transformations & 0x20000) == 0 )
        goto LABEL_610;
      v418 = row_info->color_type;
      v419 = png_ptr->row_buf;
      v420 = row_info->width;
      if ( v418 == 4 )
      {
        v425 = row_info->rowbytes;
        if ( row_info->bit_depth == 8 )
        {
          if ( !v420 )
            goto LABEL_610;
          v426 = v420 - 1 + 1LL;
          v427 = &v419[v425 + 1];
          if ( v426 >= 2 )
          {
            v428 = v426 & 0x1FFFFFFFELL;
            v427 -= 2 * (v426 & 0x1FFFFFFFELL);
            v434 = &v419[v425 - 1];
            v435 = v426 & 0x1FFFFFFFELL;
            do
            {
              v436 = v434[1];
              v437 = *(v434 - 2);
              v438 = *(v434 - 1);
              v435 -= 2;
              v434[1] = *v434;
              *(v434 - 1) = v437;
              *v434 = v436;
              *(v434 - 2) = v438;
              v434 -= 4;
            }
            while ( v435 );
            if ( v426 == v428 )
              goto LABEL_610;
          }
          else
          {
            LODWORD(v428) = 0;
          }
          v439 = v420 - v428;
          v440 = v427 - 1;
          do
          {
            v441 = *v440;
            --v439;
            *v440 = *(v440 - 1);
            *(v440 - 1) = v441;
            v440 -= 2;
          }
          while ( v439 );
          goto LABEL_610;
        }
        if ( v420 )
        {
          v432 = &v419[v425 - 1];
          do
          {
            v433 = *v432;
            --v420;
            *v432 = *(v432 - 1);
            *(v432 - 1) = v433;
            v432 -= 4;
          }
          while ( v420 );
        }
      }
      else if ( v418 == 6 )
      {
        v421 = row_info->rowbytes;
        if ( row_info->bit_depth == 8 )
        {
          if ( v420 )
          {
            v422 = &v419[v421 - 1];
            do
            {
              v423 = *(v422 + 1);
              v424 = *(v422 - 2);
              --v420;
              *v422 = *(v422 - 1);
              *(v422 - 1) = v424;
              *(v422 - 2) = v423;
              v422 -= 4;
            }
            while ( v420 );
          }
        }
        else if ( v420 )
        {
          v429 = &v419[v421 - 3];
          do
          {
            v430 = *(v429 + 2);
            v431 = *(v429 - 4);
            --v420;
            *v429 = *(v429 - 2);
            *(v429 - 2) = v431;
            *(v429 - 4) = v430;
            v429 -= 8;
          }
          while ( v420 );
        }
      }
LABEL_610:
      v442 = png_ptr->transformations;
      if ( (v442 & 0x10) != 0 )
      {
        __png_do_swap(row_info, png_ptr->row_buf + 1);
        v442 = png_ptr->transformations;
      }
      if ( (v442 & 0x100000) != 0 )
      {
        read_user_transform_fn = png_ptr->read_user_transform_fn;
        if ( read_user_transform_fn )
          read_user_transform_fn(png_ptr, row_info, png_ptr->row_buf + 1);
        if ( png_ptr->user_transform_depth )
          row_info->bit_depth = png_ptr->user_transform_depth;
        user_transform_channels = png_ptr->user_transform_channels;
        if ( user_transform_channels )
          row_info->channels = user_transform_channels;
        else
          user_transform_channels = row_info->channels;
        v445 = row_info->width;
        v446 = user_transform_channels * row_info->bit_depth;
        row_info->pixel_depth = v446;
        if ( v446 < 8u )
          v447 = (v445 * v446 + 7) >> 3;
        else
          v447 = (v446 >> 3) * v445;
        row_info->rowbytes = v447;
      }
      return;
    default:
      goto LABEL_115;
  }
}
