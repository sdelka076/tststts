//
// Group: png_read_sig
// Total functions: 2
//

//----- (000000000017FA30) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_sig(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_read_sig(png_ptr, info_ptr);
}

//----- (0000000000B035A8) ----------------------------------------------------
void __fastcall _png_read_sig(png_structrp png_ptr, png_inforp info_ptr)
{
  png_size_t sig_bytes; // x20
  png_byte *signature; // x21

  sig_bytes = png_ptr->sig_bytes;
  if ( sig_bytes <= 7 )
  {
    signature = info_ptr->signature;
    png_ptr->io_state = 17;
    __png_read_data(png_ptr, &info_ptr->signature[sig_bytes], 8 - sig_bytes);
    png_ptr->sig_bytes = 8;
    if ( __png_sig_cmp(signature, sig_bytes, 8 - sig_bytes) )
    {
      if ( sig_bytes > 3 || !__png_sig_cmp(signature, sig_bytes, 4 - sig_bytes) )
        __png_error(png_ptr, "PNG file corrupted by ASCII conversion");
      __png_error(png_ptr, "Not a PNG file");
    }
    if ( sig_bytes <= 2 )
      png_ptr->mode |= 0x1000u;
  }
}
