//
// Group: png_decompress_chunk
// Total functions: 1
//

//----- (0000000000B06304) ----------------------------------------------------
__int64 __fastcall _png_decompress_chunk(
        png_structrp png_ptr,
        png_uint_32 chunklength,
        png_uint_32 prefix_size,
        png_alloc_size_t *newlength,
        int terminate)
{
  png_alloc_size_t user_chunk_malloc_max; // x8
  png_alloc_size_t v10; // x9
  png_alloc_size_t v11; // x8
  int v12; // w0
  unsigned int v13; // w24
  unsigned __int64 v14; // x28
  __int64 v15; // x8
  uInt v16; // w25
  png_uint_32 v17; // w9
  unsigned int v18; // w0
  unsigned __int64 v19; // x9
  _BOOL4 v20; // w9
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x28
  png_alloc_size_t_0 v23; // x24
  png_byte *v24; // x0
  png_byte *v25; // x10
  uInt avail_out; // w8
  png_uint_32 v27; // w11
  png_bytep read_buffer; // x10
  unsigned __int64 v29; // x25
  uInt avail_in; // w28
  png_uint_32 v31; // w9
  unsigned int v32; // w0
  unsigned __int64 v33; // x9
  __int64 v34; // x8
  _BOOL4 v35; // w9
  unsigned __int64 v36; // x8
  png_bytep v37; // x1
  png_uint_32 v39; // [xsp+Ch] [xbp-494h]
  png_alloc_size_t v40; // [xsp+10h] [xbp-490h]
  unsigned __int64 v41; // [xsp+18h] [xbp-488h]
  png_byte *v42; // [xsp+20h] [xbp-480h]
  png_uint_32 v43; // [xsp+2Ch] [xbp-474h]
  char v44; // [xsp+40h] [xbp-460h] BYREF
  __int64 v45; // [xsp+440h] [xbp-60h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  user_chunk_malloc_max = png_ptr->user_chunk_malloc_max;
  v10 = prefix_size + 1;
  if ( user_chunk_malloc_max + 1 > 1 )
  {
    if ( user_chunk_malloc_max < v10 )
    {
      v13 = -4;
      __png_zstream_error(png_ptr, -4);
      return v13;
    }
  }
  else
  {
    user_chunk_malloc_max = -1;
  }
  v11 = user_chunk_malloc_max - v10;
  if ( v11 < *newlength )
    *newlength = v11;
  v12 = _png_inflate_claim(png_ptr, png_ptr->chunk_name);
  if ( v12 == 1 )
    return -7;
  v13 = v12;
  if ( !v12 )
  {
    if ( png_ptr->zowner != png_ptr->chunk_name )
    {
      png_ptr->zstream.msg = "zstream unclaimed";
      v13 = -2;
      goto LABEL_54;
    }
    v14 = *newlength;
    LODWORD(v15) = 0;
    v16 = 0;
    png_ptr->zstream.next_in = &png_ptr->read_buffer[prefix_size];
    v17 = chunklength - prefix_size;
    png_ptr->zstream.avail_in = 0;
    png_ptr->zstream.avail_out = 0;
    v43 = chunklength - prefix_size;
    while ( 1 )
    {
      v16 += v17;
      v19 = v14 + v15;
      if ( v19 >= 0x400 )
        v15 = 1024;
      else
        v15 = v14 + v15;
      v14 = v19 - v15;
      v20 = v19 == v15;
      png_ptr->zstream.next_out = &v44;
      png_ptr->zstream.avail_in = v16;
      png_ptr->zstream.avail_out = v15;
      if ( v16 && png_ptr->zstream_start )
      {
        if ( *png_ptr->zstream.next_in < 0 )
        {
          png_ptr->zstream.msg = "invalid window size (libpng)";
          v13 = -3;
LABEL_23:
          v21 = v14 + v15;
          png_ptr->zstream.next_out = 0;
          if ( v21 )
            *newlength -= v21;
          __png_zstream_error(png_ptr, v13);
          if ( v13 == 1 )
          {
            if ( _inflateReset(&png_ptr->zstream.next_in) )
            {
              __png_zstream_error(png_ptr, 1);
              v13 = -7;
              goto LABEL_54;
            }
            v22 = *newlength;
            v23 = prefix_size + *newlength + 1;
            v24 = __png_malloc_base(png_ptr, v23);
            if ( !v24 )
            {
              v13 = -4;
              __png_zstream_error(png_ptr, -4);
              goto LABEL_54;
            }
            v25 = v24;
            if ( png_ptr->zowner == png_ptr->chunk_name )
            {
              v42 = v24;
              v40 = v23;
              v41 = v22;
              avail_out = 0;
              v27 = v43 - v16;
              read_buffer = png_ptr->read_buffer;
              v29 = *newlength;
              png_ptr->zstream.next_out = &v24[prefix_size];
              avail_in = 0;
              png_ptr->zstream.next_in = &read_buffer[prefix_size];
              v31 = v27;
              png_ptr->zstream.avail_in = 0;
              png_ptr->zstream.avail_out = 0;
              v39 = v27;
              do
              {
                avail_in += v31;
                v33 = v29 + avail_out;
                if ( v33 >= 0xFFFFFFFF )
                  v34 = 0xFFFFFFFFLL;
                else
                  v34 = v29 + avail_out;
                v29 = v33 - v34;
                v35 = v33 == v34;
                png_ptr->zstream.avail_in = avail_in;
                png_ptr->zstream.avail_out = v34;
                if ( avail_in && png_ptr->zstream_start )
                {
                  if ( *png_ptr->zstream.next_in < 0 )
                  {
                    png_ptr->zstream.msg = "invalid window size (libpng)";
                    v13 = -3;
                    v36 = v29 + v34;
                    if ( !v36 )
                      goto LABEL_45;
                    goto LABEL_44;
                  }
                  png_ptr->zstream_start = 0;
                }
                v32 = _inflate_0(&png_ptr->zstream, 4 * v35);
                avail_in = png_ptr->zstream.avail_in;
                avail_out = png_ptr->zstream.avail_out;
                v31 = 0;
              }
              while ( !v32 );
              v13 = v32;
              v36 = v29 + avail_out;
              if ( !v36 )
                goto LABEL_45;
LABEL_44:
              *newlength -= v36;
LABEL_45:
              __png_zstream_error(png_ptr, v13);
              v25 = v42;
              if ( v13 == 1 )
              {
                if ( v41 == *newlength )
                {
                  v42[v41 + prefix_size] = 0;
                  if ( prefix_size )
                  {
                    __memcpy(v42, png_ptr->read_buffer, prefix_size);
                    v25 = v42;
                  }
                  v37 = png_ptr->read_buffer;
                  png_ptr->read_buffer = v25;
                  png_ptr->read_buffer_size = v40;
                  __png_free(png_ptr, v37);
                  if ( v43 != v39 - avail_in )
                    __png_chunk_benign_error(png_ptr, "extra compressed data");
                  v13 = 1;
                  goto LABEL_54;
                }
                v13 = -7;
              }
            }
            else
            {
              v13 = -2;
              png_ptr->zstream.msg = "zstream unclaimed";
            }
            __png_free(png_ptr, v25);
          }
LABEL_54:
          png_ptr->zowner = 0;
          return v13;
        }
        png_ptr->zstream_start = 0;
      }
      v18 = _inflate_0(&png_ptr->zstream, 4 * v20);
      v16 = png_ptr->zstream.avail_in;
      LODWORD(v15) = png_ptr->zstream.avail_out;
      v17 = 0;
      if ( v18 )
      {
        v13 = v18;
        goto LABEL_23;
      }
    }
  }
  return v13;
}
