//
// Group: png_destroy_read_struct
// Total functions: 2
//

//----- (0000000000181720) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_destroy_read_struct(
        png_structpp png_ptr_ptr,
        png_infopp info_ptr_ptr,
        png_infopp end_info_ptr_ptr)
{
  _png_destroy_read_struct(png_ptr_ptr, info_ptr_ptr, end_info_ptr_ptr);
}

//----- (0000000000AF4694) ----------------------------------------------------
void __fastcall _png_destroy_read_struct(
        png_structpp png_ptr_ptr,
        png_infopp info_ptr_ptr,
        png_infopp end_info_ptr_ptr)
{
  png_struct *v3; // x19
  png_bytep big_prev_row; // x1
  png_bytep read_buffer; // x1
  png_bytep palette_lookup; // x1
  png_bytep quantize_index; // x1
  png_uint_32 free_me; // w8
  unsigned int v11; // w9
  png_byte *data; // x1
  png_bytep chunk_list; // x1

  if ( png_ptr_ptr )
  {
    v3 = *png_ptr_ptr;
    if ( *png_ptr_ptr )
    {
      __png_destroy_info_struct(*png_ptr_ptr, end_info_ptr_ptr);
      __png_destroy_info_struct(v3, info_ptr_ptr);
      *png_ptr_ptr = 0;
      __png_destroy_gamma_table(v3);
      __png_free(v3, v3->big_row_buf);
      big_prev_row = v3->big_prev_row;
      v3->big_row_buf = 0;
      __png_free(v3, big_prev_row);
      read_buffer = v3->read_buffer;
      v3->big_prev_row = 0;
      __png_free(v3, read_buffer);
      palette_lookup = v3->palette_lookup;
      v3->read_buffer = 0;
      __png_free(v3, palette_lookup);
      quantize_index = v3->quantize_index;
      v3->palette_lookup = 0;
      __png_free(v3, quantize_index);
      free_me = v3->free_me;
      v3->quantize_index = 0;
      if ( (free_me & 0x1000) != 0 )
      {
        __png_zfree(v3, v3->palette);
        free_me = v3->free_me;
        v3->palette = 0;
      }
      v11 = free_me & 0xFFFFEFFF;
      v3->free_me = free_me & 0xFFFFEFFF;
      if ( (free_me & 0x2000) != 0 )
      {
        __png_free(v3, v3->trans_alpha);
        v11 = v3->free_me;
        v3->trans_alpha = 0;
      }
      v3->free_me = v11 & 0xFFFFDFFF;
      _inflateEnd_0(&v3->zstream.next_in);
      __png_free(v3, v3->save_buffer);
      data = v3->unknown_chunk.data;
      v3->save_buffer = 0;
      __png_free(v3, data);
      chunk_list = v3->chunk_list;
      v3->unknown_chunk.data = 0;
      __png_free(v3, chunk_list);
      v3->chunk_list = 0;
      __png_destroy_png_struct(v3);
    }
  }
}
