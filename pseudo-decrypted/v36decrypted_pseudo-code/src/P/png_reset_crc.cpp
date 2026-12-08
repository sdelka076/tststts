//
// Group: png_reset_crc
// Total functions: 2
//

//----- (0000000000181C90) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_reset_crc(png_structrp png_ptr)
{
  _png_reset_crc(png_ptr);
}

//----- (0000000000AE8250) ----------------------------------------------------
void __fastcall _png_reset_crc(png_structrp png_ptr)
{
  png_ptr->crc = _crc32(0, 0, 0);
}
