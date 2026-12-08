//
// Group: png_get_signature
// Total functions: 1
//

//----- (0000000000AED7DC) ----------------------------------------------------
png_const_bytep __fastcall _png_get_signature(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  bool v2; // zf

  if ( info_ptr )
    v2 = png_ptr == 0;
  else
    v2 = 1;
  if ( v2 )
    return 0;
  else
    return info_ptr->signature;
}
