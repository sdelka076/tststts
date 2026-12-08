//
// Group: png_image_write_main
// Total functions: 1
//

//----- (0000000000AF9900) ----------------------------------------------------
int __fastcall _png_image_write_main(png_voidp argument)
{
  _BOOL4 v2; // w20
  __int64 *v3; // x22
  __int64 v4; // x8
  unsigned int v5; // w27
  png_struct *v6; // x19
  png_info *v7; // x25
  bool v8; // w26
  png_uint_32 v9; // w2
  unsigned int v10; // w8
  int v11; // w9
  unsigned int v12; // w8
  png_uint_32 v13; // w3
  unsigned int v14; // w8
  int v15; // w4
  int v16; // w4
  unsigned int v17; // w23
  __int64 v18; // x25
  unsigned __int64 v19; // x26
  __int128 v20; // q0
  int v21; // w20
  int v22; // w28
  __int64 v23; // x3
  __int64 v24; // x9
  __int64 v25; // x17
  unsigned __int64 v26; // x8
  int v27; // w24
  png_byte *p_blue; // x12
  int v29; // w2
  _BOOL8 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x15
  unsigned __int16 *v34; // x10
  unsigned int v35; // w30
  unsigned int v36; // w7
  unsigned int v37; // w20
  int v38; // w23
  unsigned int v39; // w20
  int v40; // w20
  unsigned int v41; // w23
  unsigned __int64 v42; // x20
  unsigned __int64 v43; // x7
  unsigned __int64 v44; // x10
  int v45; // w20
  unsigned int v46; // w10
  unsigned __int64 v47; // x10
  unsigned int v48; // w10
  unsigned int v49; // w23
  unsigned __int64 v50; // x20
  unsigned int v51; // w10
  unsigned __int64 v52; // x10
  __int64 v53; // x8
  __int64 v54; // x9
  png_bytep row_buf; // x8
  __int64 width; // x8
  unsigned __int64 v57; // x9
  unsigned __int64 v58; // x8
  png_alloc_size_t_0 rowbytes; // x0
  png_voidp v60; // x23
  int (__fastcall *v61)(png_voidp); // x1
  int v62; // w22
  int v64; // w23
  __int64 v65; // x20
  const png_byte *v66; // x22
  png_structrp **v67; // [xsp+20h] [xbp-4A0h]
  _BOOL4 v68; // [xsp+2Ch] [xbp-494h]
  png_info *v69; // [xsp+30h] [xbp-490h]
  png_byte trans_alpha[16]; // [xsp+60h] [xbp-460h] BYREF
  __int128 v71; // [xsp+70h] [xbp-450h]
  __int128 v72; // [xsp+80h] [xbp-440h]
  __int128 v73; // [xsp+90h] [xbp-430h]
  __int128 v74; // [xsp+A0h] [xbp-420h]
  __int128 v75; // [xsp+B0h] [xbp-410h]
  __int128 v76; // [xsp+C0h] [xbp-400h]
  __int128 v77; // [xsp+D0h] [xbp-3F0h]
  __int128 v78; // [xsp+E0h] [xbp-3E0h]
  __int128 v79; // [xsp+F0h] [xbp-3D0h]
  __int128 v80; // [xsp+100h] [xbp-3C0h]
  __int128 v81; // [xsp+110h] [xbp-3B0h]
  __int128 v82; // [xsp+120h] [xbp-3A0h]
  __int128 v83; // [xsp+130h] [xbp-390h]
  __int128 v84; // [xsp+140h] [xbp-380h]
  __int128 v85; // [xsp+150h] [xbp-370h]
  png_color palette; // [xsp+160h] [xbp-360h] BYREF
  __int64 v87; // [xsp+460h] [xbp-60h]

  v2 = 0;
  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *argument;
  v4 = **argument;
  v5 = *(*argument + 20LL);
  v6 = *v4;
  v7 = *(v4 + 8);
  v8 = (v5 & 8) == 0;
  if ( (v5 & 8) == 0 && (v5 & 4) != 0 )
    v2 = *(argument + 8) == 0;
  __png_set_benign_errors(v6, 0);
  v9 = *(v3 + 3);
  if ( (*(v3 + 5) & 8) != 0 )
    v10 = 1;
  else
    v10 = (*(v3 + 5) & 3) + 1;
  if ( v9 > 0x7FFFFFFF / v10 )
    __png_error(**v3, "image row stride too large");
  v11 = *(argument + 4);
  v12 = v10 * v9;
  if ( !v11 )
  {
    v11 = v12;
    *(argument + 4) = v12;
  }
  if ( v11 < 0 )
    v11 = -v11;
  if ( v11 < v12 )
    __png_error(**v3, "supplied row stride too small");
  v13 = *(v3 + 4);
  if ( v13 > 0xFFFFFFFF / v12 )
    __png_error(**v3, "memory image too large");
  if ( (v5 & 8) != 0 )
  {
    if ( !*(argument + 3) || (v14 = *(v3 + 7)) == 0 )
      __png_error(**v3, "no color-map for color-mapped image");
    v68 = v2;
    if ( v14 <= 0x10 )
    {
      if ( v14 <= 4 )
      {
        if ( v14 <= 2 )
          v15 = 1;
        else
          v15 = 2;
      }
      else
      {
        v15 = 4;
      }
    }
    else
    {
      v15 = 8;
    }
    v69 = v7;
    __png_set_IHDR(v6, v7, v9, v13, v15, 3, 0, 0, 0);
    v18 = *(argument + 3);
    v19 = *(*argument + 20LL);
    *&v20 = -1;
    *(&v20 + 1) = -1;
    v21 = *(*argument + 20LL) & 0x21;
    if ( *(*argument + 28LL) >= 0x100u )
      v22 = 256;
    else
      v22 = *(*argument + 28LL);
    v67 = *argument;
    v84 = v20;
    v85 = v20;
    v82 = v20;
    v83 = v20;
    v80 = v20;
    v81 = v20;
    v78 = v20;
    v79 = v20;
    v76 = v20;
    v77 = v20;
    v74 = v20;
    v75 = v20;
    v72 = v20;
    v73 = v20;
    *trans_alpha = v20;
    v71 = v20;
    __memset(&palette, 0, 0x300u);
    if ( v22 >= 1 )
    {
      v23 = (v19 >> 3) & 2;
      v24 = v19 & 3;
      v25 = v23 | (v21 == 33);
      v26 = 0;
      v27 = 0;
      p_blue = &palette.blue;
      v29 = v24 + 1;
      v30 = v21 == 33;
      if ( v21 == 33 )
        v31 = 0;
      else
        v31 = v19 & 3;
      if ( v21 == 33 )
        v32 = 2;
      else
        v32 = 1;
      v33 = 0;
      if ( (v19 & 4) == 0 )
LABEL_48:
        __asm { BR              X7 }
      while ( 1 )
      {
        v34 = (v18 + 2 * v33);
        if ( (v29 & 1) != 0 )
        {
          if ( v24 < 2 )
          {
            v48 = (png_sRGB_base[(255 * *v34) >> 15]
                 + ((((255 * *v34) & 0x7FFF) * png_sRGB_delta[(255 * *v34) >> 15]) >> 12)) >> 8;
            *(p_blue - 1) = v48;
            *(p_blue - 2) = v48;
            *p_blue = v48;
          }
          else
          {
            v43 = 255LL * v34[v23 ^ 2];
            *p_blue = (png_sRGB_base[v43 >> 15] + (((v43 & 0x7FFF) * png_sRGB_delta[v43 >> 15]) >> 12)) >> 8;
            *(p_blue - 1) = (png_sRGB_base[(255 * v34[1]) >> 15]
                           + ((((255 * v34[1]) & 0x7FFF) * png_sRGB_delta[(255 * v34[1]) >> 15]) >> 12)) >> 8;
            v44 = 255LL * v34[v23];
            *(p_blue - 2) = (png_sRGB_base[v44 >> 15] + (((v44 & 0x7FFF) * png_sRGB_delta[v44 >> 15]) >> 12)) >> 8;
          }
          goto LABEL_46;
        }
        v35 = v34[v31];
        v36 = 0;
        v37 = 255 * v35 + 32895;
        v38 = v37 & 0xFF0000;
        if ( BYTE2(v37) && BYTE2(v37) != 255 )
          v36 = ((v35 >> 1) + 2139062400) / v35;
        v39 = HIWORD(v37);
        if ( v38 != 16711680 )
          v27 = v26 + 1;
        trans_alpha[v26] = v39;
        if ( v24 < 2 )
        {
          LOBYTE(v45) = -1;
          if ( v35 >= 0x80 )
          {
            v46 = v34[v30];
            if ( v46 < v35 )
            {
              if ( v46 )
              {
                if ( v35 > 0xFF7E )
                  v47 = 255 * v46;
                else
                  v47 = (v36 * v46 + 64) >> 7;
                v45 = (png_sRGB_base[v47 >> 15] + (((v47 & 0x7FFF) * png_sRGB_delta[v47 >> 15]) >> 12)) >> 8;
              }
              else
              {
                LOBYTE(v45) = 0;
              }
            }
          }
          *(p_blue - 1) = v45;
          *(p_blue - 2) = v45;
          *p_blue = v45;
          goto LABEL_46;
        }
        LOBYTE(v40) = -1;
        if ( v35 >= 0x80 )
        {
          v41 = v34[v25 ^ 2];
          if ( v41 < v35 )
          {
            if ( v34[v25 ^ 2] )
            {
              if ( v35 > 0xFF7E )
                v42 = 255 * v41;
              else
                v42 = (v36 * v41 + 64) >> 7;
              v40 = (png_sRGB_base[v42 >> 15] + (((v42 & 0x7FFF) * png_sRGB_delta[v42 >> 15]) >> 12)) >> 8;
            }
            else
            {
              LOBYTE(v40) = 0;
            }
          }
        }
        *p_blue = v40;
        LOBYTE(v40) = -1;
        if ( v35 >= 0x80 )
        {
          v49 = v34[v32];
          if ( v49 < v35 )
          {
            if ( v34[v32] )
            {
              if ( v35 > 0xFF7E )
                v50 = 255 * v49;
              else
                v50 = (v36 * v49 + 64) >> 7;
              v40 = (png_sRGB_base[v50 >> 15] + (((v50 & 0x7FFF) * png_sRGB_delta[v50 >> 15]) >> 12)) >> 8;
            }
            else
            {
              LOBYTE(v40) = 0;
            }
          }
        }
        *(p_blue - 1) = v40;
        LOBYTE(v40) = -1;
        if ( v35 < 0x80 )
          goto LABEL_92;
        v51 = v34[v25];
        if ( v51 >= v35 )
          goto LABEL_92;
        if ( v51 )
          break;
        *(p_blue - 2) = 0;
LABEL_46:
        ++v26;
        p_blue += 3;
        if ( v26 >= v22 )
          goto LABEL_94;
        v33 = (v33 + v29);
        if ( (v19 & 4) == 0 )
          goto LABEL_48;
      }
      if ( v35 > 0xFF7E )
        v52 = 255 * v51;
      else
        v52 = (v36 * v51 + 64) >> 7;
      v40 = (png_sRGB_base[v52 >> 15] + (((v52 & 0x7FFF) * png_sRGB_delta[v52 >> 15]) >> 12)) >> 8;
LABEL_92:
      *(p_blue - 2) = v40;
      goto LABEL_46;
    }
    v27 = 0;
LABEL_94:
    __png_set_PLTE(**v67, (*v67)[1], &palette, v22);
    if ( v27 >= 1 )
      __png_set_tRNS(**v67, (*v67)[1], trans_alpha, v27, 0);
    *(v67 + 7) = v22;
    v7 = v69;
    v8 = (v5 & 8) == 0;
    v2 = v68;
    if ( !v68 )
    {
LABEL_97:
      if ( (v3[3] & 1) != 0 )
        __png_set_gAMA_fixed(v6, v7, 45455);
      else
        __png_set_sRGB(v6, v7, 0);
      __png_write_info(v6, v7);
      v17 = v5;
      if ( (v5 & 0x10) != 0 )
        goto LABEL_101;
LABEL_26:
      if ( (v17 & 0x20) != 0 )
        goto LABEL_104;
LABEL_27:
      if ( (v5 & 8) == 0 )
        goto LABEL_110;
      goto LABEL_108;
    }
  }
  else
  {
    if ( v2 )
      v16 = 16;
    else
      v16 = 8;
    __png_set_IHDR(v6, v7, v9, v13, v16, v5 & 2 | (4 * (v5 & 1)), 0, 0, 0);
    if ( !v2 )
      goto LABEL_97;
  }
  __png_set_gAMA_fixed(v6, v7, 100000);
  if ( (v3[3] & 1) == 0 )
    __png_set_cHRM_fixed(v6, v7, 31270, 32900, 64000, 33000, 30000, 60000, 15000, 6000);
  __png_write_info(v6, v7);
  __png_set_swap(v6);
  v17 = v5;
  if ( (v5 & 0x10) == 0 )
    goto LABEL_26;
LABEL_101:
  if ( (v5 & 0xA) == 2 )
    __png_set_bgr(v6);
  v17 = v5 & 0xFFFFFFEF;
  if ( (v5 & 0x20) == 0 )
    goto LABEL_27;
LABEL_104:
  if ( (v5 & 8) == 0 && (v17 & 1) != 0 )
    __png_set_swap_alpha(v6);
  v17 &= ~0x20u;
  if ( (v5 & 8) != 0 )
  {
LABEL_108:
    if ( *(v3 + 7) <= 0x10u )
      __png_set_packing(v6);
  }
LABEL_110:
  if ( v17 >= 0x10 )
    __png_error(v6, "png_write_image: unsupported transformation");
  v53 = *(argument + 1);
  v54 = *(argument + 4) << (v8 & ((v5 & 4) >> 2));
  if ( v54 < 0 )
    v53 -= v54 * (*(v3 + 4) - 1);
  *(argument + 5) = v53;
  *(argument + 6) = v54;
  if ( v6 && (v3[3] & 2) != 0 )
  {
    row_buf = v6->row_buf;
    v6->do_filter = 8;
    if ( row_buf )
    {
      width = v6->width;
      v57 = v6->usr_bit_depth * v6->usr_channels;
      if ( v57 < 8 )
      {
        v58 = (v57 * width + 7) >> 3;
        if ( !v6->try_row )
LABEL_120:
          v6->try_row = __png_malloc(v6, v58 + 1);
      }
      else
      {
        v58 = (v57 >> 3) * width;
        if ( !v6->try_row )
          goto LABEL_120;
      }
    }
    v6->do_filter = 0;
    v6->zlib_level = 3;
  }
  if ( (~v5 & 5) == 0 && v8 || (v5 & 8) == 0 && *(argument + 8) )
  {
    rowbytes = __png_get_rowbytes(v6, v7);
    v60 = __png_malloc(v6, rowbytes);
    *(argument + 7) = v60;
    if ( v2 )
      v61 = _png_write_image_16bit;
    else
      v61 = _png_write_image_8bit;
    v62 = __png_safe_execute(v3, v61, argument);
    *(argument + 7) = 0;
    __png_free(v6, v60);
    if ( !v62 )
      return 0;
  }
  else
  {
    v64 = *(v3 + 4);
    if ( v64 )
    {
      v66 = *(argument + 5);
      v65 = *(argument + 6);
      do
      {
        __png_write_row(v6, v66);
        --v64;
        v66 += v65;
      }
      while ( v64 );
    }
  }
  __png_write_end(v6, v7);
  return 1;
}
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
