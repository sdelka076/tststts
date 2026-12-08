//
// Group: png_info_init_3
// Total functions: 1
//

//----- (0000000000AE8A60) ----------------------------------------------------
void __fastcall _png_info_init_3(png_infopp ptr_ptr, png_size_t png_info_struct_size)
{
  png_info *v3; // x0

  v3 = *ptr_ptr;
  if ( v3 )
  {
    if ( png_info_struct_size <= 0x157 )
    {
      *ptr_ptr = 0;
      __free(v3);
      v3 = __png_malloc_base(0, 0x158u);
      if ( !v3 )
        return;
      *ptr_ptr = v3;
    }
    v3->row_pointers = 0;
    *&v3->splt_palettes = 0u;
    *&v3->scal_s_width = 0u;
    *&v3->pcal_params = 0u;
    *&v3->unknown_chunks = 0u;
    *&v3->hist = 0u;
    *&v3->pcal_X0 = 0u;
    *&v3->background.blue = 0u;
    *&v3->x_pixels_per_unit = 0u;
    *&v3->sig_bit.red = 0u;
    *&v3->trans_color.index = 0u;
    *&v3->iccp_proflen = 0u;
    *&v3->text = 0u;
    *&v3->colorspace.end_points_XYZ.blue_X = 0u;
    *&v3->iccp_name = 0u;
    *&v3->colorspace.end_points_xy.whitex = 0u;
    *&v3->colorspace.end_points_XYZ.red_Z = 0u;
    *&v3->signature[4] = 0u;
    *&v3->colorspace.end_points_xy.greenx = 0u;
    *&v3->rowbytes = 0u;
    *&v3->num_palette = 0u;
    *&v3->width = 0u;
  }
}
