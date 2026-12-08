//
// Group: png_handle_as_unknown
// Total functions: 2
//

//----- (0000000000182190) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_handle_as_unknown(png_const_structrp png_ptr, png_const_bytep chunk_name)
{
  return _png_handle_as_unknown(png_ptr, chunk_name);
}

//----- (0000000000AE8EE4) ----------------------------------------------------
int __fastcall _png_handle_as_unknown(png_const_structrp png_ptr, png_const_bytep chunk_name)
{
  int result; // w0
  unsigned int num_chunk_list; // w9
  png_bytep chunk_list; // x8
  png_byte *v6; // x10
  unsigned __int64 v7; // x9
  int v8; // t1

  result = 0;
  if ( png_ptr && chunk_name )
  {
    num_chunk_list = png_ptr->num_chunk_list;
    if ( num_chunk_list )
    {
      chunk_list = png_ptr->chunk_list;
      v6 = &chunk_list[5 * num_chunk_list];
      v7 = v6;
      while ( 1 )
      {
        v8 = *(v7 - 5);
        v7 -= 5LL;
        if ( *chunk_name == v8 )
          break;
        v6 = v7;
        if ( v7 <= chunk_list )
          return 0;
      }
      return *(v6 - 1);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
