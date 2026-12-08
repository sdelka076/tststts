//
// Group: png_colorspace_check_xy
// Total functions: 1
//

//----- (0000000000AE9378) ----------------------------------------------------
int __fastcall _png_colorspace_check_xy(png_XYZ *XYZ, const png_xy *xy)
{
  int redx; // w10
  int result; // w0
  png_fixed_point redy; // w12
  unsigned int greenx; // w2
  png_fixed_point greeny; // w13
  unsigned int bluex; // w15
  png_fixed_point bluey; // w14
  unsigned int whitex; // w17
  png_fixed_point whitey; // w11
  unsigned int v12; // w3
  int v13; // w12
  int v14; // w16
  double v15; // d4
  double v16; // d2
  double v17; // d3
  int v18; // w4
  unsigned int v19; // w13
  int v20; // w2
  double v21; // d6
  double v22; // d3
  double v23; // d5
  int v24; // w14
  int v25; // w5
  double v26; // d5
  double v27; // d4
  int v28; // w17
  int v29; // w0
  double v30; // d7
  double v31; // d4
  int v32; // w16
  double v33; // d4
  double v34; // d6
  double v35; // d16
  int v36; // w15
  int v37; // w2
  double v38; // d2
  int v39; // w12
  double v40; // d1
  int v41; // w12
  double v42; // d1
  int v43; // w12
  double v44; // d4
  unsigned int v45; // w11
  double v46; // d4
  double v47; // d2
  bool v48; // cc
  double v49; // d1
  double v50; // d4
  unsigned int v51; // w13
  double v52; // d4
  double v53; // d3
  bool v54; // cc
  double v55; // d4
  unsigned int v56; // w11
  bool v57; // cc
  unsigned int v58; // w13
  int v59; // w13
  int v60; // w11
  double v61; // d3
  int v62; // w10
  double v63; // d3
  png_fixed_point v64; // w10
  double v65; // d2
  int v66; // w10
  double v67; // d2
  int v68; // w10
  double v69; // d2
  png_fixed_point v70; // w10
  double v71; // d1
  double v72; // d1
  int v73; // w10
  double v74; // d2
  int v75; // w10
  double v76; // d2
  png_fixed_point v77; // w9
  double v78; // d0
  png_xy xy2; // [xsp+10h] [xbp-20h] BYREF

  redx = xy->redx;
  if ( xy->redx > 0x186A0u )
    return 1;
  redy = xy->redy;
  result = 1;
  if ( (redy & 0x80000000) == 0 && redy <= 100000 - redx )
  {
    greenx = xy->greenx;
    if ( greenx > 0x186A0 )
      return 1;
    greeny = xy->greeny;
    result = 1;
    if ( greeny < 0 || greeny > (100000 - greenx) )
      return result;
    bluex = xy->bluex;
    if ( bluex > 0x186A0 )
      return 1;
    bluey = xy->bluey;
    result = 1;
    if ( bluey < 0 || bluey > (100000 - bluex) )
      return result;
    whitex = xy->whitex;
    if ( whitex > 0x186A0 )
      return 1;
    whitey = xy->whitey;
    result = 1;
    if ( whitey < 5 || whitey > (100000 - whitex) )
      return result;
    v12 = greenx - bluex;
    v13 = redy - bluey;
    v14 = 0;
    v15 = (greenx - bluex);
    v16 = v13;
    if ( greenx != bluex && v13 )
    {
      v17 = floor(v15 * v16 / 7.0 + 0.5);
      result = 2;
      if ( v17 > 2147483650.0 || v17 < -2147483650.0 )
        return result;
      v14 = v17;
    }
    v18 = greeny - bluey;
    v19 = redx - bluex;
    v20 = 0;
    v21 = v18;
    v22 = (redx - bluex);
    if ( redx != bluex && v18 )
    {
      v23 = floor(v22 * v21 / 7.0 + 0.5);
      result = 2;
      if ( v23 > 2147483650.0 || v23 < -2147483650.0 )
        return result;
      v20 = v23;
    }
    v24 = whitey - bluey;
    v25 = 0;
    v26 = v24;
    if ( v12 && v24 )
    {
      v27 = floor(v15 * v26 / 7.0 + 0.5);
      result = 2;
      if ( v27 > 2147483650.0 || v27 < -2147483650.0 )
        return result;
      v25 = v27;
    }
    v28 = whitex - bluex;
    v29 = 0;
    v30 = v28;
    if ( v18 && v28 )
    {
      v31 = floor(v21 * v30 / 7.0 + 0.5);
      result = 2;
      if ( v31 > 2147483650.0 || v31 < -2147483650.0 )
        return result;
      v29 = v31;
    }
    if ( v25 == v29 )
      return 1;
    v32 = v14 - v20;
    v33 = whitey;
    v34 = v32;
    if ( !v32 )
      return 1;
    v35 = floor(v33 * v34 / (v25 - v29) + 0.5);
    result = 1;
    if ( v35 > 2147483650.0 || v35 < -2147483650.0 )
      return result;
    v36 = v35;
    if ( v35 <= whitey )
      return 1;
    v37 = 0;
    if ( v13 && v28 )
    {
      v38 = floor(v16 * v30 / 7.0 + 0.5);
      result = 2;
      if ( v38 > 2147483650.0 || v38 < -2147483650.0 )
        return result;
      v37 = v38;
    }
    v39 = 0;
    if ( v19 && v24 )
    {
      v40 = floor(v22 * v26 / 7.0 + 0.5);
      result = 2;
      if ( v40 > 2147483650.0 || v40 < -2147483650.0 )
        return result;
      v39 = v40;
    }
    v41 = v37 - v39;
    if ( !v41 )
      return 1;
    v42 = floor(v33 * v34 / v41 + 0.5);
    result = 1;
    if ( v42 > 2147483650.0 || v42 < -2147483650.0 )
      return result;
    v43 = v42;
    if ( v42 <= whitey )
      return 1;
    v44 = 1.0e10 / v33 + 0.5;
    v45 = vcvtmd_s64_f64(v44);
    v46 = floor(v44);
    v47 = v36;
    v48 = v46 < -2147483650.0 || v46 > 2147483650.0;
    v49 = v43;
    v50 = 1.0e10 / v47 + 0.5;
    v51 = vcvtmd_s64_f64(v50);
    v52 = floor(v50);
    v53 = 1.0e10 / v43 + 0.5;
    if ( v48 )
      v45 = 0;
    v54 = v52 < -2147483650.0 || v52 > 2147483650.0;
    v55 = floor(v53);
    if ( v54 )
      v51 = 0;
    v56 = v45 - v51;
    v57 = v55 < -2147483650.0 || v55 > 2147483650.0;
    v58 = vcvtmd_s64_f64(v53);
    v59 = v57 ? 0 : -v58;
    v60 = v59 + v56;
    if ( v60 < 1 || !v36 )
      return 1;
    if ( redx )
    {
      v61 = floor(redx * 100000.0 / v47 + 0.5);
      result = 1;
      if ( v61 > 2147483650.0 || v61 < -2147483650.0 )
        return result;
      redx = v61;
    }
    XYZ->red_X = redx;
    v62 = xy->redy;
    if ( v62 )
    {
      v63 = floor(v62 * 100000.0 / v47 + 0.5);
      result = 1;
      if ( v63 > 2147483650.0 || v63 < -2147483650.0 )
        return result;
      v62 = v63;
    }
    XYZ->red_Y = v62;
    v64 = 100000 - xy->redx - xy->redy;
    if ( v64 )
    {
      v65 = floor(v64 * 100000.0 / v47 + 0.5);
      result = 1;
      if ( v65 > 2147483650.0 || v65 < -2147483650.0 )
        return result;
      v64 = v65;
    }
    XYZ->red_Z = v64;
    if ( !v43 )
      return 1;
    v66 = xy->greenx;
    if ( v66 )
    {
      v67 = floor(v66 * 100000.0 / v49 + 0.5);
      result = 1;
      if ( v67 > 2147483650.0 || v67 < -2147483650.0 )
        return result;
      v66 = v67;
    }
    XYZ->green_X = v66;
    v68 = xy->greeny;
    if ( v68 )
    {
      v69 = floor(v68 * 100000.0 / v49 + 0.5);
      result = 1;
      if ( v69 > 2147483650.0 || v69 < -2147483650.0 )
        return result;
      v68 = v69;
    }
    XYZ->green_Y = v68;
    v70 = 100000 - xy->greenx - xy->greeny;
    if ( v70 )
    {
      v71 = floor(v70 * 100000.0 / v49 + 0.5);
      result = 1;
      if ( v71 > 2147483650.0 || v71 < -2147483650.0 )
        return result;
      v70 = v71;
    }
    XYZ->green_Z = v70;
    v72 = v60;
    v73 = xy->bluex;
    if ( v73 )
    {
      v74 = floor(v72 * v73 / 100000.0 + 0.5);
      result = 1;
      if ( v74 > 2147483650.0 || v74 < -2147483650.0 )
        return result;
      v73 = v74;
    }
    XYZ->blue_X = v73;
    v75 = xy->bluey;
    if ( v75 )
    {
      v76 = floor(v72 * v75 / 100000.0 + 0.5);
      result = 1;
      if ( v76 > 2147483650.0 || v76 < -2147483650.0 )
        return result;
      v75 = v76;
    }
    XYZ->blue_Y = v75;
    v77 = 100000 - xy->bluex - xy->bluey;
    if ( !v77 )
      goto LABEL_113;
    v78 = floor(v72 * v77 / 100000.0 + 0.5);
    result = 1;
    if ( v78 <= 2147483650.0 && v78 >= -2147483650.0 )
    {
      v77 = v78;
LABEL_113:
      XYZ->blue_Z = v77;
      result = _png_xy_from_XYZ(&xy2, XYZ);
      if ( !result )
        return _png_colorspace_endpoints_match(xy, &xy2, 5) == 0;
    }
  }
  return result;
}
// AE95F8: conditional instruction was optimized away because w11.4>=5
// AE9698: conditional instruction was optimized away because w16.4!=0
