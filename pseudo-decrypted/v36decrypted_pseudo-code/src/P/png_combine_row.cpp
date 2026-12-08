//
// Group: png_combine_row
// Total functions: 2
//

//----- (0000000000181220) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)
{
  _png_combine_row(png_ptr, dp, display);
}

//----- (0000000000B06CB4) ----------------------------------------------------
void __fastcall _png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)
{
  unsigned __int64 transformed_pixel_depth; // x9
  png_bytep row_buf; // x11
  unsigned __int64 width; // x8
  png_size_t info_rowbytes; // x10
  __int64 pass; // x13
  png_bytep v8; // x19
  __int64 v9; // x10
  png_byte *v10; // x20
  char v11; // w14
  unsigned __int64 v12; // x12
  unsigned __int64 v13; // x15
  png_byte *v14; // x21
  png_byte v15; // w22
  unsigned int v16; // w23
  png_uint_32 transformations; // w14
  int v18; // w10
  size_t v19; // x8
  unsigned __int64 v20; // x10
  size_t v21; // x2
  unsigned int v22; // w15
  __int64 v23; // x11
  unsigned __int64 v24; // x10
  __int64 v25; // x9
  const png_uint_32 *v26; // x9
  __int64 v27; // x23
  png_byte *v28; // x9
  unsigned __int64 v29; // x22
  png_byte *v30; // x10
  unsigned __int64 v31; // x14
  unsigned int v32; // w24
  png_bytep v33; // x9
  __int64 v34; // x10
  png_byte *v35; // x11
  png_byte *v36; // x13
  png_byte v37; // w12
  png_byte *v38; // x12
  bool v39; // cc
  __int64 v40; // x9
  unsigned __int64 v41; // x11
  unsigned int v42; // w14
  __int64 v43; // x16
  __int64 v44; // x8
  __int64 v45; // x15
  _WORD *v46; // x12
  png_byte *v47; // x14
  unsigned __int64 v48; // x9
  __int16 v49; // t1
  unsigned __int64 v50; // x11
  int v51; // w27
  unsigned __int64 v52; // x21
  png_uint_32 v53; // w9
  int v54; // w11
  png_byte v55; // w11
  unsigned __int64 v56; // t2
  __int64 v57; // x16
  __int64 v58; // x8
  __int64 v59; // x15
  _DWORD *v60; // x12
  png_byte *v61; // x14
  unsigned __int64 v62; // x9
  int v63; // t1
  unsigned __int64 v64; // x11
  unsigned __int64 v65; // x15
  __int128 v66; // q0
  __int128 v67; // q1
  _OWORD *v68; // x16
  png_byte v69; // t1
  unsigned __int64 v70; // x15
  __int128 v71; // q0
  __int128 v72; // q1
  _OWORD *v73; // x16
  png_byte v74; // t1

  transformed_pixel_depth = png_ptr->transformed_pixel_depth;
  if ( !png_ptr->transformed_pixel_depth )
    __png_error(png_ptr, "internal row logic error");
  row_buf = png_ptr->row_buf;
  width = png_ptr->width;
  info_rowbytes = png_ptr->info_rowbytes;
  pass = png_ptr->pass;
  v8 = dp;
  if ( info_rowbytes )
  {
    if ( transformed_pixel_depth < 8 )
    {
      if ( info_rowbytes != (width * transformed_pixel_depth + 7) >> 3 )
        goto LABEL_119;
    }
    else if ( info_rowbytes != (transformed_pixel_depth >> 3) * width )
    {
LABEL_119:
      __png_error(png_ptr, "internal row size calculation error");
    }
  }
  if ( !width )
    __png_error(png_ptr, "internal row width error");
  v9 = width * transformed_pixel_depth;
  v10 = row_buf + 1;
  v11 = (width * transformed_pixel_depth) & 7;
  v12 = transformed_pixel_depth >> 3;
  if ( ((width * transformed_pixel_depth) & 7) != 0 )
  {
    v13 = v12 * width;
    if ( transformed_pixel_depth <= 7 )
      v13 = (v9 + 7) >> 3;
    v14 = &dp[v13 - 1];
    v15 = *v14;
    if ( (png_ptr->transformations & 0x10000) != 0 )
    {
      v16 = 255 << v11;
      if ( !png_ptr->interlaced )
        goto LABEL_23;
    }
    else
    {
      v16 = 0xFFu >> v11;
      if ( !png_ptr->interlaced )
        goto LABEL_23;
    }
  }
  else
  {
    v15 = 0;
    LOBYTE(v16) = 0;
    v14 = 0;
    if ( !png_ptr->interlaced )
      goto LABEL_23;
  }
  if ( pass > 5 || (transformations = png_ptr->transformations, (transformations & 2) == 0) )
  {
LABEL_23:
    v19 = v12 * width;
    v20 = (v9 + 7) >> 3;
    if ( transformed_pixel_depth <= 7 )
      v21 = v20;
    else
      v21 = v19;
    __memcpy(dp, row_buf + 1, v21);
LABEL_27:
    if ( v14 )
      *v14 = *v14 & ~v16 | v16 & v15;
    return;
  }
  if ( display != 1 )
  {
    if ( !display )
    {
      v18 = pass & 1;
      goto LABEL_31;
    }
    goto LABEL_23;
  }
  if ( (pass & 1) == 0 )
    goto LABEL_23;
  v18 = 1;
LABEL_31:
  v22 = (v18 << (3 - ((pass + 1) >> 1))) & 7;
  if ( width <= v22 )
    return;
  if ( transformed_pixel_depth <= 7 )
  {
    v23 = 1;
    if ( transformed_pixel_depth != 2 )
      v23 = 2;
    v24 = 8 / transformed_pixel_depth;
    if ( transformed_pixel_depth == 1 )
      v25 = 0;
    else
      v25 = v23;
    if ( (transformations & 0x10000) != 0 )
    {
      if ( display )
        v26 = (png_combine_row_display_mask[0][v25] + ((2 * pass) & 0x1FC));
      else
        v26 = &png_combine_row_row_mask[0][v25][png_ptr->pass];
    }
    else if ( display )
    {
      v26 = (png_combine_row_display_mask[1][v25] + ((2 * pass) & 0x1FC));
    }
    else
    {
      v26 = &png_combine_row_row_mask[1][v25][pass];
    }
    v53 = *v26;
    v54 = v53;
    if ( v53 )
    {
LABEL_85:
      if ( v54 == 255 )
        v55 = *v10;
      else
        v55 = v53 & *v10 | *v8 & ~v53;
      *v8 = v55;
    }
    while ( 1 )
    {
      v39 = width > v24;
      width -= v24;
      if ( !v39 )
        goto LABEL_27;
      HIDWORD(v56) = v53;
      LODWORD(v56) = v53;
      v53 = v56 >> 8;
      ++v8;
      ++v10;
      v54 = BYTE1(v56);
      if ( BYTE1(v56) )
        goto LABEL_85;
    }
  }
  if ( (transformed_pixel_depth & 7) != 0 )
    __png_error(png_ptr, "invalid user transform pixel depth");
  v27 = v22 * v12;
  v28 = &dp[v27];
  v29 = width * v12 - v27;
  v30 = &v10[v27];
  LODWORD(v31) = v12;
  if ( display )
  {
    v31 = (v12 << ((6 - pass) >> 1));
    if ( v29 < v31 )
      LODWORD(v31) = width * v12 - v27;
  }
  v32 = v12 << ((7 - pass) >> 1);
  switch ( v31 )
  {
    case 1:
      *v28 = *v30;
      if ( v29 > v32 )
      {
        v40 = v32 + v27;
        do
        {
          v29 -= v32;
          dp[v40] = v10[v40];
          v40 += v32;
        }
        while ( v29 > v32 );
      }
      break;
    case 2:
      while ( 1 )
      {
        v38 = &dp[v27];
        v39 = v29 > v32;
        v29 -= v32;
        *v38 = row_buf[v27 + 1];
        v38[1] = row_buf[v27 + 2];
        if ( !v39 )
          break;
        v27 += v32;
        if ( v29 <= 1 )
        {
          dp[v27] = row_buf[v27 + 1];
          return;
        }
      }
      break;
    case 3:
      *v28 = *v30;
      v28[1] = v30[1];
      v28[2] = v30[2];
      if ( v29 > v32 )
      {
        v33 = row_buf + 3;
        v34 = v32 + v27;
        do
        {
          v35 = &v33[v34];
          v36 = &dp[v34];
          v29 -= v32;
          *v36 = v33[v34 - 2];
          v37 = v33[v34 - 1];
          v34 += v32;
          v36[1] = v37;
          v36[2] = *v35;
        }
        while ( v29 > v32 );
      }
      break;
    default:
      if ( v31 <= 0xF && (v28 & 1) == 0 && (v30 & 1) == 0 )
      {
        v41 = v31;
        if ( (v31 & 1) == 0 && (v32 & 1) == 0 )
        {
          v42 = v32 - v31;
          if ( (((v30 | v32 | v28) | v41) & 3) != 0 )
          {
            v43 = v12 * width - v32 - v27;
            v44 = v42 >> 1;
            do
            {
              v45 = v43;
              v46 = v28;
              v47 = v30;
              v48 = v41;
              do
              {
                v49 = *v47;
                v47 += 2;
                v48 -= 2LL;
                *v46++ = v49;
              }
              while ( v48 );
              v39 = v29 > v32;
              v29 -= v32;
              if ( !v39 )
                return;
              v28 = &v46[v44];
              v30 = &v47[v44 * 2];
              v43 -= v32;
            }
            while ( v29 >= v41 );
            if ( v29 >= 0x20 )
            {
              if ( &v30[v29] <= v28 || &v28[v29] <= v30 )
              {
                v50 = v29 - (v29 & 0xFFFFFFFFFFFFFFE0LL);
                v30 += v29 & 0xFFFFFFFFFFFFFFE0LL;
                v28 += v29 & 0xFFFFFFFFFFFFFFE0LL;
                v65 = v45 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v66 = *&v47[v44 * 2];
                  v67 = *&v47[v44 * 2 + 16];
                  v68 = &v46[v44];
                  v65 -= 32LL;
                  v44 += 16;
                  *v68 = v66;
                  v68[1] = v67;
                }
                while ( v65 );
                if ( v29 == (v29 & 0xFFFFFFFFFFFFFFE0LL) )
                  return;
              }
              else
              {
                v50 = v29;
              }
            }
            else
            {
              v50 = v29;
            }
            do
            {
              v69 = *v30++;
              --v50;
              *v28++ = v69;
            }
            while ( v50 );
            return;
          }
          v57 = v12 * width - v32 - v27;
          v58 = v42 >> 2;
          do
          {
            v59 = v57;
            v60 = v28;
            v61 = v30;
            v62 = v41;
            do
            {
              v63 = *v61;
              v61 += 4;
              v62 -= 4LL;
              *v60++ = v63;
            }
            while ( v62 );
            v39 = v29 > v32;
            v29 -= v32;
            if ( !v39 )
              return;
            v28 = &v60[v58];
            v30 = &v61[v58 * 4];
            v57 -= v32;
          }
          while ( v29 >= v41 );
          if ( v29 >= 0x20 )
          {
            if ( &v30[v29] <= v28 || &v28[v29] <= v30 )
            {
              v64 = v29 - (v29 & 0xFFFFFFFFFFFFFFE0LL);
              v30 += v29 & 0xFFFFFFFFFFFFFFE0LL;
              v28 += v29 & 0xFFFFFFFFFFFFFFE0LL;
              v70 = v59 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v71 = *&v61[v58 * 4];
                v72 = *&v61[v58 * 4 + 16];
                v73 = &v60[v58];
                v70 -= 32LL;
                v58 += 8;
                *v73 = v71;
                v73[1] = v72;
              }
              while ( v70 );
              if ( v29 == (v29 & 0xFFFFFFFFFFFFFFE0LL) )
                return;
            }
            else
            {
              v64 = v29;
            }
          }
          else
          {
            v64 = v29;
          }
          do
          {
            v74 = *v30++;
            --v64;
            *v28++ = v74;
          }
          while ( v64 );
          return;
        }
      }
      v51 = width * v12 - v12 * v22 - v32;
      while ( 1 )
      {
        v52 = v31;
        __memcpy(&v8[v27], &v10[v27], v31);
        if ( v29 <= v32 )
          break;
        if ( v29 - v32 >= v52 )
          LODWORD(v31) = v52;
        else
          LODWORD(v31) = v51;
        v51 -= v32;
        v27 += v32;
        v29 -= v32;
      }
      break;
  }
}
