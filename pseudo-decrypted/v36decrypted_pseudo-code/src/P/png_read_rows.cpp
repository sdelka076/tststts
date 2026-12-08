//
// Group: png_read_rows
// Total functions: 1
//

//----- (0000000000AF3F64) ----------------------------------------------------
void __fastcall _png_read_rows(png_structrp png_ptr, png_bytepp row, png_bytepp display_row, png_uint_32 num_rows)
{
  png_uint_32 v4; // w19
  png_bytepp v5; // x21
  png_bytepp v6; // x22
  png_byte *v8; // x1
  png_byte *v9; // t1
  png_byte *v10; // t1
  png_byte *v11; // t1
  png_byte *v12; // t1

  if ( png_ptr )
  {
    v4 = num_rows;
    v5 = display_row;
    v6 = row;
    if ( row && display_row )
    {
      if ( num_rows )
      {
        do
        {
          v9 = *v6++;
          v8 = v9;
          v10 = *v5++;
          __png_read_row(png_ptr, v8, v10);
          --v4;
        }
        while ( v4 );
      }
    }
    else if ( row )
    {
      if ( num_rows )
      {
        do
        {
          v11 = *v6++;
          __png_read_row(png_ptr, v11, 0);
          --v4;
        }
        while ( v4 );
      }
    }
    else if ( display_row && num_rows )
    {
      do
      {
        v12 = *v5++;
        __png_read_row(png_ptr, 0, v12);
        --v4;
      }
      while ( v4 );
    }
  }
}
