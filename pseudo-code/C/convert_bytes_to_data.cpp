//
// Group: convert_bytes_to_data
// Total functions: 1
//

//----- (0000000000AAE3EC) ----------------------------------------------------
void __fastcall _convert_bytes_to_data(png_structp png, png_row_infop_0 row_info, png_bytep data)
{
  png_size_t v3; // x10
  unsigned int v4; // w8
  png_byte *v5; // x10
  png_byte v6; // w11
  png_byte v7; // w12

  if ( row_info->rowbytes )
  {
    v3 = 0;
    v4 = 4;
    do
    {
      v5 = &data[v3];
      v6 = v5[2];
      v7 = *v5;
      v5[3] = -1;
      *v5 = v6;
      v5[2] = v7;
      v3 = v4;
      v4 += 4;
    }
    while ( row_info->rowbytes > v3 );
  }
}
