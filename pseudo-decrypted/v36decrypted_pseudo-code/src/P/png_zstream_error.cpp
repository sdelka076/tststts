//
// Group: png_zstream_error
// Total functions: 2
//

//----- (000000000017EC20) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_zstream_error(png_structrp png_ptr, int ret)
{
  _png_zstream_error(png_ptr, ret);
}

//----- (0000000000AE8FF0) ----------------------------------------------------
void __fastcall _png_zstream_error(png_structrp png_ptr, int ret)
{
  if ( !png_ptr->zstream.msg )
  {
    if ( (ret + 7) > 9 )
      png_ptr->zstream.msg = "unexpected zlib return code";
    else
      png_ptr->zstream.msg = off_D85A28[ret + 7];
  }
}
// D85A28: using guessed type char *off_D85A28[2];
