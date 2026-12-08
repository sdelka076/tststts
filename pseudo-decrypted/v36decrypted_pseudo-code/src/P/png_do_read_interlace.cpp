//
// Group: png_do_read_interlace
// Total functions: 2
//

//----- (0000000000180140) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_read_interlace(png_row_infop_0 row_info, png_bytep row, int pass, png_uint_32 transformations)
{
  _png_do_read_interlace(row_info, row, pass, transformations);
}

//----- (0000000000B072B4) ----------------------------------------------------
void __fastcall _png_do_read_interlace(png_row_infop_0 row_info, png_bytep row, int pass, png_uint_32 transformations)
{
  png_uint_32 width; // w8
  unsigned __int64 pixel_depth; // x9
  signed int v6; // w25
  png_uint_32 v8; // w24
  png_uint_32 v9; // w14
  png_uint_32 v10; // w15
  int v11; // w9
  int v12; // w10
  int v13; // w11
  int v14; // w12
  int v15; // w13
  int v16; // w9
  int v17; // w10
  int v18; // w12
  int v19; // w13
  int v20; // w11
  png_uint_32 v21; // w14
  int v22; // w9
  int v23; // w11
  int v24; // w10
  int v25; // w12
  size_t v26; // x20
  png_uint_32 v27; // w26
  png_byte *v28; // x21
  png_byte *v29; // x22
  signed int v30; // w28
  png_uint_32 v31; // w14
  png_byte *v32; // x15
  png_byte *v33; // x16
  signed int v34; // w0
  int v35; // w1
  bool v36; // zf
  __int64 v37; // x17
  png_uint_32 v38; // w8
  png_byte *v39; // x15
  png_byte *v40; // x16
  signed int v41; // w0
  int v42; // w1
  bool v43; // zf
  bool v44; // zf
  __int64 v45; // x15
  png_uint_32 v46; // w13
  int v47; // w8
  png_byte *v48; // x15
  png_byte *v49; // x16
  signed int v50; // w0
  int v51; // w1
  bool v52; // zf
  png_size_t v53; // x8
  _QWORD v54[2]; // [xsp+0h] [xbp-60h] BYREF

  v54[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !row_info || !row )
    return;
  width = row_info->width;
  pixel_depth = row_info->pixel_depth;
  v6 = png_do_read_interlace_png_pass_inc[pass];
  v8 = v6 * row_info->width;
  switch ( pixel_depth )
  {
    case 4:
      v21 = row_info->width & 1;
      if ( (transformations & 0x10000) != 0 )
      {
        v22 = 4;
        v24 = 0;
        v21 = !(width & 1);
        v23 = ~(4 * v8) & 4;
        v25 = -4;
        if ( !width )
          goto LABEL_64;
      }
      else
      {
        v22 = 0;
        v23 = 4 * (v8 & 1);
        v24 = 4;
        v25 = 4;
        if ( !width )
          goto LABEL_64;
      }
      v45 = (width - 1) >> 1;
      v46 = 0;
      v47 = 4 * v21;
      v48 = &row[v45];
      v49 = &row[(v8 - 1) >> 1];
      do
      {
        v50 = 0;
        v51 = (*v48 >> v47) & 0xF;
        do
        {
          v52 = v23 == v24;
          ++v50;
          *v49 = (0xF0Fu >> (4 - v23)) & *v49 | (v51 << v23);
          if ( v23 == v24 )
            v23 = v22;
          else
            v23 += v25;
          if ( v52 )
            --v49;
        }
        while ( v50 < v6 );
        ++v46;
        if ( v47 == v24 )
        {
          --v48;
          v47 = v22;
        }
        else
        {
          v47 += v25;
        }
      }
      while ( v46 < row_info->width );
      goto LABEL_64;
    case 2:
      v16 = (2 * width + 6) & 6;
      if ( (transformations & 0x10000) != 0 )
      {
        v20 = 0;
        v18 = -2;
        v19 = (2 * v8 + 6) & 6;
        v17 = 6;
        if ( !width )
          goto LABEL_64;
      }
      else
      {
        v17 = 0;
        v16 ^= 6u;
        v18 = 2;
        v19 = ~(2 * v8 + 6) & 6;
        v20 = 6;
        if ( !width )
          goto LABEL_64;
      }
      v31 = 0;
      v32 = &row[(width - 1) >> 2];
      v33 = &row[(v8 - 1) >> 2];
      do
      {
        v34 = 0;
        v35 = (*v32 >> v16) & 3;
        do
        {
          v36 = v19 == v20;
          ++v34;
          *v33 = (0x3F3Fu >> (6 - v19)) & *v33 | (v35 << v19);
          if ( v19 == v20 )
            v19 = v17;
          else
            v19 += v18;
          if ( v36 )
            --v33;
        }
        while ( v34 < v6 );
        ++v31;
        if ( v16 == v20 )
        {
          --v32;
          v16 = v17;
        }
        else
        {
          v16 += v18;
        }
      }
      while ( v31 < row_info->width );
      goto LABEL_64;
    case 1:
      v9 = width - 1;
      v10 = v8 - 1;
      v11 = (width - 1) & 7;
      if ( (transformations & 0x10000) == 0 )
      {
        v12 = 0;
        v11 ^= 7u;
        v13 = 7;
        v14 = ~v10 & 7;
        v15 = 1;
        if ( !width )
          goto LABEL_64;
LABEL_36:
        v37 = v10 >> 3;
        v38 = 0;
        v39 = &row[v9 >> 3];
        v40 = &row[v37];
        do
        {
          v41 = 0;
          v42 = (*v39 >> v11) & 1;
          do
          {
            v43 = v14 == v13;
            ++v41;
            *v40 = (0x7F7Fu >> (7 - v14)) & *v40 | (v42 << v14);
            if ( v14 == v13 )
              v14 = v12;
            else
              v14 += v15;
            if ( v43 )
              --v40;
          }
          while ( v41 < v6 );
          v44 = v11 == v13;
          ++v38;
          if ( v11 == v13 )
            v11 = v12;
          else
            v11 += v15;
          if ( v44 )
            --v39;
        }
        while ( v38 < row_info->width );
        goto LABEL_64;
      }
      v13 = 0;
      v14 = v10 & 7;
      v12 = 7;
      v15 = -1;
      if ( width )
        goto LABEL_36;
LABEL_64:
      pixel_depth = row_info->pixel_depth;
      goto LABEL_65;
  }
  if ( width )
  {
    v26 = pixel_depth >> 3;
    v27 = 0;
    v28 = &row[(v8 - 1) * (pixel_depth >> 3)];
    v29 = &row[(pixel_depth >> 3) * (width - 1)];
    do
    {
      ____memcpy_chk(v54, v29, v26, 8);
      v30 = 0;
      do
      {
        __memcpy(v28, v54, v26);
        ++v30;
        v28 -= v26;
      }
      while ( v30 < v6 );
      ++v27;
      v29 -= v26;
    }
    while ( v27 < row_info->width );
    goto LABEL_64;
  }
LABEL_65:
  row_info->width = v8;
  if ( pixel_depth < 8 )
    v53 = (pixel_depth * v8 + 7) >> 3;
  else
    v53 = (pixel_depth >> 3) * v8;
  row_info->rowbytes = v53;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
