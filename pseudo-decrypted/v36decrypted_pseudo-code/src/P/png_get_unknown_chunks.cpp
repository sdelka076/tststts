//
// Group: png_get_unknown_chunks
// Total functions: 1
//

//----- (0000000000AEE148) ----------------------------------------------------
int __fastcall _png_get_unknown_chunks(png_const_structrp png_ptr, png_inforp info_ptr, png_unknown_chunkpp unknowns)
{
  int result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( unknowns )
    {
      *unknowns = info_ptr->unknown_chunks;
      return info_ptr->unknown_chunks_num;
    }
  }
  return result;
}
