//
// Group: png_do_packswap
// Total functions: 2
//

//----- (0000000000181990) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_do_packswap(png_row_infop_0 row_info, png_bytep row)
{
  _png_do_packswap(row_info, row);
}

//----- (0000000000AEE5D8) ----------------------------------------------------
void __fastcall _png_do_packswap(png_row_infop_0 row_info, png_bytep row)
{
  unsigned int bit_depth; // w9
  signed __int64 rowbytes; // x8
  const png_byte *v4; // x9
  png_byte *v5; // x8

  bit_depth = row_info->bit_depth;
  if ( bit_depth <= 7 )
  {
    rowbytes = row_info->rowbytes;
    switch ( bit_depth )
    {
      case 1u:
        v4 = onebppswaptable;
        if ( rowbytes < 1 )
          return;
        break;
      case 4u:
        v4 = fourbppswaptable;
        if ( rowbytes < 1 )
          return;
        break;
      case 2u:
        v4 = twobppswaptable;
        if ( rowbytes < 1 )
          return;
        break;
      default:
        return;
    }
    v5 = &row[rowbytes];
    do
    {
      *row = v4[*row];
      ++row;
    }
    while ( row < v5 );
  }
}
