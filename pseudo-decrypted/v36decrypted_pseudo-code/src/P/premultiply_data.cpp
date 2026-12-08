//
// Group: premultiply_data
// Total functions: 1
//

//----- (0000000000AAE364) ----------------------------------------------------
void __fastcall _premultiply_data(png_structp png, png_row_infop_0 row_info, png_bytep data)
{
  png_size_t v3; // x10
  unsigned int v4; // w8
  png_byte *v5; // x10
  int v6; // w14
  unsigned int v7; // w13
  unsigned int v8; // w12
  unsigned int v9; // w11

  if ( row_info->rowbytes )
  {
    v3 = 0;
    v4 = 4;
    do
    {
      v5 = &data[v3];
      v6 = v5[3];
      if ( v5[3] )
      {
        v7 = *v5;
        v8 = v5[1];
        v9 = v5[2];
        if ( v6 != 255 )
        {
          v7 = (v7 * v6 + 128 + ((v7 * v6 + 128) >> 8)) >> 8;
          v8 = (v8 * v6 + 128 + ((v8 * v6 + 128) >> 8)) >> 8;
          v9 = (v9 * v6 + 128 + ((v9 * v6 + 128) >> 8)) >> 8;
        }
        *v5 = v9;
        v5[1] = v8;
        v5[2] = v7;
      }
      else
      {
        *v5 = 0;
      }
      v3 = v4;
      v4 += 4;
    }
    while ( row_info->rowbytes > v3 );
  }
}
