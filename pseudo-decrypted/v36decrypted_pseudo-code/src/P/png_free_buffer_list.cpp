//
// Group: png_free_buffer_list
// Total functions: 2
//

//----- (00000000001823F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp *listp)
{
  _png_free_buffer_list(png_ptr, listp);
}

//----- (0000000000AEF024) ----------------------------------------------------
void __fastcall _png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp *listp)
{
  png_compression_bufferp v3; // x1
  png_compression_buffer *next; // x20

  v3 = *listp;
  if ( v3 )
  {
    *listp = 0;
    do
    {
      next = v3->next;
      __png_free(png_ptr, v3);
      v3 = next;
    }
    while ( next );
  }
}
