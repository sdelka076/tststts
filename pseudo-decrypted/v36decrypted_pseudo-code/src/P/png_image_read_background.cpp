//
// Group: png_image_read_background
// Total functions: 1
//

//----- (0000000000AF7AB8) ----------------------------------------------------
int __fastcall _png_image_read_background(png_voidp argument)
{
  png_const_structrp **v1; // x19
  png_struct **v2; // x8
  png_struct *v3; // x20
  png_uint_32 transformations; // w9
  const png_info *v5; // x21
  int v6; // w9
  int interlaced; // w8
  int v8; // w10
  int bit_depth; // w10
  unsigned int v10; // w11
  __int64 v11; // x27
  char v12; // w12
  unsigned int v13; // w8
  unsigned int v14; // w25
  unsigned int v15; // w9
  __int64 v16; // x9
  __int64 v17; // x19
  __int64 v18; // x22
  __int64 v19; // x23
  png_byte *v20; // x21
  __int64 v21; // x9
  _BYTE *v22; // x10
  unsigned __int64 v23; // x8
  _BYTE *v24; // x9
  __int64 v25; // x12
  unsigned __int64 v26; // x11
  __int64 v27; // x19
  png_byte *v28; // x21
  __int64 v29; // x9
  _BYTE *v30; // x10
  unsigned __int64 v31; // x8
  _BYTE *v32; // x9
  __int64 v33; // x12
  unsigned __int64 v34; // x11
  int v35; // w22
  unsigned int v36; // w12
  int v37; // w9
  bool v38; // zf
  _BOOL8 v39; // x9
  __int64 v40; // x26
  __int64 v41; // x11
  int v42; // w9
  int v43; // w10
  int v44; // w8
  unsigned int v45; // w11
  char v46; // w12
  int v47; // w11
  __int64 v48; // x21
  unsigned int v49; // w8
  unsigned int v50; // w19
  unsigned int v51; // w23
  __int64 v52; // x24
  unsigned __int64 v53; // x10
  __int64 v54; // x11
  unsigned __int16 *v55; // x8
  __int64 v56; // x13
  unsigned __int64 v57; // x9
  unsigned __int64 v58; // x10
  __int64 v59; // x11
  unsigned __int64 v60; // x12
  __int64 v61; // x13
  int v62; // w14
  unsigned int v63; // w15
  __int64 v65; // [xsp+0h] [xbp-B0h]
  __int64 v66; // [xsp+8h] [xbp-A8h]
  int v67; // [xsp+14h] [xbp-9Ch]
  int v68; // [xsp+18h] [xbp-98h]
  unsigned int v69; // [xsp+1Ch] [xbp-94h]
  unsigned __int64 v70; // [xsp+20h] [xbp-90h]
  unsigned int v71; // [xsp+28h] [xbp-88h]
  __int64 v72; // [xsp+28h] [xbp-88h]
  __int64 v73; // [xsp+30h] [xbp-80h]
  __int64 v74; // [xsp+30h] [xbp-80h]
  __int64 v75; // [xsp+38h] [xbp-78h]
  int v76; // [xsp+40h] [xbp-70h]
  __int64 v77; // [xsp+48h] [xbp-68h]
  unsigned int v78; // [xsp+54h] [xbp-5Ch]

  v1 = *argument;
  v2 = **argument;
  v3 = *v2;
  transformations = (*v2)->transformations;
  if ( (transformations & 0x600000) == 0 )
    __png_error(**v1, "lost rgb to gray");
  if ( (transformations & 0x80) != 0 )
    __png_error(**v1, "unexpected compose");
  v5 = v2[1];
  v77 = *(v1 + 3);
  v78 = *(v1 + 4);
  if ( __png_get_channels(**v1, v5) != 2 )
    __png_error(v3, "lost/gained channels");
  v6 = *(v1 + 5);
  if ( (v6 & 5) == 1 )
    __png_error(v3, "unexpected 8-bit transformation");
  interlaced = v3->interlaced;
  if ( v3->interlaced )
  {
    if ( interlaced != 1 )
      __png_error(v3, "unknown interlace type");
    v8 = 7;
  }
  else
  {
    v8 = 1;
  }
  v68 = v8;
  bit_depth = v5->bit_depth;
  if ( bit_depth != 16 )
  {
    if ( bit_depth != 8 )
      __png_error(v3, "unexpected bit depth");
    v10 = 0;
    v73 = *(argument + 7);
    v75 = *(argument + 6);
    while ( 1 )
    {
      v71 = v10;
      if ( interlaced == 1 )
      {
        v11 = ((v10 & 1) << (3 - ((v10 + 1) >> 1))) & 7;
        if ( v10 <= 1 )
          v12 = 3;
        else
          v12 = (7 - v10) >> 1;
        if ( !((v77 + ~(-1 << v12) - v11) >> v12) )
          goto LABEL_43;
        v13 = 1 << ((7 - v10) >> 1);
        v14 = (!(v10 & 1) << (3 - (v10 >> 1))) & 7;
        if ( v10 < 3 )
          v15 = 8;
        else
          v15 = 8u >> ((v10 - 1) >> 1);
        v76 = v15;
      }
      else
      {
        v14 = 0;
        v11 = 0;
        v76 = 1;
        v13 = 1;
      }
      v16 = *(argument + 4);
      if ( !v16 )
      {
        if ( v14 >= v78 )
          goto LABEL_43;
        v27 = v13;
        while ( 2 )
        {
          v28 = *(argument + 5);
          __png_read_row(v3, v28, 0);
          if ( v11 < v77 )
          {
            v29 = v75 + v73 * v14;
            v30 = v28 + 1;
            v31 = v29 + v77;
            v32 = (v29 + v11);
            v33 = v28[1];
            if ( v28[1] )
              goto LABEL_41;
            while ( 1 )
            {
              v32 += v27;
              v30 += 2;
              if ( v32 >= v31 )
                break;
              v33 = *v30;
              if ( *v30 )
              {
LABEL_41:
                v34 = *(v30 - 1);
                if ( v33 != 255 )
                {
                  v34 = png_sRGB_table[v34] * v33 + (v33 ^ 0xFF) * png_sRGB_table[*v32];
                  LODWORD(v34) = (png_sRGB_base[v34 >> 15] + (((v34 & 0x7FFF) * png_sRGB_delta[v34 >> 15]) >> 12)) >> 8;
                }
                *v32 = v34;
              }
            }
          }
          v14 += v76;
          if ( v14 >= v78 )
            goto LABEL_43;
          continue;
        }
      }
      if ( v14 < v78 )
      {
        v17 = *(v16 + 1);
        v18 = v13;
        v19 = png_sRGB_table[v17];
        do
        {
          v20 = *(argument + 5);
          __png_read_row(v3, v20, 0);
          if ( v11 < v77 )
          {
            v21 = v75 + v73 * v14;
            v22 = v20 + 1;
            v23 = v21 + v77;
            v24 = (v21 + v11);
            do
            {
              v25 = *v22;
              LOBYTE(v26) = v17;
              if ( *v22 )
              {
                v26 = *(v22 - 1);
                if ( v25 != 255 )
                {
                  v26 = (v25 ^ 0xFF) * v19 + png_sRGB_table[v26] * v25;
                  LODWORD(v26) = (png_sRGB_base[v26 >> 15] + (((v26 & 0x7FFF) * png_sRGB_delta[v26 >> 15]) >> 12)) >> 8;
                }
              }
              *v24 = v26;
              v24 += v18;
              v22 += 2;
            }
            while ( v24 < v23 );
          }
          v14 += v76;
        }
        while ( v14 < v78 );
      }
LABEL_43:
      v10 = v71 + 1;
      if ( v71 + 1 == v68 )
        return 1;
      LOBYTE(interlaced) = v3->interlaced;
    }
  }
  v35 = v6 & 1;
  v36 = 0;
  v74 = *(argument + 6);
  v37 = v6 & 0x21;
  v38 = v37 == 33;
  v72 = *(argument + 7) / 2LL;
  v39 = v37 != 33;
  v40 = ((v35 + 1) * v77);
  v41 = v38;
  v66 = 2 * v39;
  v67 = v35 + 1;
  v70 = (*(argument + 7) + (*(argument + 7) < 0)) & 0xFFFFFFFFFFFFFFFELL;
  v65 = 2 * v41;
  while ( 1 )
  {
    v69 = v36;
    if ( interlaced == 1 )
    {
      v42 = v36 - 1;
      v43 = v36 & 1;
      v44 = (7 - v36) >> 1;
      v45 = 3 - ((v36 + 1) >> 1);
      if ( v36 <= 1 )
        v46 = 3;
      else
        v46 = (7 - v36) >> 1;
      v47 = (v43 << v45) & 7;
      if ( !((v77 + ~(-1 << v46) - v47) >> v46) )
        goto LABEL_72;
      v48 = (v47 * v67);
      v49 = v67 << v44;
      v50 = ((v43 ^ 1) << (3 - (v69 >> 1))) & 7;
      v51 = v69 < 3 ? 8 : 8u >> (v42 >> 1);
    }
    else
    {
      v49 = v35 + 1;
      v48 = 0;
      v50 = 0;
      v51 = 1;
    }
    if ( v50 < v78 )
    {
      v52 = 2LL * v49;
      do
      {
        __png_read_row(v3, *(argument + 5), 0);
        if ( v48 < v40 )
        {
          v53 = v70 * v50;
          v54 = v72 * v50;
          v55 = *(argument + 5);
          v56 = v74 + 2 * v54;
          v57 = v66 + 2 * v48 + v53;
          v58 = v65 + 2 * v48 + v53;
          v59 = 2 * (v48 + v54);
          v60 = v56 + 2 * v40;
          v61 = v74;
          v62 = v55[1];
          if ( v55[1] )
          {
            while ( 1 )
            {
              v63 = *v55;
              if ( v62 != 0xFFFF )
                v63 = (v62 * v63 + 0x7FFF) / 0xFFFF;
              *(v61 + v58) = v63;
              if ( v35 )
                break;
LABEL_64:
              v61 += v52;
              v55 += 2;
              if ( v61 + v59 >= v60 )
                goto LABEL_60;
              v62 = v55[1];
              if ( !v55[1] )
                goto LABEL_70;
            }
          }
          else
          {
LABEL_70:
            *(v61 + v58) = 0;
            if ( !v35 )
              goto LABEL_64;
          }
          *(v61 + v57) = v62;
          goto LABEL_64;
        }
LABEL_60:
        v50 += v51;
      }
      while ( v50 < v78 );
    }
LABEL_72:
    v36 = v69 + 1;
    if ( v69 + 1 == v68 )
      return 1;
    LOBYTE(interlaced) = v3->interlaced;
  }
}
