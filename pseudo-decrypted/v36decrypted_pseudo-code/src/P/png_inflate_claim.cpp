//
// Group: png_inflate_claim
// Total functions: 1
//

//----- (0000000000B04AC8) ----------------------------------------------------
int __fastcall _png_inflate_claim(png_structrp png_ptr, png_uint_32 owner)
{
  png_uint_32 zowner; // w8
  char flags; // w10
  z_stream *p_zstream; // x0
  png_byte v7; // w8
  int v8; // w1
  int v9; // w21
  char buffer[64]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v12; // [xsp+48h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  zowner = png_ptr->zowner;
  if ( zowner )
  {
    *buffer = bswap32(zowner);
    __png_safecat(buffer, 0x40u, 4u, " using zstream");
    __png_chunk_warning(png_ptr, buffer);
    png_ptr->zowner = 0;
  }
  flags = png_ptr->flags;
  p_zstream = &png_ptr->zstream;
  v7 = (png_ptr->options & 0xC) != 12;
  if ( (png_ptr->options & 0xC) == 0xC )
    v8 = 15;
  else
    v8 = 0;
  png_ptr->zstream.next_in = 0;
  png_ptr->zstream.avail_in = 0;
  png_ptr->zstream.next_out = 0;
  png_ptr->zstream_start = v7;
  png_ptr->zstream.avail_out = 0;
  if ( (flags & 2) != 0 )
  {
    v9 = _inflateReset2(p_zstream, v8);
    if ( !v9 )
      goto LABEL_11;
  }
  else
  {
    v9 = _inflateInit2__0(p_zstream, v8, "1.2.7", 112);
    if ( !v9 )
    {
      png_ptr->flags |= 2u;
LABEL_11:
      v9 = 0;
      png_ptr->zowner = owner;
      return v9;
    }
  }
  __png_zstream_error(png_ptr, v9);
  return v9;
}
