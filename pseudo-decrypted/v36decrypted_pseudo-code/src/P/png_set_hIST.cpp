//
// Group: png_set_hIST
// Total functions: 2
//

//----- (000000000017FB50) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_const_uint_16p hist)
{
  _png_set_hIST(png_ptr, info_ptr, hist);
}

//----- (0000000000B01BCC) ----------------------------------------------------
void __fastcall _png_set_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_const_uint_16p hist)
{
  const char *v5; // x1
  png_uint_16 *v7; // x0
  unsigned __int64 num_palette; // x8
  unsigned __int64 v9; // x9
  png_const_uint_16p v10; // x10
  _OWORD *v11; // x11
  unsigned __int64 v12; // x12
  __int128 v13; // q0
  __int128 v14; // q1
  __int64 v15; // x10
  png_uint_16 v16; // w11

  if ( png_ptr && info_ptr )
  {
    if ( info_ptr->num_palette - 1 >= 0x100 )
    {
      v5 = "Invalid palette size, hIST allocation skipped";
LABEL_10:
      __png_warning(png_ptr, v5);
      return;
    }
    __png_free_data(png_ptr, info_ptr, 8u, 0);
    v7 = __png_malloc_warn(png_ptr, 0x200u);
    info_ptr->hist = v7;
    if ( !v7 )
    {
      v5 = "Insufficient memory for hIST chunk data";
      goto LABEL_10;
    }
    num_palette = info_ptr->num_palette;
    info_ptr->free_me |= 8u;
    if ( !num_palette )
      goto LABEL_15;
    if ( num_palette >= 0x10 )
    {
      v9 = num_palette & 0xFFF0;
      v10 = hist + 8;
      v11 = v7 + 8;
      v12 = v9;
      do
      {
        v13 = *(v10 - 1);
        v14 = *v10;
        v10 += 16;
        v12 -= 16LL;
        *(v11 - 1) = v13;
        *v11 = v14;
        v11 += 2;
      }
      while ( v12 );
      if ( v9 == num_palette )
        goto LABEL_15;
    }
    else
    {
      v9 = 0;
    }
    do
    {
      v15 = v9;
      v16 = hist[v9++];
      v7[v15] = v16;
    }
    while ( v9 < num_palette );
LABEL_15:
    info_ptr->valid |= 0x40u;
  }
}
