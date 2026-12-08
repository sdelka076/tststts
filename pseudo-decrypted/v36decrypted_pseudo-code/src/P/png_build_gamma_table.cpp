//
// Group: png_build_gamma_table
// Total functions: 2
//

//----- (000000000017F700) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_build_gamma_table(png_structrp png_ptr, int bit_depth)
{
  _png_build_gamma_table(png_ptr, bit_depth);
}

//----- (0000000000AEBF88) ----------------------------------------------------
void __fastcall _png_build_gamma_table(png_structrp png_ptr, int bit_depth)
{
  png_fixed_point screen_gamma; // w8
  png_fixed_point gamma; // w9
  double v6; // d0
  double v7; // d1
  int v8; // w23
  unsigned int red; // w8
  unsigned int v10; // w9
  unsigned __int8 v11; // w8
  png_uint_32 v12; // w11
  unsigned __int8 v14; // w10
  png_fixed_point v15; // w8
  unsigned __int8 v16; // w9
  unsigned int v17; // w27
  double v18; // d0
  int v19; // w8
  double v20; // d0
  bool v21; // cc
  double v22; // d8
  png_byte *v23; // x20
  png_structrp v24; // x26
  __int64 v25; // x19
  double v26; // d8
  png_byte v27; // w24
  double v28; // d10
  double v29; // d0
  png_byte v30; // w9
  png_byte *v31; // x8
  png_byte v32; // w10
  double v33; // d0
  double v34; // d2
  bool v35; // cc
  unsigned int v36; // w8
  int v37; // w23
  png_byte *v38; // x0
  png_byte *v39; // x20
  png_fixed_point v40; // w9
  double v41; // d0
  double v42; // d1
  png_fixed_point v43; // w3
  __int64 v44; // x19
  double v45; // d8
  png_byte v46; // w24
  double v47; // d10
  double v48; // d0
  png_byte v49; // w9
  png_byte *v50; // x8
  png_byte v51; // w10
  int v52; // w8
  double v53; // d0
  double v54; // d3
  bool v55; // cc
  unsigned int v56; // w8
  int v57; // w23
  char v58; // w22
  unsigned __int64 v59; // x24
  char v60; // w19
  png_uint_16 **v61; // x21
  unsigned __int64 v62; // x20
  int v63; // w26
  unsigned int v64; // w25
  unsigned int v65; // w23
  png_uint_16 v66; // w27
  unsigned int v67; // w8
  int v68; // w8
  unsigned int v69; // w8
  unsigned int v70; // w10
  unsigned int v71; // w9
  unsigned int v72; // w12
  png_uint_16 *v73; // x14
  png_uint_16 *v74; // x16
  unsigned int v75; // w15
  unsigned int v76; // w13
  png_uint_16 *v77; // x10
  unsigned int v78; // w11
  bool v79; // cf
  unsigned int v80; // w10
  unsigned int v81; // w9
  png_byte *v82; // x0
  png_byte *v83; // x20
  __int64 v84; // x19
  double v85; // d8
  png_byte v86; // w22
  double v87; // d10
  double v88; // d0
  png_byte v89; // w9
  png_byte *v90; // x8
  png_byte v91; // w10
  unsigned int v92; // w13
  png_uint_16 *v93; // x15
  png_uint_16 *v94; // x17
  unsigned int v95; // w16
  unsigned int v96; // w14
  png_uint_16 *v97; // x11
  unsigned int v98; // w12
  double v99; // d0
  double v100; // d2
  bool v101; // cc
  unsigned int v102; // w8
  png_fixed_point v103; // w3
  int v104; // w8
  double v105; // d0
  double v106; // d3
  bool v107; // cc
  unsigned int v108; // w8
  png_fixed_point v109; // w3
  unsigned int v110; // [xsp+4h] [xbp-8Ch]
  png_structrp v111; // [xsp+8h] [xbp-88h]

  if ( png_ptr->gamma_table || png_ptr->gamma_16_table )
  {
    __png_warning(png_ptr, "gamma table being rebuilt");
    __png_destroy_gamma_table(png_ptr);
  }
  if ( bit_depth <= 8 )
  {
    screen_gamma = png_ptr->screen_gamma;
    if ( screen_gamma < 1 )
    {
      v8 = 100000;
    }
    else
    {
      gamma = png_ptr->colorspace.gamma;
      if ( gamma
        && (v6 = 1.0e15 / gamma / screen_gamma + 0.5, v7 = floor(v6), v7 >= -2147483650.0)
        && v7 <= 2147483650.0 )
      {
        v8 = vcvtmd_s64_f64(v6);
      }
      else
      {
        v8 = 0;
      }
    }
    v23 = __png_malloc(png_ptr, 0x100u);
    png_ptr->gamma_table = v23;
    if ( (v8 - 95000) > 0x2710 )
    {
      v24 = png_ptr;
      v25 = 0;
      v26 = v8 * 0.00001;
      do
      {
        v27 = v25 | 1;
        v28 = __pow(v25 / 255.0, v26);
        v29 = __pow((v25 + 1) / 255.0, v26);
        v30 = vcvtmd_s64_f64(v28 * 255.0 + 0.5);
        v31 = &v23[v25];
        v32 = vcvtmd_s64_f64(v29 * 255.0 + 0.5);
        if ( (v25 - 1) > 0xFD )
          v30 = v25;
        v21 = v25 > 0xFD;
        v25 += 2;
        if ( v21 )
          v32 = v27;
        *v31 = v30;
        v31[1] = v32;
      }
      while ( v25 != 256 );
    }
    else
    {
      *v23 = xmmword_B9A350;
      *(v23 + 1) = xmmword_B9A360;
      qmemcpy(v23 + 32, " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
      *(v23 + 10) = xmmword_B9A3F0;
      *(v23 + 11) = xmmword_B9A400;
      v24 = png_ptr;
      *(v23 + 7) = xmmword_B9A3C0;
      *(v23 + 8) = xmmword_B9A3D0;
      *(v23 + 9) = xmmword_B9A3E0;
      *(v23 + 12) = xmmword_B9A410;
      *(v23 + 13) = xmmword_B9A420;
      *(v23 + 14) = xmmword_B9A430;
      *(v23 + 15) = xmmword_B9A440;
    }
    if ( (v24->transformations & 0x600080) != 0 )
    {
      v33 = 1.0e10 / v24->colorspace.gamma + 0.5;
      v34 = floor(v33);
      v35 = v34 < -2147483650.0 || v34 > 2147483650.0;
      v36 = vcvtmd_s64_f64(v33);
      if ( v35 )
        v37 = 0;
      else
        v37 = v36;
      v38 = __png_malloc(v24, 0x100u);
      v39 = v38;
      v24->gamma_to_1 = v38;
      if ( (v37 - 95000) > 0x2710 )
      {
        v44 = 0;
        v45 = v37 * 0.00001;
        do
        {
          v46 = v44 | 1;
          v47 = __pow(v44 / 255.0, v45);
          v48 = __pow((v44 + 1) / 255.0, v45);
          v49 = vcvtmd_s64_f64(v47 * 255.0 + 0.5);
          v50 = &v39[v44];
          v51 = vcvtmd_s64_f64(v48 * 255.0 + 0.5);
          if ( (v44 - 1) > 0xFD )
            v49 = v44;
          v21 = v44 > 0xFD;
          v44 += 2;
          if ( v21 )
            v51 = v46;
          *v50 = v49;
          v50[1] = v51;
        }
        while ( v44 != 256 );
      }
      else
      {
        *v38 = xmmword_B9A350;
        *(v38 + 1) = xmmword_B9A360;
        qmemcpy(v38 + 32, " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
        *(v38 + 10) = xmmword_B9A3F0;
        *(v38 + 11) = xmmword_B9A400;
        *(v38 + 7) = xmmword_B9A3C0;
        *(v38 + 8) = xmmword_B9A3D0;
        *(v38 + 9) = xmmword_B9A3E0;
        *(v38 + 12) = xmmword_B9A410;
        *(v38 + 13) = xmmword_B9A420;
        *(v38 + 14) = xmmword_B9A430;
        *(v38 + 15) = xmmword_B9A440;
      }
      v52 = v24->screen_gamma;
      if ( v52 < 1 )
      {
        v57 = v24->colorspace.gamma;
      }
      else
      {
        v53 = 1.0e10 / v52 + 0.5;
        v54 = floor(v53);
        v55 = v54 < -2147483650.0 || v54 > 2147483650.0;
        v56 = vcvtmd_s64_f64(v53);
        if ( v55 )
          v57 = 0;
        else
          v57 = v56;
      }
      v82 = __png_malloc(v24, 0x100u);
      v83 = v82;
      v24->gamma_from_1 = v82;
      if ( (v57 - 95000) > 0x2710 )
      {
        v84 = 0;
        v85 = v57 * 0.00001;
        do
        {
          v86 = v84 | 1;
          v87 = __pow(v84 / 255.0, v85);
          v88 = __pow((v84 + 1) / 255.0, v85);
          v89 = vcvtmd_s64_f64(v87 * 255.0 + 0.5);
          v90 = &v83[v84];
          v91 = vcvtmd_s64_f64(v88 * 255.0 + 0.5);
          if ( (v84 - 1) > 0xFD )
            v89 = v84;
          v21 = v84 > 0xFD;
          v84 += 2;
          if ( v21 )
            v91 = v86;
          *v90 = v89;
          v90[1] = v91;
        }
        while ( v84 != 256 );
      }
      else
      {
        *v82 = xmmword_B9A350;
        *(v82 + 1) = xmmword_B9A360;
        qmemcpy(v82 + 32, " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmno", 80);
        *(v82 + 10) = xmmword_B9A3F0;
        *(v82 + 11) = xmmword_B9A400;
        *(v82 + 7) = xmmword_B9A3C0;
        *(v82 + 8) = xmmword_B9A3D0;
        *(v82 + 9) = xmmword_B9A3E0;
        *(v82 + 12) = xmmword_B9A410;
        *(v82 + 13) = xmmword_B9A420;
        *(v82 + 14) = xmmword_B9A430;
        *(v82 + 15) = xmmword_B9A440;
      }
    }
    return;
  }
  if ( (png_ptr->color_type & 2) != 0 )
  {
    red = png_ptr->sig_bit.red;
    if ( png_ptr->sig_bit.green > red )
      red = png_ptr->sig_bit.green;
    if ( png_ptr->sig_bit.blue > red )
      red = png_ptr->sig_bit.blue;
  }
  else
  {
    red = png_ptr->sig_bit.gray;
  }
  v10 = red - 1;
  v11 = 16 - red;
  if ( v10 >= 0xF )
    v11 = 0;
  v12 = png_ptr->transformations & 0x4000400;
  if ( v11 >= 5u || v12 == 0 )
    v14 = v11;
  else
    v14 = 5;
  v15 = png_ptr->screen_gamma;
  if ( v14 >= 8u )
    v16 = 8;
  else
    v16 = v14;
  v17 = v16;
  png_ptr->gamma_shift = v16;
  v111 = png_ptr;
  if ( !v12 )
  {
    if ( v15 < 1 )
    {
      v43 = 100000;
    }
    else
    {
      v40 = png_ptr->colorspace.gamma;
      if ( v40 && (v41 = 1.0e15 / v40 / v15 + 0.5, v42 = floor(v41), v42 >= -2147483650.0) && v42 <= 2147483650.0 )
        v43 = vcvtmd_s64_f64(v41);
      else
        v43 = 0;
    }
    _png_build_16bit_table(png_ptr, &png_ptr->gamma_16_table, v17, v43);
    goto LABEL_109;
  }
  if ( v15 < 1 )
  {
    v22 = 1.0;
  }
  else
  {
    v18 = png_ptr->colorspace.gamma * 0.00001 * v15 + 0.5;
    v19 = vcvtmd_s64_f64(v18);
    v20 = floor(v18);
    v21 = v20 < -2147483650.0 || v20 > 2147483650.0;
    if ( v21 )
      v22 = 0.0;
    else
      v22 = v19 * 0.00001;
  }
  v58 = 8 - v16;
  v59 = (1 << (8 - v16));
  v60 = 16 - v16;
  v61 = __png_calloc(png_ptr, 8 * v59);
  v62 = 0;
  png_ptr->gamma_16_table = v61;
  do
    v61[v62++] = __png_malloc(png_ptr, 0x200u);
  while ( v62 < v59 );
  v63 = 0;
  v64 = 0;
  v65 = 0xFFu >> v17;
  v110 = v17;
  do
  {
    v66 = 257 * v63;
    v67 = (257 * v63);
    v21 = v67 > 0xFF7E;
    v68 = v67 + 128;
    if ( !v21 )
      LOWORD(v68) = vcvtmd_s64_f64(__pow(v68 / 65535.0, v22) * 65535.0 + 0.5);
    v69 = (v68 * ~(-1 << v60) + 0x8000) / 0xFFFF;
    if ( v64 <= v69 )
    {
      v70 = v69 - v64 + 1;
      if ( v70 < 2 )
      {
        v71 = v64;
        do
        {
LABEL_85:
          v77 = v61[v71 & v65];
          v64 = v71 + 1;
          v78 = v71 >> v58;
          v79 = v71++ >= v69;
          v77[v78] = v66;
        }
        while ( !v79 );
        goto LABEL_76;
      }
      v71 = v64 + (v70 & 0xFFFFFFFE);
      v72 = v70 & 0xFFFFFFFE;
      do
      {
        v73 = v61[v64 & v65];
        v74 = v61[(v64 + 1) & v65];
        v75 = v64 >> v58;
        v72 -= 2;
        v76 = (v64 + 1) >> v58;
        v64 += 2;
        v73[v75] = v66;
        v74[v76] = v66;
      }
      while ( v72 );
      v64 = v71;
      if ( v70 != (v70 & 0xFFFFFFFE) )
        goto LABEL_85;
    }
LABEL_76:
    ++v63;
  }
  while ( v63 != 255 );
  v17 = v110;
  v80 = (v59 << 8) - v64;
  if ( v59 << 8 > v64 )
  {
    if ( v80 <= 1 )
    {
      v81 = v64;
      goto LABEL_105;
    }
    v81 = v64 + (v80 & 0xFFFFFFFE);
    v92 = v80 & 0xFFFFFFFE;
    do
    {
      v93 = v61[v64 & v65];
      v94 = v61[(v64 + 1) & v65];
      v95 = v64 >> v58;
      v92 -= 2;
      v96 = (v64 + 1) >> v58;
      v64 += 2;
      v93[v95] = -1;
      v94[v96] = -1;
    }
    while ( v92 );
    if ( v80 != (v80 & 0xFFFFFFFE) )
    {
      do
      {
LABEL_105:
        v97 = v61[v81 & v65];
        v98 = v81++ >> v58;
        v97[v98] = -1;
      }
      while ( v59 << 8 != v81 );
    }
  }
LABEL_109:
  if ( (v111->transformations & 0x600080) != 0 )
  {
    v99 = 1.0e10 / v111->colorspace.gamma + 0.5;
    v100 = floor(v99);
    v101 = v100 < -2147483650.0 || v100 > 2147483650.0;
    v102 = vcvtmd_s64_f64(v99);
    if ( v101 )
      v103 = 0;
    else
      v103 = v102;
    _png_build_16bit_table(v111, &v111->gamma_16_to_1, v17, v103);
    v104 = v111->screen_gamma;
    if ( v104 < 1 )
    {
      v109 = v111->colorspace.gamma;
    }
    else
    {
      v105 = 1.0e10 / v104 + 0.5;
      v106 = floor(v105);
      v107 = v106 < -2147483650.0 || v106 > 2147483650.0;
      v108 = vcvtmd_s64_f64(v105);
      if ( v107 )
        v109 = 0;
      else
        v109 = v108;
    }
    _png_build_16bit_table(v111, &v111->gamma_16_from_1, v17, v109);
  }
}
// B9A350: using guessed type __int128 xmmword_B9A350;
// B9A360: using guessed type __int128 xmmword_B9A360;
// B9A3C0: using guessed type __int128 xmmword_B9A3C0;
// B9A3D0: using guessed type __int128 xmmword_B9A3D0;
// B9A3E0: using guessed type __int128 xmmword_B9A3E0;
// B9A3F0: using guessed type __int128 xmmword_B9A3F0;
// B9A400: using guessed type __int128 xmmword_B9A400;
// B9A410: using guessed type __int128 xmmword_B9A410;
// B9A420: using guessed type __int128 xmmword_B9A420;
// B9A430: using guessed type __int128 xmmword_B9A430;
// B9A440: using guessed type __int128 xmmword_B9A440;
