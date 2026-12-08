//
// Group: png_read_finish_row
// Total functions: 2
//

//----- (000000000017ECC0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_finish_row(png_structrp png_ptr)
{
  _png_read_finish_row(png_ptr);
}

//----- (0000000000B07A44) ----------------------------------------------------
void __fastcall _png_read_finish_row(png_structrp png_ptr)
{
  png_uint_32 num_rows; // w9
  png_uint_32 v2; // w8
  png_size_t rowbytes; // x8
  png_bytep prev_row; // x0
  png_byte pass; // w8
  unsigned int v7; // w13
  char transformations; // w17
  png_uint_32 v9; // w16
  unsigned int v10; // w15
  png_uint_32 v11; // w14
  png_uint_32 flags; // w8
  png_uint_32 mode; // w9

  num_rows = png_ptr->num_rows;
  v2 = png_ptr->row_number + 1;
  png_ptr->row_number = v2;
  if ( v2 >= num_rows )
  {
    if ( png_ptr->interlaced )
    {
      rowbytes = png_ptr->rowbytes;
      prev_row = png_ptr->prev_row;
      png_ptr->row_number = 0;
      __memset(prev_row, 0, rowbytes + 1);
      pass = png_ptr->pass;
      while ( ++pass <= 6u )
      {
        v7 = png_read_start_row_png_pass_inc[pass];
        transformations = png_ptr->transformations;
        v9 = png_ptr->width + v7 + ~png_read_start_row_png_pass_start[pass];
        png_ptr->iwidth = v9 / v7;
        if ( (transformations & 2) == 0 )
        {
          v10 = png_read_finish_row_png_pass_yinc[pass];
          v11 = png_ptr->height + v10 + ~png_read_finish_row_png_pass_ystart[pass];
          png_ptr->num_rows = v11 / v10;
          if ( v9 < v7 || v11 < v10 )
            continue;
        }
        png_ptr->pass = pass;
        return;
      }
      png_ptr->pass = pass;
    }
    if ( (png_ptr->flags & 8) == 0 )
    {
      __png_read_IDAT_data(png_ptr, 0, 0);
      flags = png_ptr->flags;
      png_ptr->zstream.next_out = 0;
      if ( (flags & 8) == 0 )
      {
        mode = png_ptr->mode;
        png_ptr->flags = flags | 8;
        png_ptr->mode = mode | 8;
      }
    }
    if ( png_ptr->zowner == 1229209940 )
    {
      png_ptr->zstream.next_in = 0;
      png_ptr->zstream.avail_in = 0;
      png_ptr->zowner = 0;
      __png_crc_finish(png_ptr, png_ptr->idat_size);
    }
  }
}
