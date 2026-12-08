//
// Group: png_create_info_struct
// Total functions: 2
//

//----- (000000000017DF50) ----------------------------------------------------
// attributes: thunk
png_infop __fastcall __png_create_info_struct(png_const_structrp png_ptr)
{
  return _png_create_info_struct(png_ptr);
}

//----- (0000000000AE8598) ----------------------------------------------------
png_infop __fastcall _png_create_info_struct(png_const_structrp png_ptr)
{
  if ( png_ptr )
  {
    png_ptr = __png_malloc_base(png_ptr, 0x158u);
    if ( png_ptr )
    {
      png_ptr->write_user_transform_fn = 0;
      *&png_ptr->write_data_fn = 0u;
      *&png_ptr->io_ptr = 0u;
      *&png_ptr->jmp_buf_size = 0u;
      *&png_ptr->warning_fn = 0u;
      *&png_ptr->jmp_buf_local[30] = 0u;
      *&png_ptr->longjmp_fn = 0u;
      *&png_ptr->jmp_buf_local[26] = 0u;
      *&png_ptr->jmp_buf_local[28] = 0u;
      *&png_ptr->jmp_buf_local[22] = 0u;
      *&png_ptr->jmp_buf_local[24] = 0u;
      *&png_ptr->jmp_buf_local[18] = 0u;
      *&png_ptr->jmp_buf_local[20] = 0u;
      *&png_ptr->jmp_buf_local[14] = 0u;
      *&png_ptr->jmp_buf_local[16] = 0u;
      *&png_ptr->jmp_buf_local[10] = 0u;
      *&png_ptr->jmp_buf_local[12] = 0u;
      *&png_ptr->jmp_buf_local[6] = 0u;
      *&png_ptr->jmp_buf_local[8] = 0u;
      *&png_ptr->jmp_buf_local[2] = 0u;
      *&png_ptr->jmp_buf_local[4] = 0u;
      *png_ptr->jmp_buf_local = 0u;
    }
  }
  return png_ptr;
}
