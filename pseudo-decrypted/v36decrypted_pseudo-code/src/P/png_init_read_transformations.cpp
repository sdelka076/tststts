//
// Group: png_init_read_transformations
// Total functions: 2
//

//----- (0000000000180F20) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_init_read_transformations(png_structrp png_ptr)
{
  _png_init_read_transformations(png_ptr);
}

//----- (0000000000AFBB54) ----------------------------------------------------
void __fastcall _png_init_read_transformations(png_structrp png_ptr)
{
  png_fixed_point gamma; // w1
  png_fixed_point screen_gamma; // w2
  _BOOL4 v4; // w8
  png_fixed_point v5; // w0
  png_fixed_point v6; // w0
  png_uint_32 transformations; // w10
  unsigned int v8; // w9
  int v9; // w10
  png_uint_32 v10; // w8
  png_uint_32 flags; // w9
  int v12; // w0
  png_uint_32 v13; // w9
  png_uint_32 v14; // w8
  int red; // w8
  png_uint_32 mode; // w10
  int color_type; // w10
  __int64 v18; // x10
  png_bytep trans_alpha; // x8
  int v20; // w11
  __int64 v21; // x12
  png_uint_32 v22; // w11
  int num_trans; // w12
  unsigned int v24; // w8
  int bit_depth; // w11
  png_uint_16 gray; // w10
  png_uint_16 v27; // w9
  png_uint_32 v28; // w12
  png_color *v29; // x9
  png_bytep v30; // x8
  __int64 v31; // x9
  int8x16_t *v32; // x11
  __int64 v33; // x12
  int8x16_t v34; // q1
  __int64 v35; // x10
  png_byte *v36; // x8
  png_uint_32 v37; // w9
  __int64 v38; // x8
  __int16 red_low; // w10
  __int16 green_low; // w11
  __int16 blue_low; // w12
  __int64 v42; // x9
  png_byte *v43; // x13
  png_bytep v44; // x14
  int v45; // w15
  unsigned int v46; // w15
  unsigned int v47; // w15
  unsigned int v48; // w14
  __int64 num_palette; // x8
  png_bytep gamma_table; // x10
  png_byte *p_green; // x11
  __int64 v52; // x13
  png_byte v53; // w12
  __int64 v54; // x13
  int background_gamma_type; // w8
  png_colorp palette; // x28
  __int64 v57; // x27
  png_fixed_point v58; // w22
  png_fixed_point v59; // w23
  png_bytep v60; // x8
  __int64 v61; // x9
  __int64 green; // x10
  __int64 blue; // x11
  png_bytep gamma_to_1; // x12
  unsigned int v65; // w20
  png_byte v66; // w21
  png_byte v67; // w22
  unsigned int v68; // w24
  png_byte v69; // w25
  png_byte v70; // w0
  int v71; // w8
  png_fixed_point v72; // w21
  png_fixed_point v73; // w20
  png_fixed_point v74; // w0
  png_fixed_point background_gamma; // w8
  int v76; // w23
  int v77; // w22
  unsigned int v78; // w1
  png_uint_16 v79; // w8
  png_uint_16 v80; // w0
  unsigned int v81; // w1
  png_uint_16 v82; // w0
  unsigned int v83; // w1
  png_uint_16 v84; // w0
  unsigned int v85; // w1
  png_uint_16 v86; // w0
  unsigned int v87; // w1
  int v88; // w0
  int v89; // w0
  unsigned __int64 v90; // x8
  png_byte *v91; // x9
  png_bytep v92; // x13
  __int64 v93; // x15
  png_byte v94; // w14
  __int64 v95; // x15
  unsigned __int8 v96; // w13
  png_bytep v97; // x13
  int v98; // w14
  png_bytep v99; // x15
  png_bytep gamma_from_1; // x16
  __int16 v101; // w14
  __int64 v102; // x17
  __int16 v103; // w14
  __int64 v104; // x17
  __int16 v105; // w13
  int v106; // w12
  __int64 v107; // x8
  png_colorp v108; // x11
  char v109; // w9
  __int64 v110; // x12
  __int64 v111; // x13
  png_colorp v112; // x14
  int v113; // w16
  png_color *v114; // x11
  __int64 v115; // x12
  int v116; // w9
  png_colorp v117; // x11
  char v118; // w9
  __int64 v119; // x10
  png_byte *v120; // x12
  __int64 v121; // x13
  int v122; // w15
  png_byte *v123; // x11
  __int64 v124; // x10
  int v125; // w9
  png_colorp v126; // x10
  char v127; // w9
  __int64 v128; // x11
  png_byte *v129; // x12
  __int64 v130; // x13
  int v131; // w15
  png_byte *p_blue; // x10
  __int64 v133; // x8
  png_fixed_point res; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v135; // [xsp+8h] [xbp-58h]

  v135 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  gamma = png_ptr->colorspace.gamma;
  screen_gamma = png_ptr->screen_gamma;
  if ( gamma )
  {
    if ( screen_gamma )
    {
      if ( __png_muldiv(&res, gamma, screen_gamma, 100000) )
        v4 = __png_gamma_significant(res) != 0;
      else
        v4 = 1;
    }
    else
    {
      v6 = __png_reciprocal(gamma);
      v4 = 0;
      png_ptr->screen_gamma = v6;
    }
  }
  else if ( screen_gamma )
  {
    v5 = __png_reciprocal(screen_gamma);
    v4 = 0;
    png_ptr->colorspace.gamma = v5;
  }
  else
  {
    v4 = 0;
    png_ptr->colorspace.gamma = 100000;
    png_ptr->screen_gamma = 100000;
  }
  transformations = png_ptr->transformations;
  v8 = transformations & 0xFFFFDFFF;
  v9 = transformations | 0x2000;
  png_ptr->colorspace.flags |= 1u;
  if ( v4 )
    v10 = v9;
  else
    v10 = v8;
  png_ptr->transformations = v10;
  if ( (v10 & 0x40080) == 0x40000 )
  {
    flags = png_ptr->flags;
    png_ptr->transformations = v10 & 0xFD7FFEFF;
    png_ptr->flags = flags & 0xFFFFDFFF;
    png_ptr->num_trans = 0;
  }
  v12 = __png_gamma_significant(png_ptr->screen_gamma);
  v13 = png_ptr->transformations;
  if ( !v12 )
  {
    v14 = png_ptr->flags;
    v13 &= ~0x800000u;
    png_ptr->transformations = v13;
    png_ptr->flags = v14 & 0xFFFFDFFF;
  }
  if ( (v13 & 0x600000) != 0 )
  {
    __png_colorspace_set_rgb_coefficients(png_ptr);
    v13 = png_ptr->transformations;
  }
  if ( (v13 & 0x100) != 0 )
  {
    if ( (png_ptr->color_type & 2) == 0 )
      png_ptr->mode |= 0x800u;
  }
  else if ( (~v13 & 0x4080) == 0 )
  {
    red = png_ptr->background.red;
    if ( red == png_ptr->background.green && red == png_ptr->background.blue )
    {
      mode = png_ptr->mode;
      png_ptr->background.gray = red;
      png_ptr->mode = mode | 0x800;
    }
  }
  color_type = png_ptr->color_type;
  if ( color_type != 3 )
  {
    if ( (color_type & 4) != 0 )
    {
      v24 = v13;
    }
    else
    {
      v22 = png_ptr->flags;
      num_trans = png_ptr->num_trans;
      v24 = v13 & 0xFF7FFFFF;
      png_ptr->transformations = v13 & 0xFF7FFFFF;
      png_ptr->flags = v22 & 0xFFFFDFFF;
      if ( !num_trans )
      {
        v24 = v13 & 0xFF7FFE7F;
        png_ptr->transformations = v13 & 0xFF7FFE7F;
        if ( (color_type & 2) != 0 )
          goto LABEL_63;
LABEL_39:
        if ( (v24 & 0x1100) == 0x1100 )
        {
          bit_depth = png_ptr->bit_depth;
          gray = png_ptr->background.gray;
          v27 = png_ptr->trans_color.gray;
          switch ( bit_depth )
          {
            case 4:
              gray *= 17;
              v27 *= 17;
              break;
            case 2:
              gray *= 85;
              v27 *= 85;
              break;
            case 1:
              gray *= 255;
              v27 *= 255;
              break;
          }
          png_ptr->background.blue = gray;
          png_ptr->background.green = gray;
          png_ptr->background.red = gray;
          if ( (v24 & 0x2000000) == 0 )
          {
            png_ptr->trans_color.blue = v27;
            png_ptr->trans_color.green = v27;
            png_ptr->trans_color.red = v27;
          }
        }
        goto LABEL_63;
      }
    }
    if ( (color_type & 2) != 0 )
      goto LABEL_63;
    goto LABEL_39;
  }
  v18 = png_ptr->num_trans;
  if ( png_ptr->num_trans )
  {
    trans_alpha = png_ptr->trans_alpha;
    v20 = 0;
    v21 = png_ptr->num_trans;
    while ( 1 )
    {
      if ( *trans_alpha != 255 )
      {
        if ( *trans_alpha )
        {
          v24 = v13;
          goto LABEL_48;
        }
        v20 = 1;
      }
      --v21;
      ++trans_alpha;
      if ( !v21 )
        goto LABEL_45;
    }
  }
  v20 = 0;
LABEL_45:
  v28 = png_ptr->flags;
  v24 = v13 & 0xFF7FFFFF;
  png_ptr->transformations = v13 & 0xFF7FFFFF;
  png_ptr->flags = v28 & 0xFFFFDFFF;
  if ( !v20 )
  {
    v24 = v13 & 0xFF7FFE7F;
    png_ptr->transformations = v13 & 0xFF7FFE7F;
  }
LABEL_48:
  if ( (~v24 & 0x1100) == 0 )
  {
    v29 = &png_ptr->palette[png_ptr->background.index];
    png_ptr->background.red = v29->red;
    png_ptr->background.green = v29->green;
    png_ptr->background.blue = v29->blue;
    if ( v18 )
    {
      if ( (v24 & 0x2080000) == 0x80000 )
      {
        v30 = png_ptr->trans_alpha;
        if ( v18 >= 0x20 )
        {
          v31 = v18 & 0xFFE0;
          v32 = (v30 + 16);
          v33 = v31;
          do
          {
            v33 -= 32;
            v34 = vmvnq_s8(*v32);
            v32[-1] = vmvnq_s8(v32[-1]);
            *v32 = v34;
            v32 += 2;
          }
          while ( v33 );
          if ( v31 == v18 )
            goto LABEL_62;
        }
        else
        {
          v31 = 0;
        }
        v35 = v18 - v31;
        v36 = &v30[v31];
        do
        {
          --v35;
          *v36 = ~*v36;
          ++v36;
        }
        while ( v35 );
LABEL_62:
        v24 = png_ptr->transformations;
      }
    }
  }
LABEL_63:
  if ( (v24 & 0x380) == 0x280 && png_ptr->bit_depth != 16 )
    *&png_ptr->background.red = vaddhn_s32(
                                  vmull_u16(*&png_ptr->background.red, 0xFF00FF00FF00FFLL),
                                  vdupq_n_s32(0x807Fu));
  if ( (v24 & 0x180) == 0x80 && (v24 & 0x4000400) != 0 && png_ptr->bit_depth == 16 )
    *&png_ptr->background.red = vmul_s16(*&png_ptr->background.red, 0x101010101010101LL);
  *&png_ptr->background_1.index = *&png_ptr->background.index;
  png_ptr->background_1.gray = png_ptr->background.gray;
  if ( (v24 & 0x2000) != 0 )
    goto LABEL_90;
  if ( (v24 & 0x600000) != 0 )
  {
    if ( __png_gamma_significant(png_ptr->colorspace.gamma) || __png_gamma_significant(png_ptr->screen_gamma) )
      goto LABEL_90;
    v24 = png_ptr->transformations;
  }
  if ( (v24 & 0x80) != 0
    && (__png_gamma_significant(png_ptr->colorspace.gamma)
     || __png_gamma_significant(png_ptr->screen_gamma)
     || png_ptr->background_gamma_type == 3 && __png_gamma_significant(png_ptr->background_gamma)) )
  {
    goto LABEL_90;
  }
  v37 = png_ptr->transformations;
  if ( (v37 & 0x800000) != 0 )
  {
    if ( !__png_gamma_significant(png_ptr->screen_gamma) )
    {
      v37 = png_ptr->transformations;
      goto LABEL_79;
    }
LABEL_90:
    __png_build_gamma_table(png_ptr, png_ptr->bit_depth);
    v37 = png_ptr->transformations;
    if ( (v37 & 0x80) == 0 )
    {
      if ( png_ptr->color_type == 3 && ((v37 & 0x1000) == 0 || (v37 & 0x600000) == 0) )
      {
        num_palette = png_ptr->num_palette;
        if ( png_ptr->num_palette )
        {
          gamma_table = png_ptr->gamma_table;
          p_green = &png_ptr->palette->green;
          do
          {
            v52 = *p_green;
            --num_palette;
            *(p_green - 1) = gamma_table[*(p_green - 1)];
            v53 = gamma_table[v52];
            v54 = p_green[1];
            *p_green = v53;
            p_green[1] = gamma_table[v54];
            p_green += 3;
          }
          while ( num_palette );
        }
        v37 &= ~0x2000u;
        goto LABEL_145;
      }
      goto LABEL_146;
    }
    if ( (v37 & 0x600000) != 0 )
      __png_warning(png_ptr, "libpng does not support gamma+background+rgb_to_gray");
    if ( png_ptr->color_type == 3 )
    {
      background_gamma_type = png_ptr->background_gamma_type;
      palette = png_ptr->palette;
      v57 = png_ptr->num_palette;
      v58 = 100000;
      if ( background_gamma_type == 1 )
      {
        v59 = png_ptr->screen_gamma;
      }
      else if ( background_gamma_type == 3 )
      {
        v59 = __png_reciprocal(png_ptr->background_gamma);
        v58 = __png_reciprocal2(png_ptr->background_gamma, png_ptr->screen_gamma);
      }
      else
      {
        v59 = 100000;
        if ( background_gamma_type == 2 )
        {
          v60 = png_ptr->gamma_table;
          v61 = png_ptr->background.red;
          green = png_ptr->background.green;
          blue = png_ptr->background.blue;
          gamma_to_1 = png_ptr->gamma_to_1;
          LOBYTE(v65) = v60[v61];
          v66 = v60[green];
          v67 = v60[blue];
          LOBYTE(v68) = gamma_to_1[v61];
          v69 = gamma_to_1[green];
          v70 = gamma_to_1[blue];
          if ( !png_ptr->num_palette )
            goto LABEL_144;
LABEL_135:
          v90 = 0;
          v91 = &palette->green;
          while ( 1 )
          {
            if ( v90 >= png_ptr->num_trans || (v97 = png_ptr->trans_alpha, v98 = v97[v90], v98 == 255) )
            {
              v92 = png_ptr->gamma_table;
              v93 = *v91;
              *(v91 - 1) = v92[*(v91 - 1)];
              v94 = v92[v93];
              v95 = v91[1];
              *v91 = v94;
              v96 = v92[v95];
            }
            else
            {
              if ( !v97[v90] )
              {
                *(v91 - 1) = v65;
                *v91 = v66;
                v91[1] = v67;
                goto LABEL_138;
              }
              v99 = png_ptr->gamma_to_1;
              gamma_from_1 = png_ptr->gamma_from_1;
              v101 = v99[*(v91 - 1)] * v98 + (v98 ^ 0xFF) * v68 + 128;
              v102 = *v91;
              *(v91 - 1) = gamma_from_1[(v101 + HIBYTE(v101)) >> 8];
              v103 = v97[v90] * v99[v102] + (v97[v90] ^ 0xFF) * v69 + 128;
              v104 = v91[1];
              *v91 = gamma_from_1[(v103 + HIBYTE(v103)) >> 8];
              v105 = v97[v90] * v99[v104] + (v97[v90] ^ 0xFF) * v70 + 128;
              v96 = gamma_from_1[(v105 + HIBYTE(v105)) >> 8];
            }
            v91[1] = v96;
LABEL_138:
            ++v90;
            v91 += 3;
            if ( v57 == v90 )
              goto LABEL_144;
          }
        }
      }
      v88 = __png_gamma_significant(v58);
      v65 = png_ptr->background.red;
      if ( v88 )
      {
        LOBYTE(v65) = __png_gamma_8bit_correct(v65, v58);
        v66 = __png_gamma_8bit_correct(png_ptr->background.green, v58);
        v67 = __png_gamma_8bit_correct(png_ptr->background.blue, v58);
      }
      else
      {
        v66 = png_ptr->background.green;
        v67 = png_ptr->background.blue;
      }
      v89 = __png_gamma_significant(v59);
      v68 = png_ptr->background.red;
      if ( v89 )
      {
        LOBYTE(v68) = __png_gamma_8bit_correct(v68, v59);
        v69 = __png_gamma_8bit_correct(png_ptr->background.green, v59);
        v70 = __png_gamma_8bit_correct(png_ptr->background.blue, v59);
        if ( !v57 )
          goto LABEL_144;
      }
      else
      {
        v69 = png_ptr->background.green;
        v70 = png_ptr->background.blue;
        if ( !v57 )
        {
LABEL_144:
          v37 = png_ptr->transformations & 0xFFFFDF7F;
LABEL_145:
          png_ptr->transformations = v37;
          goto LABEL_146;
        }
      }
      goto LABEL_135;
    }
    v71 = png_ptr->background_gamma_type;
    if ( v71 == 3 )
    {
      v74 = __png_reciprocal(png_ptr->background_gamma);
      background_gamma = png_ptr->background_gamma;
    }
    else
    {
      if ( v71 != 2 )
      {
        if ( v71 != 1 )
          __png_error(png_ptr, "invalid background gamma type");
        v72 = png_ptr->screen_gamma;
        v73 = 100000;
        goto LABEL_113;
      }
      v74 = __png_reciprocal(png_ptr->colorspace.gamma);
      background_gamma = png_ptr->colorspace.gamma;
    }
    v72 = v74;
    v73 = __png_reciprocal2(background_gamma, png_ptr->screen_gamma);
LABEL_113:
    v76 = __png_gamma_significant(v72);
    v77 = __png_gamma_significant(v73);
    if ( v76 )
      png_ptr->background_1.gray = __png_gamma_correct(png_ptr, png_ptr->background.gray, v72);
    if ( v77 )
      png_ptr->background.gray = __png_gamma_correct(png_ptr, png_ptr->background.gray, v73);
    v78 = png_ptr->background.red;
    if ( v78 == png_ptr->background.green && v78 == png_ptr->background.blue && v78 == png_ptr->background.gray )
    {
      v79 = png_ptr->background_1.gray;
      png_ptr->background.blue = v78;
      png_ptr->background.green = v78;
      png_ptr->background_1.blue = v79;
      png_ptr->background_1.green = v79;
      png_ptr->background_1.red = v79;
    }
    else
    {
      if ( v76 )
      {
        v80 = __png_gamma_correct(png_ptr, v78, v72);
        v81 = png_ptr->background.green;
        png_ptr->background_1.red = v80;
        v82 = __png_gamma_correct(png_ptr, v81, v72);
        v83 = png_ptr->background.blue;
        png_ptr->background_1.green = v82;
        png_ptr->background_1.blue = __png_gamma_correct(png_ptr, v83, v72);
      }
      if ( v77 )
      {
        v84 = __png_gamma_correct(png_ptr, png_ptr->background.red, v73);
        v85 = png_ptr->background.green;
        png_ptr->background.red = v84;
        v86 = __png_gamma_correct(png_ptr, v85, v73);
        v87 = png_ptr->background.blue;
        png_ptr->background.green = v86;
        png_ptr->background.blue = __png_gamma_correct(png_ptr, v87, v73);
      }
    }
    v37 = png_ptr->transformations;
    png_ptr->background_gamma_type = 1;
    goto LABEL_146;
  }
LABEL_79:
  if ( (v37 & 0x80) != 0 && png_ptr->color_type == 3 )
  {
    v38 = png_ptr->num_trans;
    if ( png_ptr->num_trans )
    {
      red_low = LOBYTE(png_ptr->background.red);
      green_low = LOBYTE(png_ptr->background.green);
      blue_low = LOBYTE(png_ptr->background.blue);
      v42 = 0;
      v43 = &png_ptr->palette->green;
      do
      {
        v44 = png_ptr->trans_alpha;
        v45 = v44[v42];
        if ( v45 != 255 )
        {
          if ( v44[v42] )
          {
            v46 = (*(v43 - 1) * v45 + red_low * (v45 ^ 0xFF) + 128);
            *(v43 - 1) = (v46 + (v46 >> 8)) >> 8;
            v47 = (v44[v42] * *v43 + green_low * (v44[v42] ^ 0xFF) + 128);
            *v43 = (v47 + (v47 >> 8)) >> 8;
            v48 = (v44[v42] * v43[1] + blue_low * (v44[v42] ^ 0xFF) + 128);
            v43[1] = (v48 + (v48 >> 8)) >> 8;
          }
          else
          {
            *(v43 - 1) = red_low;
            *v43 = green_low;
            v43[1] = blue_low;
          }
        }
        ++v42;
        v43 += 3;
      }
      while ( v38 != v42 );
      v37 = png_ptr->transformations;
    }
    v37 &= ~0x80u;
    goto LABEL_145;
  }
LABEL_146:
  if ( (v37 & 0x1008) != 8 || png_ptr->color_type != 3 )
    return;
  v106 = png_ptr->sig_bit.red;
  v107 = png_ptr->num_palette;
  png_ptr->transformations = v37 & 0xFFFFFFF7;
  if ( (v106 - 1) <= 6 && v107 )
  {
    v108 = png_ptr->palette;
    v109 = 8 - v106;
    if ( v107 < 3 )
    {
      v110 = 0;
LABEL_155:
      v114 = &v108[v110];
      v115 = v107 - v110;
      do
      {
        --v115;
        v114->red >>= v109;
        ++v114;
      }
      while ( v115 );
      goto LABEL_157;
    }
    v110 = v107 & 0xFFFE;
    v111 = v110;
    v112 = png_ptr->palette;
    do
    {
      v111 -= 2;
      v113 = v112[1].red >> v109;
      v112->red >>= v109;
      v112[1].red = v113;
      v112 += 2;
    }
    while ( v111 );
    if ( v110 != v107 )
      goto LABEL_155;
  }
LABEL_157:
  v116 = png_ptr->sig_bit.green;
  if ( (v116 - 1) <= 6 && v107 )
  {
    v117 = png_ptr->palette;
    v118 = 8 - v116;
    if ( v107 < 3 )
    {
      v119 = 0;
LABEL_164:
      v123 = &v117[v119].green;
      v124 = v107 - v119;
      do
      {
        --v124;
        *v123 >>= v118;
        v123 += 3;
      }
      while ( v124 );
      goto LABEL_166;
    }
    v119 = v107 & 0xFFFE;
    v120 = &v117[1].green;
    v121 = v119;
    do
    {
      v121 -= 2;
      v122 = *v120 >> v118;
      *(v120 - 3) >>= v118;
      *v120 = v122;
      v120 += 6;
    }
    while ( v121 );
    if ( v119 != v107 )
      goto LABEL_164;
  }
LABEL_166:
  v125 = png_ptr->sig_bit.blue;
  if ( (v125 - 1) <= 6 && v107 )
  {
    v126 = png_ptr->palette;
    v127 = 8 - v125;
    if ( v107 < 3 )
    {
      v128 = 0;
LABEL_173:
      p_blue = &v126[v128].blue;
      v133 = v107 - v128;
      do
      {
        --v133;
        *p_blue >>= v127;
        p_blue += 3;
      }
      while ( v133 );
      return;
    }
    v128 = v107 & 0xFFFE;
    v129 = &v126[1].blue;
    v130 = v128;
    do
    {
      v130 -= 2;
      v131 = *v129 >> v127;
      *(v129 - 3) >>= v127;
      *v129 = v131;
      v129 += 6;
    }
    while ( v130 );
    if ( v128 != v107 )
      goto LABEL_173;
  }
}
