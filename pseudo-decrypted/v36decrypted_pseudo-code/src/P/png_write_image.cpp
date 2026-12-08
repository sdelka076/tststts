//
// Group: png_write_image
// Total functions: 1
//

//----- (0000000000AF8E64) ----------------------------------------------------
void __fastcall _png_write_image(png_structrp png_ptr, png_bytepp image)
{
  int v4; // w0
  png_uint_32 height; // w8
  int v6; // w21
  int v7; // w22
  __int64 v8; // x23

  if ( png_ptr )
  {
    v4 = __png_set_interlace_handling(png_ptr);
    if ( v4 >= 1 )
    {
      height = png_ptr->height;
      v6 = v4;
      v7 = 0;
      if ( height )
        goto LABEL_6;
      while ( ++v7 != v6 )
      {
        if ( height )
        {
LABEL_6:
          v8 = 0;
          do
          {
            __png_write_row(png_ptr, image[v8]);
            height = png_ptr->height;
            ++v8;
          }
          while ( v8 < height );
        }
      }
    }
  }
}
