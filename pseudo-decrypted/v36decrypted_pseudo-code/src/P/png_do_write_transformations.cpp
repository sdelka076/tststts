//
// Group: png_do_write_transformations
// Total functions: 2
//

//----- (0000000000180580) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_write_transformations(png_structrp png_ptr, png_row_infop_0 row_info)
{
  _png_do_write_transformations(png_ptr, row_info);
}

//----- (0000000000AFF704) ----------------------------------------------------
void __fastcall _png_do_write_transformations(png_structrp png_ptr, png_row_infop_0 row_info)
{
  png_uint_32 transformations; // w8
  png_user_transform_ptr write_user_transform_fn; // x9
  int bit_depth; // w8
  png_bytep v7; // x9
  png_uint_32 v8; // w10
  png_byte v9; // w11
  unsigned int v10; // w13
  png_bytep v11; // x12
  int v12; // t1
  char v13; // w14
  png_uint_32 width; // w10
  int v15; // w11
  int v16; // w12
  png_bytep v17; // x13
  png_uint_32 v18; // w10
  int v19; // w12
  png_bytep v20; // x13
  png_byte channels; // w10
  __int64 v22; // x9
  png_byte v23; // w8
  png_size_t v24; // x8
  int color_type; // w11
  png_bytep row_buf; // x8
  unsigned int v27; // w10
  int red; // w12
  __int64 v29; // x9
  int blue; // w13
  unsigned int v31; // w14
  unsigned __int8 *v32; // x8
  int alpha; // w11
  __int64 v34; // x12
  png_size_t rowbytes; // x9
  int gray; // w11
  int v37; // w10
  int v38; // w10
  unsigned int i; // w11
  __int64 v40; // x14
  int v41; // w15
  int v42; // w16
  unsigned __int8 v43; // w14
  unsigned int v44; // w0
  int v45; // w1
  unsigned int v46; // w2
  bool v47; // cc
  bool v48; // zf
  __int64 k; // x11
  int v50; // w14
  unsigned __int8 v51; // w12
  unsigned int v52; // w16
  int v53; // w17
  int v54; // w0
  unsigned int j; // w11
  __int64 v56; // x15
  int v57; // w14
  int v58; // w15
  unsigned int v59; // w17
  unsigned int v60; // w0
  int v61; // w1
  unsigned int v62; // w2
  int v63; // w9
  png_bytep v64; // x10
  png_bytep v65; // x8
  png_uint_32 v66; // w9
  unsigned __int64 v67; // x12
  __int64 v68; // x11
  png_uint_32 v69; // w9
  unsigned __int64 v70; // x12
  __int64 v71; // x11
  __int16 v72; // w10
  __int16 v73; // w12
  png_byte v74; // w13
  __int16 v75; // w14
  unsigned __int64 v76; // x12
  __int64 v77; // x11
  char *v78; // x10
  __int64 v79; // x13
  int v80; // w9
  __int16 v81; // w11
  png_byte v82; // w12
  char *v83; // x10
  __int64 v84; // x13
  int v85; // w9
  png_byte v86; // w11
  char *v87; // x10
  __int64 v88; // x13
  int v89; // w9
  __int16 v90; // w11
  int v91; // w9
  png_bytep v92; // x10
  png_bytep v93; // x8
  png_uint_32 v94; // w9
  __int64 v95; // x12
  __int64 v96; // x11
  __int64 v97; // x11
  png_uint_32 v98; // w9
  __int64 v99; // x12
  __int64 v100; // x11
  __int64 v101; // x11
  _BYTE *v102; // x8
  char v103; // w11
  _BYTE *v104; // x8
  char v105; // w11
  __int64 v106; // x13
  __int64 v107; // x12
  _BYTE *v108; // x10
  int8x16_t v109; // q0
  _BYTE *v110; // x2
  _BYTE *v111; // x3
  _BYTE *v112; // x4
  _BYTE *v113; // x5
  _BYTE *v114; // x6
  _BYTE *v115; // x7
  _BYTE *v116; // x22
  _BYTE *v117; // x23
  _BYTE *v118; // x8
  int v119; // w9
  __int64 v120; // x13
  __int64 v121; // x12
  _BYTE *v122; // x10
  int8x16_t v123; // q0
  _BYTE *v124; // x2
  _BYTE *v125; // x3
  _BYTE *v126; // x4
  _BYTE *v127; // x5
  _BYTE *v128; // x6
  _BYTE *v129; // x7
  _BYTE *v130; // x22
  _BYTE *v131; // x23
  int v132; // w9
  _BYTE *v133; // x8
  png_uint_32 v134; // w8
  _DWORD v135[4]; // [xsp+8h] [xbp-58h]
  _DWORD v136[4]; // [xsp+18h] [xbp-48h]
  __int64 v137; // [xsp+28h] [xbp-38h]
  int8x16x2_t v138; // 0:kr00_32.32
  int8x16x2_t v139; // 0:kr20_32.32
  int8x16x2_t v140; // 0:q0.16,16:q1.16
  int8x16x2_t v141; // 0:q3.16,16:q4.16
  int8x16x4_t v142; // 0:q0.16,16:q1.16,32:q2.16,48:q3.16
  int8x16x4_t v143; // 0:q0.16,16:q1.16,32:q2.16,48:q3.16
  int8x16x4_t v144; // 0:q4.16,16:q5.16,32:q6.16,48:q7.16
  int8x16x4_t v145; // 0:q4.16,16:q5.16,32:q6.16,48:q7.16
  int8x16x4_t v146; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v147; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v148; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16
  int8x16x4_t v149; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16

  v137 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !png_ptr )
    return;
  transformations = png_ptr->transformations;
  if ( (transformations & 0x100000) != 0 )
  {
    write_user_transform_fn = png_ptr->write_user_transform_fn;
    if ( write_user_transform_fn )
    {
      write_user_transform_fn(png_ptr, row_info, png_ptr->row_buf + 1);
      transformations = png_ptr->transformations;
    }
  }
  if ( (transformations & 0x8000) == 0 )
  {
    if ( (transformations & 0x10000) == 0 )
      goto LABEL_7;
LABEL_10:
    __png_do_packswap(row_info, png_ptr->row_buf + 1);
    transformations = png_ptr->transformations;
    if ( (transformations & 4) == 0 )
      goto LABEL_44;
    goto LABEL_11;
  }
  __png_do_strip_channel(row_info, png_ptr->row_buf + 1, ((png_ptr->flags >> 7) & 1) == 0);
  transformations = png_ptr->transformations;
  if ( (transformations & 0x10000) != 0 )
    goto LABEL_10;
LABEL_7:
  if ( (transformations & 4) == 0 )
    goto LABEL_44;
LABEL_11:
  if ( row_info->bit_depth != 8 || row_info->channels != 1 )
    goto LABEL_44;
  bit_depth = png_ptr->bit_depth;
  v7 = png_ptr->row_buf + 1;
  if ( bit_depth == 4 )
  {
    width = row_info->width;
    if ( !row_info->width )
      goto LABEL_40;
    v15 = 0;
    v16 = 4;
    v17 = png_ptr->row_buf + 1;
    do
    {
      v15 |= (*v17 & 0xF) << v16;
      if ( v16 )
      {
        v16 -= 4;
      }
      else
      {
        *v7++ = v15;
        v16 = 4;
        v15 = 0;
      }
      --width;
      ++v17;
    }
    while ( width );
    if ( v16 == 4 )
      goto LABEL_40;
    goto LABEL_39;
  }
  if ( bit_depth != 2 )
  {
    if ( bit_depth == 1 )
    {
      v8 = row_info->width;
      if ( row_info->width )
      {
        v9 = 0;
        v10 = 128;
        v11 = png_ptr->row_buf + 1;
        do
        {
          while ( 1 )
          {
            v12 = *v7++;
            v13 = v12 ? v10 : 0;
            v9 |= v13;
            if ( v10 >= 2 )
              break;
            *v11++ = v9;
            v10 = 128;
            v9 = 0;
            if ( !--v8 )
              goto LABEL_24;
          }
          v10 >>= 1;
          --v8;
        }
        while ( v8 );
LABEL_24:
        if ( v10 != 128 )
          *v11 = v9;
      }
    }
    goto LABEL_40;
  }
  v18 = row_info->width;
  if ( row_info->width )
  {
    v15 = 0;
    v19 = 6;
    v20 = png_ptr->row_buf + 1;
    do
    {
      v15 |= (*v20 & 3) << v19;
      if ( v19 )
      {
        v19 -= 2;
      }
      else
      {
        *v7++ = v15;
        v19 = 6;
        v15 = 0;
      }
      --v18;
      ++v20;
    }
    while ( v18 );
    if ( v19 != 6 )
LABEL_39:
      *v7 = v15;
  }
LABEL_40:
  channels = row_info->channels;
  v22 = row_info->width;
  row_info->bit_depth = bit_depth;
  v23 = channels * bit_depth;
  row_info->pixel_depth = v23;
  if ( v23 < 8u )
    v24 = (v22 * v23 + 7) >> 3;
  else
    v24 = (v23 >> 3) * v22;
  row_info->rowbytes = v24;
  transformations = png_ptr->transformations;
LABEL_44:
  if ( (transformations & 0x10) != 0 )
  {
    __png_do_swap(row_info, png_ptr->row_buf + 1);
    transformations = png_ptr->transformations;
  }
  if ( (transformations & 8) != 0 )
  {
    color_type = row_info->color_type;
    if ( color_type != 3 )
    {
      row_buf = png_ptr->row_buf;
      v27 = row_info->bit_depth;
      if ( (color_type & 2) != 0 )
      {
        blue = png_ptr->shift.blue;
        red = png_ptr->shift.red;
        v31 = v27 - png_ptr->shift.green;
        v135[1] = png_ptr->shift.green;
        v135[2] = blue;
        v136[1] = v31;
        v136[2] = v27 - blue;
        v29 = 3;
      }
      else
      {
        red = png_ptr->shift.gray;
        v29 = 1;
      }
      v32 = row_buf + 1;
      v136[0] = v27 - red;
      v135[0] = red;
      if ( (color_type & 4) != 0 )
      {
        alpha = png_ptr->shift.alpha;
        v34 = v29;
        LODWORD(v29) = v29 + 1;
        v135[v34] = alpha;
        v136[v34] = v27 - alpha;
      }
      if ( v27 > 7 )
      {
        v48 = v27 == 8;
        v38 = row_info->width * v29;
        if ( v48 )
        {
          if ( v38 )
          {
            for ( i = 0; i != v38; ++i )
            {
              v40 = i % v29;
              v41 = v135[v40];
              v42 = v136[v40];
              v43 = 0;
              if ( v42 > -v41 )
              {
                v44 = *v32;
                v43 = 0;
                v45 = -v42;
                do
                {
                  v46 = v44 << v42;
                  v47 = v42 <= 0;
                  v42 -= v41;
                  if ( v47 )
                    v46 = v44 >> v45;
                  v43 |= v46;
                  LOBYTE(v45) = v45 + v41;
                }
                while ( v42 > -v41 );
              }
              *v32++ = v43;
            }
          }
        }
        else if ( v38 )
        {
          for ( j = 0; j != v38; ++j )
          {
            v56 = j % v29;
            v57 = v135[v56];
            v58 = v136[v56];
            v59 = 0;
            if ( v58 > -v57 )
            {
              v59 = 0;
              v60 = v32[1] | (*v32 << 8);
              v61 = -v58;
              do
              {
                v62 = v60 << v58;
                v47 = v58 <= 0;
                v58 -= v57;
                if ( v47 )
                  v62 = v60 >> v61;
                v59 |= v62;
                LOBYTE(v61) = v61 + v57;
              }
              while ( v58 > -v57 );
            }
            *v32 = bswap32(v59) >> 16;
            v32 += 2;
          }
        }
        goto LABEL_95;
      }
      rowbytes = row_info->rowbytes;
      gray = png_ptr->shift.gray;
      if ( v27 == 2 && gray == 1 )
      {
        v37 = 85;
        if ( !rowbytes )
        {
LABEL_95:
          transformations = png_ptr->transformations;
          goto LABEL_96;
        }
      }
      else
      {
        v48 = gray == 3 && v27 == 4;
        if ( v48 )
          v37 = 17;
        else
          v37 = 255;
        if ( !rowbytes )
          goto LABEL_95;
      }
      for ( k = 0; k != rowbytes; ++k )
      {
        v50 = v136[0];
        v51 = 0;
        if ( v136[0] > -v135[0] )
        {
          v52 = *v32;
          v51 = 0;
          v53 = -v136[0];
          if ( v136[0] < 1 )
          {
LABEL_81:
            v54 = (v52 >> v53) & v37;
            goto LABEL_82;
          }
          while ( 1 )
          {
            v54 = v52 << v50;
LABEL_82:
            v50 -= v135[0];
            v51 |= v54;
            LOBYTE(v53) = v53 + LOBYTE(v135[0]);
            if ( v50 <= -v135[0] )
              break;
            if ( v50 < 1 )
              goto LABEL_81;
          }
        }
        *v32++ = v51;
      }
      goto LABEL_95;
    }
  }
LABEL_96:
  if ( (transformations & 0x20000) != 0 )
  {
    v63 = row_info->color_type;
    v64 = png_ptr->row_buf;
    v65 = v64 + 1;
    if ( v63 == 4 )
    {
      v69 = row_info->width;
      if ( row_info->bit_depth == 8 )
      {
        if ( v69 )
        {
          v70 = v69 - 1 + 1LL;
          if ( v70 >= 0x20 )
          {
            v71 = v70 & 0x1FFFFFFE0LL;
            v65 += 2 * (v70 & 0x1FFFFFFE0LL);
            v83 = (v64 + 33);
            v84 = v70 & 0x1FFFFFFE0LL;
            do
            {
              v140 = vld2q_s8(v83);
              v141 = vld2q_s8(v83 - 32);
              v84 -= 32;
              v138.val[0] = v141.val[1];
              v138.val[1] = v141.val[0];
              vst2q_s8(v83 - 32, v138);
              v139.val[0] = v140.val[1];
              v139.val[1] = v140.val[0];
              vst2q_s8(v83, v139);
              v83 += 64;
            }
            while ( v84 );
            if ( v70 == v71 )
              goto LABEL_130;
          }
          else
          {
            LODWORD(v71) = 0;
          }
          v85 = v69 - v71;
          do
          {
            v86 = *v65;
            --v85;
            *v65 = v65[1];
            v65[1] = v86;
            v65 += 2;
          }
          while ( v85 );
        }
      }
      else if ( v69 )
      {
        v76 = v69 - 1 + 1LL;
        if ( v76 > 0x1F )
        {
          v77 = v76 & 0x1FFFFFFE0LL;
          v65 += 4 * (v76 & 0x1FFFFFFE0LL);
          v87 = (v64 + 65);
          v88 = v76 & 0x1FFFFFFE0LL;
          do
          {
            v143 = vld4q_s8(v87);
            v145 = vld4q_s8(v87 - 64);
            v88 -= 32;
            v147.val[0] = v143.val[2];
            v149.val[0] = v145.val[2];
            v147.val[1] = v143.val[3];
            v149.val[1] = v145.val[3];
            v147.val[2] = v143.val[0];
            v149.val[2] = v145.val[0];
            v147.val[3] = v143.val[1];
            v149.val[3] = v145.val[1];
            vst4q_s8(v87 - 64, v149);
            vst4q_s8(v87, v147);
            v87 += 128;
          }
          while ( v88 );
          if ( v76 == v77 )
            goto LABEL_130;
        }
        else
        {
          LODWORD(v77) = 0;
        }
        v89 = v69 - v77;
        do
        {
          v90 = *v65;
          --v89;
          *v65 = *(v65 + 1);
          *(v65 + 1) = v90;
          v65 += 4;
        }
        while ( v89 );
      }
    }
    else if ( v63 == 6 )
    {
      v66 = row_info->width;
      if ( row_info->bit_depth != 8 )
      {
        for ( ; v66; v65 += 8 )
        {
          v72 = *v65;
          v73 = *(v65 + 3);
          v74 = v65[5];
          v75 = *(v65 + 3);
          --v66;
          *v65 = v65[2];
          *(v65 + 1) = v73;
          v65[3] = v74;
          *(v65 + 2) = v75;
          *(v65 + 3) = v72;
        }
        goto LABEL_130;
      }
      if ( v66 )
      {
        v67 = v66 - 1 + 1LL;
        if ( v67 >= 0x20 )
        {
          v68 = v67 & 0x1FFFFFFE0LL;
          v65 += 4 * (v67 & 0x1FFFFFFE0LL);
          v78 = (v64 + 65);
          v79 = v67 & 0x1FFFFFFE0LL;
          do
          {
            v142 = vld4q_s8(v78);
            v144 = vld4q_s8(v78 - 64);
            v79 -= 32;
            v146.val[0] = v142.val[1];
            v148.val[0] = v144.val[1];
            v146.val[1] = v142.val[2];
            v148.val[1] = v144.val[2];
            v146.val[2] = v142.val[3];
            v148.val[2] = v144.val[3];
            v146.val[3] = v142.val[0];
            v148.val[3] = v144.val[0];
            vst4q_s8(v78 - 64, v148);
            vst4q_s8(v78, v146);
            v78 += 128;
          }
          while ( v79 );
          if ( v67 == v68 )
            goto LABEL_130;
        }
        else
        {
          LODWORD(v68) = 0;
        }
        v80 = v66 - v68;
        do
        {
          v81 = *(v65 + 1);
          v82 = *v65;
          --v80;
          *v65 = v65[1];
          *(v65 + 1) = v81;
          v65[3] = v82;
          v65 += 4;
        }
        while ( v80 );
      }
    }
  }
LABEL_130:
  if ( (png_ptr->transformations & 0x80000) != 0 )
  {
    v91 = row_info->color_type;
    v92 = png_ptr->row_buf;
    v93 = v92 + 1;
    if ( v91 == 4 )
    {
      v98 = row_info->width;
      if ( row_info->bit_depth == 8 )
      {
        if ( v98 )
        {
          v99 = v98 - 1;
          v100 = v99 + 1;
          if ( (v99 + 1) >= 0x11 )
          {
            v120 = v100 & 0xF;
            if ( (v100 & 0xF) == 0 )
              v120 = 16;
            v101 = v100 - v120;
            v93 += 2 * v101;
            v121 = v99 - v120 + 1;
            v122 = v92 + 16;
            do
            {
              v123 = vmvnq_s8(vld2q_s8(v122 - 14));
              v124 = v122 + 2;
              v125 = v122 + 4;
              v126 = v122 + 6;
              v127 = v122 + 8;
              v128 = v122 + 10;
              v129 = v122 + 12;
              v130 = v122 + 14;
              v131 = v122 + 16;
              v121 -= 16;
              *(v122 - 14) = v123.n128_u8[0];
              *(v122 - 12) = v123.n128_u8[1];
              *(v122 - 10) = v123.n128_u8[2];
              *(v122 - 8) = v123.n128_u8[3];
              *(v122 - 6) = v123.n128_u8[4];
              *(v122 - 4) = v123.n128_u8[5];
              *(v122 - 2) = v123.n128_u8[6];
              *v122 = v123.n128_u8[7];
              v122 += 32;
              *v124 = v123.n128_u8[8];
              *v125 = v123.n128_u8[9];
              *v126 = v123.n128_u8[10];
              *v127 = v123.n128_u8[11];
              *v128 = v123.n128_u8[12];
              *v129 = v123.n128_u8[13];
              *v130 = v123.n128_u8[14];
              *v131 = v123.n128_u8[15];
            }
            while ( v121 );
          }
          else
          {
            LODWORD(v101) = 0;
          }
          v132 = v98 - v101;
          v133 = v93 + 1;
          do
          {
            --v132;
            *v133 = ~*v133;
            v133 += 2;
          }
          while ( v132 );
        }
      }
      else if ( v98 )
      {
        v104 = v92 + 4;
        do
        {
          --v98;
          v105 = ~*v104;
          *(v104 - 1) = ~*(v104 - 1);
          *v104 = v105;
          v104 += 4;
        }
        while ( v98 );
      }
    }
    else if ( v91 == 6 )
    {
      v94 = row_info->width;
      if ( row_info->bit_depth == 8 )
      {
        if ( v94 )
        {
          v95 = v94 - 1;
          v96 = v95 + 1;
          if ( (v95 + 1) >= 0x11 )
          {
            v106 = v96 & 0xF;
            if ( (v96 & 0xF) == 0 )
              v106 = 16;
            v97 = v96 - v106;
            v93 += 4 * v97;
            v107 = v95 - v106 + 1;
            v108 = v92 + 32;
            do
            {
              v109 = vmvnq_s8(vld4q_s8(v108 - 28));
              v110 = v108 + 4;
              v111 = v108 + 8;
              v112 = v108 + 12;
              v113 = v108 + 16;
              v114 = v108 + 20;
              v115 = v108 + 24;
              v116 = v108 + 28;
              v117 = v108 + 32;
              v107 -= 16;
              *(v108 - 28) = v109.n128_u8[0];
              *(v108 - 24) = v109.n128_u8[1];
              *(v108 - 20) = v109.n128_u8[2];
              *(v108 - 16) = v109.n128_u8[3];
              *(v108 - 12) = v109.n128_u8[4];
              *(v108 - 8) = v109.n128_u8[5];
              *(v108 - 4) = v109.n128_u8[6];
              *v108 = v109.n128_u8[7];
              v108 += 64;
              *v110 = v109.n128_u8[8];
              *v111 = v109.n128_u8[9];
              *v112 = v109.n128_u8[10];
              *v113 = v109.n128_u8[11];
              *v114 = v109.n128_u8[12];
              *v115 = v109.n128_u8[13];
              *v116 = v109.n128_u8[14];
              *v117 = v109.n128_u8[15];
            }
            while ( v107 );
          }
          else
          {
            LODWORD(v97) = 0;
          }
          v118 = v93 + 3;
          v119 = v94 - v97;
          do
          {
            --v119;
            *v118 = ~*v118;
            v118 += 4;
          }
          while ( v119 );
        }
      }
      else if ( v94 )
      {
        v102 = v92 + 8;
        do
        {
          --v94;
          v103 = ~*v102;
          *(v102 - 1) = ~*(v102 - 1);
          *v102 = v103;
          v102 += 8;
        }
        while ( v94 );
      }
    }
  }
  v134 = png_ptr->transformations;
  if ( (v134 & 1) != 0 )
  {
    __png_do_bgr(row_info, png_ptr->row_buf + 1);
    v134 = png_ptr->transformations;
  }
  if ( (v134 & 0x20) != 0 )
    __png_do_invert(row_info, png_ptr->row_buf + 1);
}
