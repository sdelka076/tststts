//
// Group: png_chunk_unknown_handling
// Total functions: 2
//

//----- (0000000000180ED0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)
{
  return _png_chunk_unknown_handling(png_ptr, chunk_name);
}

//----- (0000000000AE8F38) ----------------------------------------------------
int __fastcall _png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)
{
  unsigned int num_chunk_list; // w10
  png_bytep chunk_list; // x9
  png_byte *v4; // x11
  unsigned __int64 v5; // x10
  int v6; // t1
  int v8; // [xsp+0h] [xbp-10h]

  _ReadStatusReg(TPIDR_EL0);
  LOBYTE(v8) = HIBYTE(chunk_name);
  BYTE1(v8) = BYTE2(chunk_name);
  BYTE2(v8) = BYTE1(chunk_name);
  HIBYTE(v8) = chunk_name;
  if ( png_ptr )
  {
    num_chunk_list = png_ptr->num_chunk_list;
    if ( num_chunk_list )
    {
      chunk_list = png_ptr->chunk_list;
      v4 = &chunk_list[5 * num_chunk_list];
      v5 = v4;
      while ( 1 )
      {
        v6 = *(v5 - 5);
        v5 -= 5LL;
        if ( v8 == v6 )
          break;
        v4 = v5;
        if ( v5 <= chunk_list )
          goto LABEL_6;
      }
      LODWORD(png_ptr) = *(v4 - 1);
    }
    else
    {
LABEL_6:
      LODWORD(png_ptr) = 0;
    }
  }
  return png_ptr;
}
