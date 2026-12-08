//
// Group: png_image_read_colormap
// Total functions: 1
//

//----- (0000000000AF50C8) ----------------------------------------------------
int __fastcall _png_image_read_colormap(png_voidp argument)
{
  __int64 v1; // x24
  int v2; // w27
  png_struct *v3; // x20
  int color_type; // w8
  int v5; // w22
  int v6; // w12
  png_uint_32 v7; // w25
  png_uint_16 flags; // w9
  int v9; // w10
  int v10; // w21
  int v11; // w8
  int gamma; // w8
  png_uint_32 v13; // w23
  int v14; // w24
  png_uint_32 v15; // w19
  __int16 v16; // w10
  __int16 v17; // w9
  __int16 v18; // w8
  png_image_read_control *v19; // x20
  unsigned int v20; // w9
  unsigned __int64 num_palette; // x25
  unsigned int v22; // w8
  int v23; // w23
  unsigned int v24; // w21
  __int64 v25; // x24
  png_uint_32 v26; // w27
  png_uint_32 v27; // w4
  unsigned int v28; // w8
  png_uint_32 v29; // w28
  int v30; // w25
  unsigned int v31; // w8
  png_uint_32 v32; // w26
  int v33; // w20
  unsigned int v34; // w8
  unsigned int bit_depth; // w8
  png_uint_32 v36; // w23
  png_uint_32 v37; // w24
  int gray; // w26
  int v39; // w10
  png_uint_32 v40; // w27
  png_uint_32 j; // w22
  png_uint_32 v42; // w19
  unsigned __int64 v43; // d0
  size_t num_trans; // x8
  png_bytep trans_alpha; // x9
  unsigned __int8 *v46; // x9
  png_uint_32 v47; // w26
  png_uint_32 v48; // w19
  png_uint_32 i; // w25
  png_uint_32 v50; // w2
  png_uint_32 v51; // w3
  unsigned int v52; // w4
  png_uint_32 v53; // w19
  int v54; // w19
  png_uint_32 rgb_colormap; // w26
  png_uint_32 v56; // w21
  png_uint_32 v57; // w22
  png_bytep v58; // x19
  bool v59; // w9
  bool v60; // w9
  png_bytep v61; // x27
  size_t v62; // x26
  png_byte *p_green; // x21
  png_uint_32 v64; // w5
  png_image_read_control *v65; // x0
  int v66; // w6
  png_uint_32 v67; // w1
  int v68; // w23
  png_uint_32 v69; // w2
  png_uint_32 v70; // w4
  png_uint_32 v71; // w3
  unsigned int v72; // w27
  unsigned int v73; // w8
  png_struct *v74; // x23
  unsigned int v75; // w8
  int v76; // w20
  unsigned int v77; // w28
  unsigned int v78; // w8
  png_uint_32 v79; // w28
  int v80; // w20
  unsigned int v81; // w27
  unsigned int v82; // w8
  png_uint_32 v83; // w4
  png_uint_32 v84; // w5
  png_uint_32 v85; // w23
  unsigned int v86; // w0
  int v87; // w8
  png_image_read_control *v88; // x0
  unsigned int v89; // w19
  png_uint_32 v90; // w1
  png_uint_32 v91; // w2
  png_uint_32 v92; // w3
  png_uint_32 v93; // w4
  int v94; // w6
  unsigned int v95; // w28
  png_uint_32 v96; // w19
  png_uint_32 v97; // w2
  png_image_read_control *v98; // x0
  png_uint_32 v99; // w1
  png_uint_32 v100; // w3
  png_uint_32 v101; // w4
  png_uint_32 v102; // w5
  int v103; // w6
  png_uint_32 v104; // w5
  png_uint_32 v105; // w1
  unsigned int v106; // w21
  png_uint_32 v107; // w24
  png_uint_32 v108; // w5
  int v109; // w8
  int v110; // w24
  int v111; // w8
  int v112; // w26
  __int64 v113; // x23
  int v114; // w27
  int v115; // w28
  png_uint_32 v116; // w1
  int v117; // w8
  unsigned __int64 v118; // x9
  unsigned __int64 v119; // x10
  bool v120; // zf
  int result; // w0
  png_structrp v122; // [xsp+0h] [xbp-B0h]
  png_uint_32 red; // [xsp+14h] [xbp-9Ch]
  __int64 v124; // [xsp+18h] [xbp-98h]
  png_uint_32 green; // [xsp+20h] [xbp-90h]
  png_uint_32 greena; // [xsp+20h] [xbp-90h]
  png_uint_32 v127; // [xsp+24h] [xbp-8Ch]
  bool v128; // [xsp+24h] [xbp-8Ch]
  __int64 v129; // [xsp+28h] [xbp-88h]
  unsigned int v130; // [xsp+28h] [xbp-88h]
  size_t v131; // [xsp+28h] [xbp-88h]
  png_uint_32 v132; // [xsp+30h] [xbp-80h]
  png_uint_32 v133; // [xsp+30h] [xbp-80h]
  png_uint_32 v134; // [xsp+30h] [xbp-80h]
  png_uint_32 value; // [xsp+34h] [xbp-7Ch]
  unsigned __int64 v137; // [xsp+40h] [xbp-70h]
  int v138; // [xsp+40h] [xbp-70h]
  png_color_16 background_color; // [xsp+48h] [xbp-68h] BYREF
  __int64 v140; // [xsp+58h] [xbp-58h]

  v140 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *argument;
  v2 = *(*argument + 20LL);
  v3 = ***argument;
  color_type = v3->color_type;
  v137 = v2 & 4;
  if ( (v2 & 4) != 0 )
    v5 = 2;
  else
    v5 = 1;
  if ( ((color_type & 4) != 0 || v3->num_trans) && (v2 & 1) == 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      v6 = 0;
      v7 = 0;
      value = 0;
      flags = v3->colorspace.flags;
      if ( (flags & 1) != 0 )
        goto LABEL_19;
    }
    else
    {
      v46 = *(argument + 4);
      if ( !v46 )
        __png_error(v3, "background color must be supplied to remove alpha/transparency");
      v7 = v46[1];
      if ( (v2 & 2) != 0 )
      {
        v6 = v46[2];
        value = *v46;
        flags = v3->colorspace.flags;
        if ( (flags & 1) != 0 )
          goto LABEL_19;
      }
      else
      {
        v6 = v46[1];
        value = v6;
        flags = v3->colorspace.flags;
        if ( (flags & 1) != 0 )
          goto LABEL_19;
      }
    }
  }
  else
  {
    if ( (v2 & 4) != 0 )
      v6 = 0xFFFF;
    else
      v6 = 255;
    v7 = v6;
    value = v6;
    flags = v3->colorspace.flags;
    if ( (flags & 1) != 0 )
      goto LABEL_19;
  }
  if ( v3->bit_depth != 16 || (*(v1 + 24) & 4) != 0 )
    v9 = 45455;
  else
    v9 = 100000;
  v3->colorspace.gamma = v9;
  v3->colorspace.flags = flags | 1;
LABEL_19:
  v10 = v6 << 8;
  v124 = v1;
  switch ( color_type )
  {
    case 0:
      bit_depth = v3->bit_depth;
      if ( bit_depth > 8 )
      {
        if ( *(v1 + 28) < 0x100u )
          __png_error(v3, "gray[16] color-map: too few entries");
        v47 = v6;
        v48 = v7;
        for ( i = 0; i != 256; ++i )
          _png_create_colormap_entry(argument, i, i, i, i, 0xFFu, 1);
        if ( !v3->num_trans )
          goto LABEL_91;
        if ( (v2 & 1) != 0 )
        {
          v50 = value;
          v104 = 0;
          v51 = v48;
          v52 = v47;
        }
        else
        {
          v50 = value;
          v51 = v48;
          v52 = v47;
          if ( v48 == v47 && value == v48 )
          {
            if ( (v2 & 4) != 0 )
            {
              v53 = ((png_sRGB_base[(v10 - v47) >> 15]
                    + ((((v10 - v47) & 0x7FFF) * png_sRGB_delta[(v10 - v47) >> 15]) >> 12)) >> 8);
              _png_create_colormap_entry(argument, v53, v47, v47, v47, 0xFFFFu, 2);
              v52 = v53;
            }
            v43 = vdup_n_s16(v52).n64_u64[0];
            background_color.index = 0;
LABEL_74:
            *&background_color.red = v43;
            __png_set_background_fixed(v3, &background_color, 1, 0, 0);
LABEL_91:
            v54 = 0;
            rgb_colormap = 256;
            LODWORD(num_palette) = 256;
LABEL_192:
            __png_set_alpha_mode_fixed(v3, 0, 220000);
            goto LABEL_193;
          }
          if ( (v2 & 4) != 0 )
            v104 = 0xFFFF;
          else
            v104 = 255;
        }
        rgb_colormap = 254;
        _png_create_colormap_entry(argument, 0xFEu, v50, v51, v52, v104, v5);
        LODWORD(num_palette) = 256;
        v54 = 2;
        goto LABEL_188;
      }
      v36 = v7;
      LODWORD(num_palette) = 1 << bit_depth;
      if ( (1 << bit_depth) > *(v1 + 28) )
        __png_error(v3, "gray[8] color-map: too few entries");
      v37 = v6;
      if ( v3->num_trans )
      {
        gray = v3->trans_color.gray;
        if ( (v2 & 4) != 0 )
          v39 = 0xFFFF;
        else
          v39 = 255;
        if ( (v2 & 1) != 0 )
          v40 = 0;
        else
          v40 = v39;
      }
      else
      {
        v40 = 0;
        gray = 256;
      }
      v95 = 0;
      v96 = 0;
      if ( gray )
        goto LABEL_162;
LABEL_159:
      v97 = value;
      v98 = argument;
      v99 = gray;
      v100 = v36;
      v101 = v37;
      v102 = v40;
      v103 = v5;
      while ( 1 )
      {
        _png_create_colormap_entry(v98, v99, v97, v100, v101, v102, v103);
        ++v95;
        v96 += 0xFFu / (num_palette - 1);
        if ( v95 >= num_palette )
          break;
        if ( gray == v95 )
          goto LABEL_159;
LABEL_162:
        v102 = 255;
        v103 = 3;
        v98 = argument;
        v99 = v95;
        v97 = v96;
        v100 = v96;
        v101 = v96;
      }
      if ( v3->bit_depth <= 7u )
        __png_set_packing(v3);
      v1 = v124;
LABEL_166:
      v54 = 0;
      rgb_colormap = 256;
LABEL_193:
      if ( v3->bit_depth >= 9u )
        __png_set_scale_16(v3);
      if ( num_palette > 0x100 || num_palette > *(v1 + 28) )
        __png_error(v3, "color map overflow (BAD internal error)");
      *(v1 + 28) = num_palette;
      switch ( v54 )
      {
        case 0:
        case 3:
          if ( rgb_colormap != 256 )
            goto bad_background;
          goto LABEL_206;
        case 1:
          if ( rgb_colormap != 231 )
            goto bad_background;
          goto LABEL_206;
        case 2:
          if ( rgb_colormap == 254 && num_palette > 0xFE )
            goto LABEL_206;
          goto bad_background;
        case 4:
          if ( rgb_colormap != 216 )
bad_background:
            __png_error(v3, "bad background index (internal error)");
LABEL_206:
          *(argument + 18) = v54;
          return 1;
      }
    case 2:
    case 6:
      if ( (v2 & 2) != 0 )
      {
        if ( color_type != 6 && !v3->num_trans )
        {
          if ( *(v1 + 28) <= 0xD7u )
            __png_error(v3, "rgb color-map: too few entries");
          LODWORD(num_palette) = _make_rgb_colormap(argument);
          v54 = 3;
          rgb_colormap = 256;
          goto LABEL_192;
        }
        if ( (v2 & 1) != 0 )
        {
          if ( *(v1 + 28) <= 0xF3u )
            __png_error(v3, "rgb+alpha color-map: too few entries");
          rgb_colormap = _make_rgb_colormap(argument);
          _png_create_colormap_entry(argument, rgb_colormap, 0xFFu, 0xFFu, 0xFFu, 0, 1);
          v56 = 0;
          v57 = rgb_colormap + 1;
          v14 = 1;
          do
          {
            _png_create_colormap_entry(argument, v57, v56, 0, 0, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 1, v56, 0, 0x7Fu, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 2, v56, 0, 0xFFu, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 3, v56, 0x7Fu, 0, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 4, v56, 0x7Fu, 0x7Fu, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 5, v56, 0x7Fu, 0xFFu, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 6, v56, 0xFFu, 0, 0x80u, 1);
            _png_create_colormap_entry(argument, v57 + 7, v56, 0xFFu, 0x7Fu, 0x80u, 1);
            LODWORD(num_palette) = v57 + 9;
            _png_create_colormap_entry(argument, v57 + 8, v56, 0xFFu, 0xFFu, 0x80u, 1);
            v56 = (2 * v56) | 0x7F;
            v57 += 9;
          }
          while ( v56 < 0x100 );
          v54 = 4;
          if ( v3->num_trans )
            goto LABEL_97;
        }
        else
        {
          v132 = v6;
          if ( *(v1 + 28) <= 0xF3u )
            __png_error(v3, "rgb-alpha color-map: too few entries");
          v15 = v7;
          v127 = _make_rgb_colormap(argument);
          _png_create_colormap_entry(argument, v127, value, v7, v132, 0, v5);
          v16 = value;
          v17 = v7;
          v18 = v7;
          if ( (v2 & 4) != 0 )
          {
            v17 = ((png_sRGB_base[(255 * v7) >> 15] + ((((255 * v7) & 0x7FFF) * png_sRGB_delta[(255 * v7) >> 15]) >> 12)) >> 8);
            v16 = ((png_sRGB_base[(255 * value) >> 15]
                  + ((((255 * value) & 0x7FFF) * png_sRGB_delta[(255 * value) >> 15]) >> 12)) >> 8);
            v18 = ((png_sRGB_base[(v10 - v132) >> 15]
                  + ((((v10 - v132) & 0x7FFF) * png_sRGB_delta[(v10 - v132) >> 15]) >> 12)) >> 8);
          }
          v129 = ((v137 >> 2) + 1) * ((v2 & 3) + 1LL);
          if ( !__memcmp(
                  (*(argument + 3) + v127 * v129),
                  (*(argument + 3)
                 + (6 * (6 * ((5 * v16 + 130) >> 8) + ((5 * v17 + 130) >> 8)) + ((5 * v18 + 130) >> 8)) * v129),
                  v129) )
          {
            background_color.red = value;
            background_color.index = 0;
            background_color.green = v7;
            background_color.gray = v7;
            background_color.blue = v132;
            __png_set_background_fixed(v3, &background_color, 1, 0, 0);
            v54 = 3;
            rgb_colormap = 256;
            LODWORD(num_palette) = v127;
            goto LABEL_192;
          }
          v122 = v3;
          v19 = argument;
          v20 = 0;
          LODWORD(num_palette) = v127 + 1;
          do
          {
            v130 = v20;
            v22 = 0;
            v23 = png_sRGB_table[v20] << 7;
            do
            {
              v24 = 0;
              v25 = v22;
              v26 = num_palette;
              do
              {
                v28 = 127 * _decode_gamma(v19, value, v5) + v23;
                if ( v137 )
                  v29 = (257 * v28 + ((257 * v28) >> 16) + 0x8000) >> 16;
                else
                  v29 = ((png_sRGB_base[v28 >> 15] + (((v28 & 0x7FFF) * png_sRGB_delta[v28 >> 15]) >> 12)) >> 8);
                v30 = png_sRGB_table[v25];
                v31 = 127 * _decode_gamma(v19, v15, v5) + (v30 << 7);
                if ( v137 )
                  v32 = (257 * v31 + ((257 * v31) >> 16) + 0x8000) >> 16;
                else
                  v32 = ((png_sRGB_base[v31 >> 15] + (((v31 & 0x7FFF) * png_sRGB_delta[v31 >> 15]) >> 12)) >> 8);
                v33 = png_sRGB_table[v24];
                LODWORD(num_palette) = v26 + 1;
                v34 = 127 * _decode_gamma(argument, v132, v5) + (v33 << 7);
                if ( v137 )
                  v27 = (257 * v34 + ((257 * v34) >> 16) + 0x8000) >> 16;
                else
                  v27 = ((png_sRGB_base[v34 >> 15] + (((v34 & 0x7FFF) * png_sRGB_delta[v34 >> 15]) >> 12)) >> 8);
                v19 = argument;
                _png_create_colormap_entry(argument, v26, v29, v32, v27, 0, v5);
                v24 = (2 * v24) | 0x7F;
                ++v26;
              }
              while ( v24 < 0x100 );
              v22 = (2 * v25) | 0x7F;
            }
            while ( v22 < 0x100 );
            v20 = (2 * v130) | 0x7F;
          }
          while ( v20 < 0x100 );
          v3 = v122;
          rgb_colormap = v127;
          v54 = 4;
LABEL_188:
          v14 = 1;
          if ( v3->num_trans )
            goto LABEL_97;
        }
      }
      else
      {
        __png_set_rgb_to_gray_fixed(v3, 1, -1, -1);
        v11 = v3->color_type;
        if ( v11 != 6 && !v3->num_trans || (v2 & 1) == 0 )
        {
          if ( *(v1 + 28) <= 0xFFu )
            __png_error(v3, "rgb[gray] color-map: too few entries");
          if ( (v11 == 6 || v3->num_trans)
            && ((gamma = v3->colorspace.gamma, gamma >= 100000) || gamma
                                                                && __png_gamma_significant((11 * gamma + 2) / 5)) )
          {
            v13 = 0;
            v14 = 3;
            do
            {
              _png_create_colormap_entry(argument, v13, v13, v13, v13, 0xFFu, 3);
              ++v13;
            }
            while ( v13 != 256 );
          }
          else
          {
            v85 = 0;
            v14 = 1;
            do
            {
              _png_create_colormap_entry(argument, v85, v85, v85, v85, 0xFFu, 1);
              ++v85;
            }
            while ( v85 != 256 );
          }
          if ( v3->color_type != 6 && !v3->num_trans )
          {
            v54 = 0;
            LODWORD(num_palette) = 256;
            rgb_colormap = 256;
            if ( v14 != 3 )
              goto LABEL_190;
            goto LABEL_99;
          }
          if ( v14 == 3 )
          {
            v86 = v7;
            if ( (v2 & 4) == 0 )
              v86 = png_sRGB_table[v7];
            v87 = 255 * __png_gamma_16bit_correct(v86, v3->colorspace.gamma);
            v88 = argument;
            v89 = (v87 + 32895) >> 16;
            v90 = v89;
            v91 = v7;
            v92 = v7;
            v93 = v7;
            v94 = v5;
          }
          else
          {
            if ( (v2 & 4) == 0 )
              goto LABEL_153;
            v88 = argument;
            v89 = ((png_sRGB_base[(255 * v7) >> 15] + ((((255 * v7) & 0x7FFF) * png_sRGB_delta[(255 * v7) >> 15]) >> 12)) >> 8);
            v94 = 2;
            v90 = v89;
            v91 = v7;
            v92 = v7;
            v93 = v7;
          }
          _png_create_colormap_entry(v88, v90, v91, v92, v93, 0, v94);
          v7 = v89;
LABEL_153:
          background_color.index = 0;
          *&background_color.red = vdup_n_s16(v7);
          __png_set_background_fixed(v3, &background_color, 1, 0, 0);
          v54 = 0;
          rgb_colormap = 256;
          LODWORD(num_palette) = 256;
          if ( !v3->num_trans )
            goto LABEL_189;
LABEL_97:
          if ( (v3->color_type & 4) == 0 )
          {
            __png_set_tRNS_to_alpha(v3);
            if ( v14 != 3 )
              goto LABEL_190;
            goto LABEL_99;
          }
          goto LABEL_189;
        }
        if ( *(v1 + 28) <= 0xFFu )
          __png_error(v3, "rgb[ga] color-map: too few entries");
        LODWORD(num_palette) = _make_ga_colormap(argument);
        v14 = 1;
        rgb_colormap = 231;
        v54 = 1;
        if ( v3->num_trans )
          goto LABEL_97;
      }
LABEL_189:
      if ( v14 != 3 )
      {
LABEL_190:
        v120 = v14 == 1;
        v1 = v124;
        if ( !v120 )
          __png_error(v3, "bad data option (internal error)");
        goto LABEL_192;
      }
LABEL_99:
      v1 = v124;
      goto LABEL_193;
    case 3:
      num_trans = v3->num_trans;
      v133 = v6;
      green = v7;
      if ( v3->num_trans )
        trans_alpha = v3->trans_alpha;
      else
        trans_alpha = 0;
      v58 = trans_alpha;
      v59 = trans_alpha != 0;
      if ( v3->num_palette >= 0x100u )
        num_palette = 256;
      else
        num_palette = v3->num_palette;
      if ( num_palette > *(v1 + 28) )
        __png_error(v3, "palette color-map: too few entries");
      if ( !num_palette )
        goto LABEL_139;
      v60 = (v2 & 1) == 0 && v59;
      if ( !v58 )
        num_trans = 0;
      v61 = v58;
      v62 = 0;
      v131 = num_trans;
      p_green = &v3->palette->green;
      v128 = !v60;
      break;
    case 4:
      if ( (v2 & 1) != 0 )
      {
        if ( *(v1 + 28) <= 0xFFu )
          __png_error(v3, "gray+alpha color-map: too few entries");
        LODWORD(num_palette) = _make_ga_colormap(argument);
      }
      else
      {
        if ( (v2 & 2) == 0 || v7 == v6 && value == v7 )
        {
          if ( *(v1 + 28) < 0x100u )
            __png_error(v3, "gray-alpha color-map: too few entries");
          for ( j = 0; j != 256; ++j )
            _png_create_colormap_entry(argument, j, j, j, j, 0xFFu, 1);
          if ( (v2 & 4) != 0 )
          {
            v42 = ((png_sRGB_base[(255 * v7) >> 15] + ((((255 * v7) & 0x7FFF) * png_sRGB_delta[(255 * v7) >> 15]) >> 12)) >> 8);
            _png_create_colormap_entry(argument, v42, v7, v7, v7, 0xFFFFu, 2);
            v7 = v42;
          }
          background_color.index = 0;
          v43 = vdup_n_s16(v7).n64_u64[0];
          goto LABEL_74;
        }
        greena = v7;
        if ( *(v1 + 28) < 0x100u )
          __png_error(v3, "ga-alpha color-map: too few entries");
        v134 = v6;
        v105 = 0;
        v106 = 115;
        do
        {
          v107 = v105 + 1;
          _png_create_colormap_entry(argument, v105, v106 / 0xE7, v106 / 0xE7, v106 / 0xE7, 0xFFu, 1);
          v106 += 256;
          v105 = v107;
        }
        while ( v107 != 231 );
        if ( (v2 & 4) != 0 )
          v108 = 0xFFFF;
        else
          v108 = 255;
        _png_create_colormap_entry(argument, 0xE7u, value, v7, v134, v108, v5);
        if ( (v2 & 4) == 0 )
        {
          greena = png_sRGB_table[v7];
          v134 = png_sRGB_table[v134];
          value = png_sRGB_table[value];
        }
        LODWORD(num_palette) = 232;
        v109 = 1;
        do
        {
          v110 = 51 * v109;
          v138 = v109;
          v111 = 255 - 51 * v109;
          v112 = v111 * value;
          v113 = 0;
          v114 = v111 * greena;
          v115 = v111 * v134;
          do
          {
            v116 = num_palette;
            v117 = v110 * png_sRGB_table[v113];
            v118 = (v117 + v112);
            v119 = (v117 + v114);
            LODWORD(num_palette) = num_palette + 1;
            _png_create_colormap_entry(
              argument,
              v116,
              (png_sRGB_base[v118 >> 15] + (((v118 & 0x7FFF) * png_sRGB_delta[v118 >> 15]) >> 12)) >> 8,
              (png_sRGB_base[v119 >> 15] + (((v119 & 0x7FFF) * png_sRGB_delta[v119 >> 15]) >> 12)) >> 8,
              (png_sRGB_base[(v117 + v115) >> 15]
             + ((((v117 + v115) & 0x7FFF) * png_sRGB_delta[(v117 + v115) >> 15]) >> 12)) >> 8,
              0xFFu,
              1);
            v113 += 51;
          }
          while ( v113 != 306 );
          v109 = v138 + 1;
        }
        while ( v138 != 4 );
        v1 = v124;
      }
      v54 = 1;
      rgb_colormap = 231;
      goto LABEL_192;
    default:
      __png_error(v3, "invalid PNG color type");
      return result;
  }
  while ( 1 )
  {
    if ( v128 || v62 >= v131 || (v68 = v61[v62], v68 == 255) )
    {
      v69 = *(p_green - 1);
      v71 = *p_green;
      v70 = p_green[1];
      if ( v62 < v131 )
        v64 = v61[v62];
      else
        v64 = 255;
      v65 = argument;
      v66 = 3;
      v67 = v62;
    }
    else
    {
      if ( v61[v62] )
      {
        v72 = _decode_gamma(argument, *(p_green - 1), 3);
        v73 = v72 * v68 + _decode_gamma(argument, value, v5) * (v68 ^ 0xFF);
        v74 = v3;
        if ( v137 )
          v75 = (257 * v73 + ((257 * v73) >> 16) + 0x8000) >> 16;
        else
          v75 = ((png_sRGB_base[v73 >> 15] + (((v73 & 0x7FFF) * png_sRGB_delta[v73 >> 15]) >> 12)) >> 8);
        v76 = v58[v62];
        red = v75;
        v77 = _decode_gamma(argument, *p_green, 3);
        v78 = v77 * v76 + _decode_gamma(argument, green, v5) * (v76 ^ 0xFF);
        if ( v137 )
          v79 = (257 * v78 + ((257 * v78) >> 16) + 0x8000) >> 16;
        else
          v79 = ((png_sRGB_base[v78 >> 15] + (((v78 & 0x7FFF) * png_sRGB_delta[v78 >> 15]) >> 12)) >> 8);
        v80 = v58[v62];
        v81 = _decode_gamma(argument, p_green[1], 3);
        v82 = v81 * v80 + _decode_gamma(argument, v133, v5) * (v80 ^ 0xFF);
        if ( v137 )
          v83 = (257 * v82 + ((257 * v82) >> 16) + 0x8000) >> 16;
        else
          v83 = ((png_sRGB_base[v82 >> 15] + (((v82 & 0x7FFF) * png_sRGB_delta[v82 >> 15]) >> 12)) >> 8);
        v1 = v124;
        if ( v137 )
          v84 = v58[v62] | (v58[v62] << 8);
        else
          v84 = v58[v62];
        v61 = v58;
        _png_create_colormap_entry(argument, v62, red, v79, v83, v84, v5);
        v3 = v74;
        goto LABEL_119;
      }
      v65 = argument;
      v70 = v133;
      v69 = value;
      v71 = green;
      v67 = v62;
      v64 = 0;
      v66 = v5;
    }
    _png_create_colormap_entry(v65, v67, v69, v71, v70, v64, v66);
LABEL_119:
    ++v62;
    p_green += 3;
    if ( v62 >= num_palette )
    {
LABEL_139:
      if ( v3->bit_depth <= 7u )
        __png_set_packing(v3);
      goto LABEL_166;
    }
  }
}
// AF6230: the default case was optimized away because w19.4<5u
