//
// Group: png_colorspace_sync
// Total functions: 2
//

//----- (000000000017DFF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)
{
  _png_colorspace_sync(png_ptr, info_ptr);
}

//----- (0000000000AE920C) ----------------------------------------------------
void __fastcall _png_colorspace_sync(png_const_structrp png_ptr, png_inforp info_ptr)
{
  __int128 v2; // q1
  __int128 v3; // q2
  __int128 v4; // q3
  __int128 v5; // q4

  if ( info_ptr )
  {
    v2 = *&png_ptr->colorspace.end_points_xy.greeny;
    v3 = *&png_ptr->colorspace.end_points_xy.whitey;
    v4 = *&png_ptr->colorspace.end_points_XYZ.blue_X;
    v5 = *&png_ptr->colorspace.end_points_XYZ.green_X;
    *&info_ptr->colorspace.gamma = *&png_ptr->colorspace.gamma;
    *&info_ptr->colorspace.end_points_xy.whitey = v3;
    *&info_ptr->colorspace.end_points_XYZ.blue_X = v4;
    *&info_ptr->colorspace.end_points_XYZ.green_X = v5;
    *&info_ptr->colorspace.end_points_xy.greeny = v2;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
