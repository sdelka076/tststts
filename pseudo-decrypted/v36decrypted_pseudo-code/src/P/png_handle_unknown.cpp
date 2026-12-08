//
// Group: png_handle_unknown
// Total functions: 2
//

//----- (000000000017FB70) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_unknown(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length, int keep)
{
  _png_handle_unknown(png_ptr, info_ptr, length, keep);
}

//----- (0000000000B069E4) ----------------------------------------------------
void __fastcall _png_handle_unknown(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length, int keep)
{
  int unknown_default; // w21
  int v7; // w0
  int v8; // w21
  png_byte *data; // x1
  png_uint_32 user_chunk_cache_max; // w8

  unknown_default = keep;
  if ( !png_ptr->read_user_chunk_fn )
  {
    if ( keep )
    {
      if ( keep != 3 )
      {
LABEL_9:
        if ( unknown_default != 2 || (png_ptr->chunk_name & 0x20000000) == 0 )
        {
          __png_crc_finish(png_ptr, length);
LABEL_12:
          if ( unknown_default != 2 )
            goto LABEL_27;
          goto LABEL_18;
        }
      }
    }
    else
    {
      unknown_default = png_ptr->unknown_default;
      if ( unknown_default != 3 )
        goto LABEL_9;
    }
    if ( !_png_cache_unknown_chunk(png_ptr, length) )
      goto LABEL_27;
LABEL_22:
    if ( unknown_default == 3 )
      goto LABEL_23;
    goto LABEL_12;
  }
  if ( !_png_cache_unknown_chunk(png_ptr, length) )
    goto LABEL_27;
  v7 = png_ptr->read_user_chunk_fn(png_ptr, &png_ptr->unknown_chunk);
  if ( v7 < 0 )
    __png_chunk_error(png_ptr, "error in user chunk");
  if ( v7 )
  {
    v8 = 1;
    data = png_ptr->unknown_chunk.data;
    if ( !data )
      goto LABEL_29;
LABEL_28:
    __png_free(png_ptr, data);
    goto LABEL_29;
  }
  if ( unknown_default > 1 )
    goto LABEL_22;
  if ( png_ptr->unknown_default > 1 )
  {
LABEL_18:
    if ( (png_ptr->chunk_name & 0x20000000) == 0 )
      goto LABEL_27;
    goto LABEL_23;
  }
  __png_chunk_warning(png_ptr, "Saving unknown chunk:");
  __png_app_warning(png_ptr, "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks");
  if ( (png_ptr->chunk_name & 0x20000000) == 0 )
  {
LABEL_27:
    v8 = 0;
    data = png_ptr->unknown_chunk.data;
    if ( !data )
      goto LABEL_29;
    goto LABEL_28;
  }
LABEL_23:
  user_chunk_cache_max = png_ptr->user_chunk_cache_max;
  if ( user_chunk_cache_max )
  {
    if ( user_chunk_cache_max == 1 )
      goto LABEL_27;
    if ( user_chunk_cache_max == 2 )
    {
      png_ptr->user_chunk_cache_max = 1;
      __png_chunk_benign_error(png_ptr, "no space in chunk cache");
      goto LABEL_27;
    }
    png_ptr->user_chunk_cache_max = user_chunk_cache_max - 1;
  }
  v8 = 1;
  __png_set_unknown_chunks(png_ptr, info_ptr, &png_ptr->unknown_chunk, 1);
  data = png_ptr->unknown_chunk.data;
  if ( data )
    goto LABEL_28;
LABEL_29:
  png_ptr->unknown_chunk.data = 0;
  if ( !v8 && (png_ptr->chunk_name & 0x20000000) == 0 )
    __png_chunk_error(png_ptr, "unhandled critical chunk");
}
// B06A6C: conditional instruction was optimized away because w21.4!=3
