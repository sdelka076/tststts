//
// Group: png_reset_zstream
// Total functions: 1
//

//----- (0000000000AE8FD4) ----------------------------------------------------
int __fastcall _png_reset_zstream(png_structrp png_ptr)
{
  if ( png_ptr )
    return _inflateReset(&png_ptr->zstream.next_in);
  else
    return -2;
}
