//
// Group: png_set_bKGD
// Total functions: 2
//

//----- (000000000017F160) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_16p background)
{
  _png_set_bKGD(png_ptr, info_ptr, background);
}

//----- (0000000000B01660) ----------------------------------------------------
void __fastcall _png_set_bKGD(png_const_structrp png_ptr, png_inforp info_ptr, png_const_color_16p background)
{
  png_uint_32 valid; // w10
  __int64 v4; // x9

  if ( png_ptr && info_ptr )
  {
    if ( background )
    {
      valid = info_ptr->valid;
      v4 = *&background->index;
      info_ptr->background.gray = background->gray;
      *&info_ptr->background.index = v4;
      info_ptr->valid = valid | 0x20;
    }
  }
}
