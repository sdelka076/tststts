//
// Group: png_read_finish_IDAT
// Total functions: 2
//

//----- (0000000000180280) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_finish_IDAT(png_structrp png_ptr)
{
  _png_read_finish_IDAT(png_ptr);
}

//----- (0000000000B079BC) ----------------------------------------------------
void __fastcall _png_read_finish_IDAT(png_structrp png_ptr)
{
  png_uint_32 flags; // w8
  png_uint_32 mode; // w9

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
