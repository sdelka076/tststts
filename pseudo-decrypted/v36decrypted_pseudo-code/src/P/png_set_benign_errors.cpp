//
// Group: png_set_benign_errors
// Total functions: 2
//

//----- (0000000000181510) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_benign_errors(png_structrp png_ptr, int allowed)
{
  _png_set_benign_errors(png_ptr, allowed);
}

//----- (0000000000B03398) ----------------------------------------------------
void __fastcall _png_set_benign_errors(png_structrp png_ptr, int allowed)
{
  png_uint_32 flags; // w8
  unsigned int v3; // w9
  png_uint_32 v4; // w8

  flags = png_ptr->flags;
  v3 = flags & 0xFF8FFFFF;
  v4 = flags | 0x700000;
  if ( !allowed )
    v4 = v3;
  png_ptr->flags = v4;
}
