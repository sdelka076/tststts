//
// Group: png_image_size
// Total functions: 1
//

//----- (0000000000AEFD00) ----------------------------------------------------
png_alloc_size_t __fastcall _png_image_size(png_structrp png_ptr)
{
  __int64 height; // x9
  png_alloc_size_t result; // x0
  png_size_t rowbytes; // x10
  unsigned __int64 width; // x10
  unsigned __int64 pixel_depth; // x8
  __int64 v7; // x12
  unsigned __int64 v8; // x11
  unsigned __int64 v9; // x12
  __int64 v10; // x12
  unsigned __int64 v11; // x12
  __int64 v12; // x12
  unsigned __int64 v13; // x12
  __int64 v14; // x12
  unsigned __int64 v15; // x12
  __int64 v16; // x12
  unsigned __int64 v17; // x12
  unsigned __int64 v18; // x12
  unsigned __int64 v19; // x12
  unsigned __int64 v20; // x8

  height = png_ptr->height;
  result = 0xFFFFFFFFLL;
  if ( !(height >> 15) )
  {
    rowbytes = png_ptr->rowbytes;
    if ( !(rowbytes >> 15) )
    {
      if ( png_ptr->interlaced )
      {
        width = png_ptr->width;
        pixel_depth = png_ptr->pixel_depth;
        v7 = (width + 7) >> 3;
        v8 = pixel_depth >> 3;
        if ( v7 )
        {
          if ( pixel_depth < 8 )
            v9 = (v7 * pixel_depth + 7) >> 3;
          else
            v9 = v8 * v7;
          result = (v9 + 1) * ((height + 7) >> 3);
        }
        else
        {
          result = 0;
        }
        v10 = (width + 3) >> 3;
        if ( v10 )
        {
          if ( pixel_depth <= 7 )
            v11 = (v10 * pixel_depth + 7) >> 3;
          else
            v11 = v8 * v10;
          result += (v11 + 1) * ((height + 7) >> 3);
        }
        v12 = (width + 3) >> 2;
        if ( v12 )
        {
          if ( pixel_depth <= 7 )
            v13 = (v12 * pixel_depth + 7) >> 3;
          else
            v13 = v8 * v12;
          result += (v13 + 1) * ((height + 3) >> 3);
        }
        v14 = (width + 1) >> 2;
        if ( v14 )
        {
          if ( pixel_depth <= 7 )
            v15 = (v14 * pixel_depth + 7) >> 3;
          else
            v15 = v8 * v14;
          result += (v15 + 1) * ((height + 3) >> 2);
        }
        v16 = (width + 1) >> 1;
        if ( v16 )
        {
          if ( pixel_depth <= 7 )
            v17 = (v16 * pixel_depth + 7) >> 3;
          else
            v17 = v8 * v16;
          result += (v17 + 1) * ((height + 1) >> 2);
        }
        v18 = width >> 1;
        if ( (width >> 1) )
        {
          if ( pixel_depth <= 7 )
            v19 = (v18 * pixel_depth + 7) >> 3;
          else
            v19 = v8 * v18;
          result += (v19 + 1) * ((height + 1) >> 1);
        }
        if ( width )
        {
          if ( pixel_depth <= 7 )
            v20 = (width * pixel_depth + 7) >> 3;
          else
            v20 = v8 * width;
          result += (v20 + 1) * (height >> 1);
        }
      }
      else
      {
        return (rowbytes + 1) * height;
      }
    }
  }
  return result;
}
