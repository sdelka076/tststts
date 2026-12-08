//
// Group: png_set_interlace_handling
// Total functions: 2
//

//----- (0000000000180000) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_set_interlace_handling(png_structrp png_ptr)
{
  return _png_set_interlace_handling(png_ptr);
}

//----- (0000000000AEE2A0) ----------------------------------------------------
int __fastcall _png_set_interlace_handling(png_structrp png_ptr)
{
  if ( !png_ptr || !png_ptr->interlaced )
    return 1;
  png_ptr->transformations |= 2u;
  return 7;
}
