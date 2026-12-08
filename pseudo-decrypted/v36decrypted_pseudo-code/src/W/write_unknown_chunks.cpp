//
// Group: write_unknown_chunks
// Total functions: 1
//

//----- (0000000000AF83C4) ----------------------------------------------------
void __fastcall _write_unknown_chunks(png_structrp png_ptr, png_const_inforp info_ptr, unsigned int where)
{
  __int64 unknown_chunks_num; // x8
  png_unknown_chunkp unknown_chunks; // x21
  unsigned __int8 v5; // w19
  png_unknown_chunk *v7; // x23
  png_size_t size; // x3
  int v9; // w0

  unknown_chunks_num = info_ptr->unknown_chunks_num;
  if ( unknown_chunks_num > 0 )
  {
    unknown_chunks = info_ptr->unknown_chunks;
    v5 = where;
    v7 = &unknown_chunks[unknown_chunks_num];
    do
    {
      if ( (unknown_chunks->location & v5) != 0 )
      {
        v9 = __png_handle_as_unknown(png_ptr, unknown_chunks->name);
        if ( v9 != 1 && (v9 == 3 || (unknown_chunks->name[3] & 0x20) != 0 || !v9 && png_ptr->unknown_default == 3) )
        {
          size = unknown_chunks->size;
          if ( !size )
          {
            __png_warning(png_ptr, "Writing zero-length unknown chunk");
            size = unknown_chunks->size;
          }
          __png_write_chunk(png_ptr, unknown_chunks->name, unknown_chunks->data, size);
        }
      }
      ++unknown_chunks;
    }
    while ( unknown_chunks < v7 );
  }
}
