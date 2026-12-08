//
// Group: png_handle_iCCP
// Total functions: 2
//

//----- (000000000017EAF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_iCCP(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_iCCP(png_ptr, info_ptr, length);
}

//----- (0000000000B045C4) ----------------------------------------------------
void __fastcall _png_handle_iCCP(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  png_uint_32 v5; // w23
  const char *v6; // x1
  const png_struct *v7; // x0
  png_uint_16 flags; // w8
  png_size_t v10; // x24
  png_size_t v11; // x26
  png_alloc_size_t_0 v12; // x22
  const char *msg; // x21
  int v14; // w6
  int v15; // w8
  png_alloc_size_t v16; // x23
  int v17; // w6
  int v18; // w28
  Byte v19; // w24
  Byte v20; // w26
  png_bytep v21; // x1
  unsigned int v22; // w27
  png_byte *v23; // x0
  __int128 v24; // q0
  __int128 v25; // q2
  __int128 v26; // q3
  __int128 v27; // q0
  __int64 v28; // x26
  int v29; // w8
  __int128 v30; // q2
  png_bytep v31; // x24
  int v32; // w6
  png_uint_32 v33; // w24
  char *v34; // x0
  png_uint_32 free_me; // w9
  png_uint_32 valid; // w10
  char v37; // w9
  png_byte *profile; // [xsp+0h] [xbp-550h]
  png_byte next_out[8]; // [xsp+8h] [xbp-548h] BYREF
  png_uint_32 skip; // [xsp+14h] [xbp-53Ch] BYREF
  png_byte read_buffer[769]; // [xsp+18h] [xbp-538h] BYREF
  Byte profile_header[132]; // [xsp+418h] [xbp-138h] BYREF
  png_byte keyword[84]; // [xsp+49Ch] [xbp-B4h] BYREF
  __int64 v44; // [xsp+4F0h] [xbp-60h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  skip = length;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  v5 = length;
  if ( (mode & 6) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "out of place";
LABEL_6:
    v7 = png_ptr;
LABEL_7:
    __png_chunk_benign_error(v7, v6);
    return;
  }
  if ( length <= 8 )
  {
    __png_crc_finish(png_ptr, length);
    v6 = "too short";
    goto LABEL_6;
  }
  flags = png_ptr->colorspace.flags;
  if ( (flags & 0x8000) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    return;
  }
  if ( (flags & 4) != 0 )
  {
    msg = "too many profiles";
    goto LABEL_26;
  }
  if ( length >= 0x51 )
    v10 = 81;
  else
    v10 = length;
  __png_read_data(png_ptr, keyword, v10);
  __png_calculate_crc(png_ptr, keyword, v10);
  v5 -= v10;
  skip = v5;
  v11 = 0;
  do
  {
    if ( !keyword[v11] )
      break;
    if ( ++v11 > 0x4F )
      break;
  }
  while ( v11 < v10 );
  if ( (v11 - 1) > 0x4E )
  {
    msg = "bad keyword";
    goto LABEL_26;
  }
  v12 = v11 + 1LL;
  if ( v12 >= v10 || keyword[v12] )
  {
    msg = "bad compression method";
LABEL_26:
    __png_crc_finish(png_ptr, v5);
    goto LABEL_27;
  }
  if ( _png_inflate_claim(png_ptr, 0x69434350u) )
  {
    msg = png_ptr->zstream.msg;
    goto LABEL_26;
  }
  *next_out = 132;
  png_ptr->zstream.next_in = &keyword[(v11 + 2)];
  png_ptr->zstream.avail_in = v10 - (v11 + 2);
  _png_inflate_read(png_ptr, read_buffer, &skip, profile_header, next_out, 0, v14);
  if ( *next_out )
    goto LABEL_32;
  v16 = (profile_header[0] << 24) | (profile_header[1] << 16) | (profile_header[2] << 8) | profile_header[3];
  if ( !__png_icc_check_length(png_ptr, &png_ptr->colorspace, keyword, _byteswap_ulong(*profile_header))
    || !__png_icc_check_header(png_ptr, &png_ptr->colorspace, keyword, v16, profile_header, png_ptr->color_type) )
  {
    goto LABEL_45;
  }
  v18 = profile_header[128];
  v19 = profile_header[129];
  v20 = profile_header[130];
  v21 = png_ptr->read_buffer;
  v22 = profile_header[131];
  if ( v21 )
  {
    if ( png_ptr->read_buffer_size >= v16 )
      goto LABEL_40;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v21);
  }
  v23 = __png_malloc_base(png_ptr, v16);
  if ( !v23 )
  {
    v15 = 0;
    msg = "out of memory";
    goto LABEL_46;
  }
  v21 = v23;
  png_ptr->read_buffer = v23;
  png_ptr->read_buffer_size = v16;
LABEL_40:
  *v21 = *profile_header;
  v24 = *&profile_header[64];
  v25 = *&profile_header[32];
  v26 = *&profile_header[16];
  *(v21 + 3) = *&profile_header[48];
  *(v21 + 4) = v24;
  *(v21 + 1) = v26;
  *(v21 + 2) = v25;
  v27 = *&profile_header[112];
  v28 = 12 * ((v18 << 24) | (v19 << 16) | (v20 << 8) | v22);
  v29 = *&profile_header[128];
  v30 = *&profile_header[96];
  v31 = v21 + 132;
  *(v21 + 5) = *&profile_header[80];
  *(v21 + 32) = v29;
  *(v21 + 6) = v30;
  *(v21 + 7) = v27;
  profile = v21;
  *next_out = v28;
  _png_inflate_read(png_ptr, read_buffer, &skip, v21 + 132, next_out, 0, v17);
  if ( *next_out )
  {
LABEL_32:
    msg = png_ptr->zstream.msg;
    v15 = 0;
LABEL_46:
    png_ptr->zowner = 0;
    goto LABEL_47;
  }
  if ( !__png_icc_check_tag_table(png_ptr, &png_ptr->colorspace, keyword, v16, profile) )
  {
LABEL_45:
    v15 = 0;
    msg = 0;
    goto LABEL_46;
  }
  *next_out = v16 - v28 - 132;
  _png_inflate_read(
    png_ptr,
    read_buffer,
    &skip,
    &v31[v28],
    next_out,
    (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
    v32);
  v33 = skip;
  if ( skip && (png_ptr->flags & 0x100000) == 0 )
  {
    v15 = 0;
    msg = "extra compressed data";
    goto LABEL_46;
  }
  if ( *next_out )
  {
    v15 = 0;
    msg = "truncated";
    goto LABEL_46;
  }
  if ( skip )
    __png_chunk_warning(png_ptr, "extra compressed data");
  __png_crc_finish(png_ptr, v33);
  __png_icc_set_sRGB(png_ptr, &png_ptr->colorspace, profile, png_ptr->zstream.adler);
  if ( !info_ptr )
    goto LABEL_57;
  __png_free_data(png_ptr, info_ptr, 0x10u, 0);
  v34 = __png_malloc_base(png_ptr, v12);
  info_ptr->iccp_name = v34;
  if ( v34 )
  {
    __memcpy(v34, keyword, v12);
    free_me = info_ptr->free_me;
    valid = info_ptr->valid;
    info_ptr->iccp_proflen = v16;
    info_ptr->iccp_profile = profile;
    png_ptr->read_buffer = 0;
    info_ptr->free_me = free_me | 0x10;
    info_ptr->valid = valid | 0x1000;
    __png_colorspace_sync(png_ptr, info_ptr);
LABEL_57:
    v37 = 0;
    msg = 0;
    goto LABEL_59;
  }
  png_ptr->colorspace.flags |= 0x8000u;
  __png_colorspace_sync(png_ptr, info_ptr);
  msg = "out of memory";
  v37 = 1;
LABEL_59:
  v15 = 1;
  png_ptr->zowner = 0;
  if ( (v37 & 1) == 0 )
    return;
LABEL_47:
  if ( !v15 )
  {
    v5 = skip;
    goto LABEL_26;
  }
LABEL_27:
  png_ptr->colorspace.flags |= 0x8000u;
  __png_colorspace_sync(png_ptr, info_ptr);
  if ( msg )
  {
    v7 = png_ptr;
    v6 = msg;
    goto LABEL_7;
  }
}
// B046C0: conditional instruction was optimized away because w24.4 is in (9..51)
// B047C8: variable 'v14' is possibly undefined
// B0491C: variable 'v17' is possibly undefined
// B04968: variable 'v32' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
