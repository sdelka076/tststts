//
// Group: png_icc_check_length
// Total functions: 2
//

//----- (0000000000181870) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_icc_check_length(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length)
{
  return _png_icc_check_length(png_ptr, colorspace, name, profile_length);
}

//----- (0000000000AEA528) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
int __fastcall _png_icc_check_length(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_uint_32 profile_length)
{
  __int64 v4; // x3
  const char *v5; // x4
  png_alloc_size_t user_chunk_malloc_max; // x8

  if ( profile_length <= 0x83 )
  {
    v4 = profile_length;
    v5 = "too short";
LABEL_6:
    _png_icc_profile_error(png_ptr, colorspace, name, *&profile_length, v5);
    return 0;
  }
  user_chunk_malloc_max = png_ptr->user_chunk_malloc_max;
  if ( user_chunk_malloc_max )
  {
    *&profile_length = profile_length;
    if ( user_chunk_malloc_max < profile_length )
    {
      v5 = "exceeds application limits";
      goto LABEL_6;
    }
  }
  return 1;
}
// AEA528: variables would overlap: w3.4 and x3.8
