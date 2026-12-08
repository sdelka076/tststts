//
// Group: png_destroy_gamma_table
// Total functions: 2
//

//----- (000000000017E000) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_destroy_gamma_table(png_structrp png_ptr)
{
  _png_destroy_gamma_table(png_ptr);
}

//----- (0000000000AEBE3C) ----------------------------------------------------
void __fastcall _png_destroy_gamma_table(png_structrp png_ptr)
{
  png_uint_16pp gamma_16_table; // x1
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x21
  png_bytep gamma_to_1; // x1
  png_uint_16pp gamma_16_from_1; // x1
  int v8; // w8
  __int64 v9; // x20
  __int64 v10; // x21
  png_uint_16pp gamma_16_to_1; // x1
  int v12; // w8
  __int64 v13; // x20
  __int64 v14; // x21

  __png_free(png_ptr, png_ptr->gamma_table);
  gamma_16_table = png_ptr->gamma_16_table;
  png_ptr->gamma_table = 0;
  if ( gamma_16_table )
  {
    v3 = 8 - png_ptr->gamma_shift;
    if ( v3 != 31 )
    {
      v4 = 0;
      v5 = 1 << v3;
      do
      {
        __png_free(png_ptr, gamma_16_table[v4]);
        gamma_16_table = png_ptr->gamma_16_table;
        ++v4;
      }
      while ( v4 < v5 );
    }
    __png_free(png_ptr, gamma_16_table);
    png_ptr->gamma_16_table = 0;
  }
  __png_free(png_ptr, png_ptr->gamma_from_1);
  gamma_to_1 = png_ptr->gamma_to_1;
  png_ptr->gamma_from_1 = 0;
  __png_free(png_ptr, gamma_to_1);
  gamma_16_from_1 = png_ptr->gamma_16_from_1;
  png_ptr->gamma_to_1 = 0;
  if ( gamma_16_from_1 )
  {
    v8 = 8 - png_ptr->gamma_shift;
    if ( v8 != 31 )
    {
      v9 = 0;
      v10 = 1 << v8;
      do
      {
        __png_free(png_ptr, gamma_16_from_1[v9]);
        gamma_16_from_1 = png_ptr->gamma_16_from_1;
        ++v9;
      }
      while ( v9 < v10 );
    }
    __png_free(png_ptr, gamma_16_from_1);
    png_ptr->gamma_16_from_1 = 0;
  }
  gamma_16_to_1 = png_ptr->gamma_16_to_1;
  if ( gamma_16_to_1 )
  {
    v12 = 8 - png_ptr->gamma_shift;
    if ( v12 != 31 )
    {
      v13 = 0;
      v14 = 1 << v12;
      do
      {
        __png_free(png_ptr, gamma_16_to_1[v13]);
        gamma_16_to_1 = png_ptr->gamma_16_to_1;
        ++v13;
      }
      while ( v13 < v14 );
    }
    __png_free(png_ptr, gamma_16_to_1);
    png_ptr->gamma_16_to_1 = 0;
  }
}
