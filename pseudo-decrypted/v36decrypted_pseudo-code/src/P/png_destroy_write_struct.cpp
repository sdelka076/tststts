//
// Group: png_destroy_write_struct
// Total functions: 2
//

//----- (00000000001803D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)
{
  _png_destroy_write_struct(png_ptr_ptr, info_ptr_ptr);
}

//----- (0000000000AF8F50) ----------------------------------------------------
void __fastcall _png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr)
{
  png_struct *v2; // x19
  png_bytep prev_row; // x1

  if ( png_ptr_ptr )
  {
    v2 = *png_ptr_ptr;
    if ( *png_ptr_ptr )
    {
      __png_destroy_info_struct(*png_ptr_ptr, info_ptr_ptr);
      *png_ptr_ptr = 0;
      if ( (v2->flags & 2) != 0 )
        _deflateEnd(&v2->zstream.next_in);
      __png_free_buffer_list(v2, &v2->zbuffer_list);
      __png_free(v2, v2->row_buf);
      prev_row = v2->prev_row;
      v2->row_buf = 0;
      __png_free(v2, prev_row);
      __png_free(v2, v2->try_row);
      __png_free(v2, v2->tst_row);
      v2->prev_row = 0;
      *&v2->try_row = 0u;
      __png_free(v2, v2->chunk_list);
      v2->chunk_list = 0;
      __png_destroy_png_struct(v2);
    }
  }
}
