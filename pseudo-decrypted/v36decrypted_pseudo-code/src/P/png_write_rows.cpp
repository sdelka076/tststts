//
// Group: png_write_rows
// Total functions: 1
//

//----- (0000000000AF8A9C) ----------------------------------------------------
void __fastcall _png_write_rows(png_structrp png_ptr, png_bytepp row, png_uint_32 num_rows)
{
  png_uint_32 i; // w19
  const png_byte *v6; // t1

  if ( png_ptr )
  {
    for ( i = num_rows; i; --i )
    {
      v6 = *row++;
      __png_write_row(png_ptr, v6);
    }
  }
}
