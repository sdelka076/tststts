//
// Group: png_set_rows
// Total functions: 1
//

//----- (0000000000B03258) ----------------------------------------------------
void __fastcall _png_set_rows(png_const_structrp png_ptr, png_inforp info_ptr, png_bytepp row_pointers)
{
  png_byte **v4; // x8

  if ( png_ptr && info_ptr )
  {
    v4 = info_ptr->row_pointers;
    if ( v4 && v4 != row_pointers )
      __png_free_data(png_ptr, info_ptr, 0x40u, 0);
    info_ptr->row_pointers = row_pointers;
    if ( row_pointers )
      info_ptr->valid |= 0x8000u;
  }
}
