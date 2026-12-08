//
// Group: png_deflate_claim
// Total functions: 1
//

//----- (0000000000AEFA88) ----------------------------------------------------
int __fastcall _png_deflate_claim(png_structrp png_ptr, png_uint_32 owner, png_alloc_size_t data_size)
{
  png_uint_32 zowner; // w8
  int v7; // w21
  unsigned int zlib_level; // w21
  int zlib_method; // w22
  int zlib_window_bits; // w23
  int zlib_mem_level; // w24
  unsigned int zlib_strategy; // w25
  png_alloc_size_t i; // x8
  png_uint_32 flags; // w8
  z_stream *p_zstream; // x0
  char buffer[4]; // [xsp+8h] [xbp-98h] BYREF
  __int16 v18; // [xsp+Ch] [xbp-94h]
  char v19; // [xsp+Eh] [xbp-92h]
  char v20; // [xsp+Fh] [xbp-91h]
  char v21; // [xsp+10h] [xbp-90h]
  char v22; // [xsp+11h] [xbp-8Fh]
  __int64 v23; // [xsp+48h] [xbp-58h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  zowner = png_ptr->zowner;
  if ( !zowner )
  {
LABEL_5:
    if ( owner == 1229209940 )
    {
      zlib_level = png_ptr->zlib_level;
      zlib_method = png_ptr->zlib_method;
      zlib_window_bits = png_ptr->zlib_window_bits;
      zlib_mem_level = png_ptr->zlib_mem_level;
      if ( (png_ptr->flags & 1) != 0 )
      {
        zlib_strategy = png_ptr->zlib_strategy;
        if ( data_size > 0x4000 )
          goto LABEL_14;
      }
      else
      {
        zlib_strategy = png_ptr->do_filter != 8;
        if ( data_size > 0x4000 )
          goto LABEL_14;
      }
    }
    else
    {
      zlib_level = png_ptr->zlib_text_level;
      zlib_method = png_ptr->zlib_text_method;
      zlib_window_bits = png_ptr->zlib_text_window_bits;
      zlib_mem_level = png_ptr->zlib_text_mem_level;
      zlib_strategy = png_ptr->zlib_text_strategy;
      if ( data_size > 0x4000 )
        goto LABEL_14;
    }
    for ( i = (1 << (zlib_window_bits - 1)); data_size + 262 <= i; --zlib_window_bits )
      i = i >> 1;
LABEL_14:
    flags = png_ptr->flags;
    if ( (flags & 2) != 0
      && (png_ptr->zlib_set_level != zlib_level
       || png_ptr->zlib_set_method != zlib_method
       || png_ptr->zlib_set_window_bits != zlib_window_bits
       || png_ptr->zlib_set_mem_level != zlib_mem_level
       || png_ptr->zlib_set_strategy != zlib_strategy) )
    {
      if ( _deflateEnd(&png_ptr->zstream.next_in) )
        __png_warning(png_ptr, "deflateEnd failed (ignored)");
      flags = png_ptr->flags & 0xFFFFFFFD;
      png_ptr->flags = flags;
    }
    p_zstream = &png_ptr->zstream;
    png_ptr->zstream.next_in = 0;
    png_ptr->zstream.avail_in = 0;
    png_ptr->zstream.next_out = 0;
    png_ptr->zstream.avail_out = 0;
    if ( (flags & 2) != 0 )
    {
      v7 = _deflateReset(p_zstream);
      if ( !v7 )
        goto LABEL_28;
    }
    else
    {
      v7 = _deflateInit2_(
             p_zstream,
             zlib_level,
             zlib_method,
             zlib_window_bits,
             zlib_mem_level,
             zlib_strategy,
             "1.2.7",
             112);
      if ( !v7 )
      {
        png_ptr->flags |= 2u;
LABEL_28:
        v7 = 0;
        png_ptr->zowner = owner;
        return v7;
      }
    }
    __png_zstream_error(png_ptr, v7);
    return v7;
  }
  buffer[0] = HIBYTE(owner);
  buffer[1] = BYTE2(owner);
  buffer[2] = BYTE1(owner);
  v18 = 8250;
  v19 = HIBYTE(zowner);
  v20 = BYTE2(zowner);
  buffer[3] = owner;
  v21 = BYTE1(zowner);
  v22 = zowner;
  __png_safecat(buffer, 0x40u, 0xAu, " using zstream");
  __png_warning(png_ptr, buffer);
  if ( png_ptr->zowner != 1229209940 )
  {
    png_ptr->zowner = 0;
    goto LABEL_5;
  }
  png_ptr->zstream.msg = "in use by IDAT";
  return -2;
}
