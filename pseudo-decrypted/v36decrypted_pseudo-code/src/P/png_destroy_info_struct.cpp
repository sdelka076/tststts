//
// Group: png_destroy_info_struct
// Total functions: 2
//

//----- (0000000000180AF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)
{
  _png_destroy_info_struct(png_ptr, info_ptr_ptr);
}

//----- (0000000000AE85EC) ----------------------------------------------------
void __fastcall _png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)
{
  png_info *v2; // x20

  if ( png_ptr && info_ptr_ptr )
  {
    v2 = *info_ptr_ptr;
    if ( *info_ptr_ptr )
    {
      *info_ptr_ptr = 0;
      __png_free_data(png_ptr, v2, 0x7FFFu, -1);
      v2->row_pointers = 0;
      *&v2->splt_palettes = 0u;
      *&v2->scal_s_width = 0u;
      *&v2->pcal_params = 0u;
      *&v2->unknown_chunks = 0u;
      *&v2->hist = 0u;
      *&v2->pcal_X0 = 0u;
      *&v2->background.blue = 0u;
      *&v2->x_pixels_per_unit = 0u;
      *&v2->sig_bit.red = 0u;
      *&v2->trans_color.index = 0u;
      *&v2->iccp_proflen = 0u;
      *&v2->text = 0u;
      *&v2->colorspace.end_points_XYZ.blue_X = 0u;
      *&v2->iccp_name = 0u;
      *&v2->colorspace.end_points_xy.whitex = 0u;
      *&v2->colorspace.end_points_XYZ.red_Z = 0u;
      *&v2->signature[4] = 0u;
      *&v2->colorspace.end_points_xy.greenx = 0u;
      *&v2->rowbytes = 0u;
      *&v2->num_palette = 0u;
      *&v2->width = 0u;
      __png_free(png_ptr, v2);
    }
  }
}
