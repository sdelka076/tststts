//
// Group: png_check_chunk_name
// Total functions: 1
//

//----- (0000000000B037A4) ----------------------------------------------------
void __fastcall _png_check_chunk_name(png_structrp png_ptr, png_uint_32 chunk_name)
{
  if ( chunk_name - 65 > 0x39
    || chunk_name - 91 <= 5
    || BYTE1(chunk_name) - 65 > 0x39
    || BYTE1(chunk_name) - 91 < 6
    || BYTE2(chunk_name) - 65 > 0x39
    || BYTE2(chunk_name) - 91 < 6
    || HIBYTE(chunk_name) - 65 > 0x39u
    || HIBYTE(chunk_name) - 91 < 6u )
  {
    __png_chunk_error(png_ptr, "invalid chunk type");
  }
}
