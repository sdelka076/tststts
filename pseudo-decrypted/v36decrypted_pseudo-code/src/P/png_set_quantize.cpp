//
// Group: png_set_quantize
// Total functions: 1
//

//----- (0000000000AFAD5C) ----------------------------------------------------
void __fastcall _png_set_quantize(
        png_structrp png_ptr,
        png_colorp palette,
        int num_palette,
        int maximum_colors,
        png_const_uint_16p histogram,
        int full_quantize)
{
  png_uint_32 flags; // w8
  png_uint_32 transformations; // w9
  __int64 v11; // x24
  png_byte *v12; // x0
  int v13; // w10
  __int64 v14; // x8
  int v15; // w8
  __int64 v16; // x11
  int v17; // w9
  png_bytep quantize_sort; // x14
  __int64 v19; // x13
  __int64 v20; // x15
  __int64 v21; // x12
  png_byte *v22; // x0
  __int64 v23; // x8
  png_bytep v24; // x9
  __int64 v25; // x8
  png_byte *v26; // x13
  png_color *v27; // x12
  int v28; // t1
  png_byte v29; // w13
  __int16 v30; // w12
  png_color *v31; // x14
  __int64 v32; // x8
  _QWORD *v33; // x22
  _BYTE *v34; // x0
  int v35; // w17
  __int64 v36; // x20
  int v37; // w8
  int v38; // w27
  char v39; // w23
  png_byte *p_green; // x21
  png_color *v41; // x26
  int v42; // w8
  int v43; // w10
  int v44; // w9
  int v45; // w8
  unsigned int v46; // w25
  __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x20
  _QWORD *v50; // x1
  _QWORD *v51; // x21
  __int64 v52; // x8
  _QWORD *v53; // x9
  int v54; // w13
  png_bytep v55; // x11
  __int64 v56; // x14
  __int64 v57; // x15
  __int64 v58; // x10
  png_color *v59; // x16
  int v60; // w5
  png_byte blue; // w17
  png_color *v62; // x12
  __int64 v63; // x12
  __int64 v64; // x13
  png_bytep quantize_index; // x14
  int v66; // w15
  __int64 v67; // x8
  int v68; // w11
  png_bytep v69; // x12
  __int64 v70; // x10
  png_bytep v71; // x12
  png_color *v72; // x11
  int v73; // w13
  png_color *v74; // x14
  __int16 v75; // w13
  __int64 v76; // x8
  png_byte v77; // w12
  png_bytep v78; // x11
  __int64 v79; // x13
  png_color *v80; // x15
  int red; // w13
  int green; // w14
  int v83; // w15
  int v84; // w16
  int v85; // w17
  int v86; // w0
  int v87; // w17
  png_byte *p_blue; // x16
  int v89; // w17
  __int64 v90; // x0
  int v91; // w1
  int v92; // w2
  int v93; // w3
  int v94; // t1
  int v95; // w1
  int v96; // w2
  int v97; // w1
  int v98; // w2
  int v99; // w1
  unsigned __int8 *v100; // x22
  __int64 v101; // x8
  __int64 v102; // x9
  unsigned int v103; // w10
  png_color *v104; // x11
  unsigned int v105; // w13
  unsigned int v106; // w14
  unsigned int v107; // w11
  unsigned int v108; // w12
  unsigned int v109; // w13
  int v110; // w14
  int v111; // w16
  unsigned int v112; // w15
  int v113; // w2
  unsigned int v114; // w0
  int v115; // w1
  unsigned int v116; // w4
  int v117; // w6
  __int64 v118; // x5
  int v119; // w20
  int v120; // w6
  png_bytep palette_lookup; // x7
  png_bytep *p_index_to_palette; // [xsp+8h] [xbp-B8h]
  int v123; // [xsp+14h] [xbp-ACh]
  __int64 v124; // [xsp+18h] [xbp-A8h]
  bool v125; // [xsp+20h] [xbp-A0h]
  int v126; // [xsp+24h] [xbp-9Ch]
  __int64 v127; // [xsp+28h] [xbp-98h]
  __int64 v128; // [xsp+38h] [xbp-88h]
  __int64 v129; // [xsp+40h] [xbp-80h]
  int v131; // [xsp+5Ch] [xbp-64h]
  _QWORD *ptr; // [xsp+60h] [xbp-60h]
  __int16 v133; // [xsp+68h] [xbp-58h]
  png_byte v134; // [xsp+6Ah] [xbp-56h]

  if ( !png_ptr )
    return;
  flags = png_ptr->flags;
  if ( (flags & 0x40) != 0 )
  {
    __png_app_error(png_ptr, "invalid after png_start_read_image or png_read_update_info");
    return;
  }
  transformations = png_ptr->transformations;
  v11 = num_palette;
  png_ptr->flags = flags | 0x4000;
  png_ptr->transformations = transformations | 0x40;
  if ( !full_quantize )
  {
    v22 = __png_malloc(png_ptr, num_palette);
    full_quantize = 0;
    png_ptr->quantize_index = v22;
    if ( v11 >= 1 )
    {
      *v22 = 0;
      if ( v11 != 1 )
      {
        v23 = 1;
        do
        {
          png_ptr->quantize_index[v23] = v23;
          ++v23;
        }
        while ( v11 != v23 );
      }
    }
  }
  if ( v11 <= maximum_colors )
  {
    maximum_colors = v11;
    if ( png_ptr->palette )
      goto LABEL_123;
    goto LABEL_122;
  }
  v123 = full_quantize;
  v12 = __png_malloc(png_ptr, v11);
  v124 = v11;
  if ( !histogram )
  {
    png_ptr->index_to_palette = v12;
    v126 = maximum_colors;
    png_ptr->palette_to_index = __png_malloc(png_ptr, v11);
    if ( v11 >= 1 )
    {
      v32 = 0;
      do
      {
        png_ptr->index_to_palette[v32] = v32;
        png_ptr->palette_to_index[v32] = v32;
        ++v32;
      }
      while ( v11 != v32 );
    }
    p_index_to_palette = &png_ptr->index_to_palette;
    v33 = __png_calloc(png_ptr, 0x1808u);
    v34 = 0;
    v35 = 96;
    v125 = v11 < 1 || v123 != 0;
    v127 = 97;
    ptr = v33;
    while ( 1 )
    {
      v36 = 0;
      v128 = v11;
      v129 = v11 - 1;
      v37 = 1;
      v131 = v35;
      while ( v36 < v129 )
      {
        v38 = v37;
        if ( v11 > v36 + 1 )
        {
          v39 = v37;
          p_green = &palette[v37].green;
          v41 = &palette[v36];
          do
          {
            v42 = v41->red - *(p_green - 1);
            if ( v42 < 0 )
              v42 = *(p_green - 1) - v41->red;
            v43 = v41->green - *p_green;
            if ( v43 < 0 )
              v43 = *p_green - v41->green;
            v44 = v41->blue - p_green[1];
            v45 = v43 + v42;
            if ( v44 < 0 )
              v44 = p_green[1] - v41->blue;
            v46 = v45 + v44;
            if ( v45 + v44 <= v35 )
            {
              v34 = __png_malloc_warn(png_ptr, 0x10u);
              if ( !v34 )
              {
                v11 = v128;
                v33 = ptr;
                goto LABEL_56;
              }
              v47 = v46;
              v35 = v131;
              v48 = ptr[v47];
              v34[8] = v36;
              v34[9] = v39;
              ptr[v47] = v34;
              *v34 = v48;
            }
            LODWORD(v11) = v11 - 1;
            ++v39;
            p_green += 3;
          }
          while ( v38 != v11 );
        }
        ++v36;
        v11 = v128;
        v33 = ptr;
        v37 = v38 + 1;
        if ( !v34 )
          goto LABEL_56;
      }
      if ( v34 )
      {
        v52 = 0;
        v53 = *v33;
        if ( *v33 )
          goto LABEL_65;
LABEL_63:
        while ( ++v52 != v127 )
        {
          v53 = v33[v52];
          if ( v53 )
          {
LABEL_65:
            v54 = v11;
            while ( 1 )
            {
              v55 = *p_index_to_palette;
              v56 = *(v53 + 8);
              if ( v54 <= (*p_index_to_palette)[v56] || (v57 = *(v53 + 9), v54 <= v55[v57]) )
              {
                v11 = v54;
                if ( v54 <= v126 )
                  goto LABEL_56;
              }
              else
              {
                if ( (v54 & 1) != 0 )
                  v58 = *(v53 + 8);
                else
                  v58 = *(v53 + 9);
                v11 = v54 - 1LL;
                v59 = &palette[v11];
                v60 = v35;
                blue = v59->blue;
                LOWORD(v59) = *&v59->red;
                v62 = &palette[v55[v58]];
                v62->blue = blue;
                *&v62->red = v59;
                if ( v125 )
                {
                  v35 = v60;
                }
                else
                {
                  v63 = 0;
                  if ( (v54 & 1) != 0 )
                    v64 = v57;
                  else
                    v64 = v56;
                  v35 = v60;
                  do
                  {
                    quantize_index = png_ptr->quantize_index;
                    v66 = quantize_index[v63];
                    if ( v66 == v55[v58] )
                    {
                      quantize_index[v63] = v55[v64];
                      quantize_index = png_ptr->quantize_index;
                      v66 = quantize_index[v63];
                    }
                    if ( v11 == v66 )
                      quantize_index[v63] = (*p_index_to_palette)[v58];
                    v55 = *p_index_to_palette;
                    ++v63;
                  }
                  while ( v124 != v63 );
                }
                v55[png_ptr->palette_to_index[v11]] = v55[v58];
                png_ptr->palette_to_index[png_ptr->index_to_palette[v58]] = png_ptr->palette_to_index[v11];
                png_ptr->index_to_palette[v58] = v11;
                png_ptr->palette_to_index[v11] = v58;
                if ( v11 <= v126 )
                  goto LABEL_56;
              }
              v53 = *v53;
              v54 = v11;
              if ( !v53 )
                goto LABEL_63;
            }
          }
        }
      }
LABEL_56:
      v49 = 0;
      v50 = *v33;
      if ( *v33 )
      {
        do
        {
LABEL_59:
          v51 = *v50;
          __png_free(png_ptr, v50);
          v50 = v51;
        }
        while ( v51 );
        v34 = 0;
      }
      while ( 1 )
      {
        v33[v49++] = 0;
        if ( v49 == 769 )
          break;
        v50 = v33[v49];
        if ( v50 )
          goto LABEL_59;
      }
      v35 = v131 + 96;
      v127 += 96;
      if ( v11 <= v126 )
      {
        __png_free(png_ptr, v33);
        __png_free(png_ptr, png_ptr->palette_to_index);
        __png_free(png_ptr, png_ptr->index_to_palette);
        *p_index_to_palette = 0;
        png_ptr->palette_to_index = 0;
        maximum_colors = v126;
        goto LABEL_121;
      }
    }
  }
  v13 = v11 - 1;
  png_ptr->quantize_sort = v12;
  if ( v11 >= 1 )
  {
    *v12 = 0;
    if ( v11 != 1 )
    {
      v14 = 1;
      do
      {
        png_ptr->quantize_sort[v14] = v14;
        ++v14;
      }
      while ( v11 != v14 );
    }
  }
  v15 = v11;
  while ( v15 > maximum_colors )
  {
    if ( --v15 < 1 )
      break;
    v16 = 0;
    v17 = 1;
    do
    {
      quantize_sort = png_ptr->quantize_sort;
      v19 = quantize_sort[v16];
      v20 = quantize_sort[v16 + 1];
      v21 = v16 + 1;
      if ( histogram[v19] < histogram[v20] )
      {
        quantize_sort[v16] = v20;
        v17 = 0;
        png_ptr->quantize_sort[v16 + 1] = v19;
      }
      ++v16;
    }
    while ( v13 != v21 );
    --v13;
    if ( v17 )
      break;
  }
  if ( v123 )
  {
    if ( maximum_colors >= 1 )
    {
      v24 = png_ptr->quantize_sort;
      v25 = 0;
      do
      {
        if ( v24[v25] >= maximum_colors )
        {
          v26 = &v24[v11 - 1];
          v27 = &palette[v11];
          do
          {
            v28 = *v26--;
            --v27;
            LODWORD(v11) = v11 - 1;
          }
          while ( v28 >= maximum_colors );
          v29 = v27->blue;
          v30 = *&v27->red;
          v31 = &palette[v25];
          v31->blue = v29;
          *&v31->red = v30;
        }
        ++v25;
      }
      while ( v25 != maximum_colors );
    }
  }
  else
  {
    if ( maximum_colors >= 1 )
    {
      v67 = 0;
      v68 = v11;
      do
      {
        v69 = png_ptr->quantize_sort;
        if ( v69[v67] >= maximum_colors )
        {
          v70 = v68;
          v71 = v69 - 1;
          v72 = &palette[v68];
          do
          {
            v73 = v71[v70--];
            --v72;
          }
          while ( v73 >= maximum_colors );
          v74 = &palette[v67];
          v134 = v72->blue;
          v133 = *&v72->red;
          v75 = *&v74->red;
          v72->blue = v74->blue;
          *&v72->red = v75;
          v74->blue = v134;
          *&v74->red = v133;
          png_ptr->quantize_index[v70] = v67;
          png_ptr->quantize_index[v67] = v70;
          v68 = v70;
        }
        ++v67;
      }
      while ( v67 != maximum_colors );
    }
    if ( v11 >= 1 )
    {
      v76 = 0;
      do
      {
        v78 = png_ptr->quantize_index;
        v79 = v78[v76];
        if ( v79 >= maximum_colors )
        {
          if ( maximum_colors < 2 )
          {
            v77 = 0;
          }
          else
          {
            v77 = 0;
            v80 = &palette[v79];
            red = v80->red;
            green = v80->green;
            v83 = v80->blue;
            v84 = red - palette->red;
            v85 = green - palette->green;
            if ( v85 < 0 )
              v85 = palette->green - green;
            v86 = v83 - palette->blue;
            if ( v84 < 0 )
              v84 = palette->red - red;
            v87 = v85 + v84;
            if ( v86 < 0 )
              v86 = palette->blue - v83;
            p_blue = &palette[1].blue;
            v89 = v87 + v86;
            v90 = 1;
            do
            {
              v91 = *(p_blue - 2);
              v92 = *(p_blue - 1);
              v94 = *p_blue;
              p_blue += 3;
              v93 = v94;
              v95 = red - v91;
              if ( v95 < 0 )
                v95 = -v95;
              v96 = green - v92;
              if ( v96 < 0 )
                v96 = -v96;
              v97 = v96 + v95;
              v98 = v83 - v93;
              if ( v83 - v93 < 0 )
                v98 = v93 - v83;
              v99 = v97 + v98;
              if ( v99 < v89 )
                v77 = v90;
              ++v90;
              if ( v99 < v89 )
                v89 = v99;
            }
            while ( maximum_colors != v90 );
          }
          v78[v76] = v77;
        }
        ++v76;
      }
      while ( v76 != v11 );
    }
  }
  __png_free(png_ptr, png_ptr->quantize_sort);
  png_ptr->quantize_sort = 0;
LABEL_121:
  full_quantize = v123;
  if ( png_ptr->palette )
    goto LABEL_123;
LABEL_122:
  png_ptr->palette = palette;
LABEL_123:
  png_ptr->num_palette = maximum_colors;
  if ( full_quantize )
  {
    png_ptr->palette_lookup = __png_calloc(png_ptr, 0x8000u);
    v100 = __png_malloc(png_ptr, 0x8000u);
    __memset(v100, 255, 0x8000u);
    if ( maximum_colors >= 1 )
    {
      v101 = 0;
      v102 = maximum_colors;
      do
      {
        v103 = 0;
        v104 = &palette[v101];
        v105 = v104->green;
        v106 = v104->blue;
        v107 = v104->red >> 3;
        v108 = v105 >> 3;
        v109 = v106 >> 3;
        v110 = -(v106 >> 3);
        do
        {
          v111 = v107 - v103;
          v112 = 0;
          if ( v103 > v107 )
            v111 = v103 - v107;
          do
          {
            v113 = v112 - v108;
            if ( v112 <= v108 )
              v113 = v108 - v112;
            v114 = 0;
            v115 = v113 + v111;
            if ( v111 > v113 )
              v113 = v111;
            v116 = v109;
            do
            {
              v117 = v110 + v114;
              v118 = ((v103 << 10) | (32 * v112) | v114);
              if ( v114 <= v109 )
                v117 = v116;
              if ( v113 <= v117 )
                v119 = v117;
              else
                v119 = v113;
              v120 = v115 + v117 + v119;
              if ( v120 < v100[v118] )
              {
                palette_lookup = png_ptr->palette_lookup;
                v100[v118] = v120;
                palette_lookup[v118] = v101;
              }
              ++v114;
              --v116;
            }
            while ( v114 != 32 );
            ++v112;
          }
          while ( v112 != 32 );
          ++v103;
        }
        while ( v103 != 32 );
        ++v101;
      }
      while ( v101 != v102 );
    }
    __png_free(png_ptr, v100);
  }
}
