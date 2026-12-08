//
// Group: png_colorspace_endpoints_match
// Total functions: 1
//

//----- (0000000000AEA418) ----------------------------------------------------
int __fastcall _png_colorspace_endpoints_match(const png_xy *xy1, const png_xy *xy2, int delta)
{
  png_fixed_point whitex; // w9
  png_fixed_point v4; // w8
  png_fixed_point whitey; // w9
  png_fixed_point v6; // w8
  png_fixed_point redy; // w9
  png_fixed_point v8; // w8
  png_fixed_point greenx; // w9
  png_fixed_point v10; // w8
  png_fixed_point greeny; // w9
  png_fixed_point v12; // w8
  png_fixed_point bluex; // w9
  png_fixed_point v14; // w8

  whitex = xy2->whitex;
  v4 = xy1->whitex;
  if ( v4 < whitex - delta )
    return 0;
  if ( v4 > whitex + delta )
    return 0;
  whitey = xy2->whitey;
  v6 = xy1->whitey;
  if ( v6 < whitey - delta )
    return 0;
  if ( v6 > whitey + delta )
    return 0;
  if ( xy1->redx < xy2->redx - delta )
    return 0;
  if ( xy1->redx > xy2->redx + delta )
    return 0;
  redy = xy2->redy;
  v8 = xy1->redy;
  if ( v8 < redy - delta )
    return 0;
  if ( v8 > redy + delta )
    return 0;
  greenx = xy2->greenx;
  v10 = xy1->greenx;
  if ( v10 < greenx - delta )
    return 0;
  if ( v10 > greenx + delta )
    return 0;
  greeny = xy2->greeny;
  v12 = xy1->greeny;
  if ( v12 < greeny - delta )
    return 0;
  if ( v12 > greeny + delta )
    return 0;
  bluex = xy2->bluex;
  v14 = xy1->bluex;
  return v14 >= bluex - delta
      && v14 <= bluex + delta
      && xy1->bluey <= xy2->bluey + delta
      && xy1->bluey >= xy2->bluey - delta;
}
