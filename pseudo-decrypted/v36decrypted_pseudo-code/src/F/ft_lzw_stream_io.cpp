//
// Group: ft_lzw_stream_io
// Total functions: 1
//

//----- (0000000000ADAA44) ----------------------------------------------------
unsigned __int64 __fastcall _ft_lzw_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  FT_StreamDesc v4; // x25
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x8
  unsigned __int64 v11; // x21
  __int64 v12; // x10
  __int64 v13; // x11
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x23
  FT_ULong v16; // x22
  char *v17; // x8
  char *v18; // x1
  unsigned __int64 v19; // x8
  size_t v20; // x24
  size_t v21; // x9
  FT_ULong v22; // x0

  v4.value = stream->descriptor;
  v8 = *(v4.value + 4336);
  v9 = v8 - offset;
  if ( v8 > offset )
  {
    v10 = *(v4.value + 4344);
    if ( v9 <= v10 - v4.value - 240 )
    {
      *(v4.value + 4344) = v10 - v9;
      *(v4.value + 4336) = offset;
      goto LABEL_17;
    }
    v11 = 0;
    if ( __FT_Stream_Seek(*v4.value, 0) )
      return v11;
    v8 = 0;
    *(v4.value + 84) = 9;
    *(v4.value + 64) = 0;
    *(v4.value + 144) = 0;
    *(v4.value + 48) = 0;
    *(v4.value + 56) = 0;
    *(v4.value + 24) = 0;
    *(v4.value + 4352) = v4.value + 4336;
    *(v4.value + 4344) = v4.value + 4336;
    *(v4.value + 4336) = 0;
  }
  if ( v8 < offset )
  {
    v12 = *(v4.value + 4344);
    v13 = offset - v8;
    v14 = *(v4.value + 4352) - v12;
    if ( v14 >= offset - v8 )
      v14 = offset - v8;
    v15 = v13 - v14;
    *(v4.value + 4344) = v12 + v14;
    *(v4.value + 4336) = v14 + v8;
    if ( v13 != v14 )
    {
      do
      {
        v16 = v15 >= 0x1000 ? 4096LL : v15;
        if ( __ft_lzwstate_io((v4.value + 24), 0, v16) < v16 )
          return 0;
        v15 -= v16;
        *(v4.value + 4336) += v16;
      }
      while ( v15 );
    }
    if ( !count )
      return 0;
    goto LABEL_18;
  }
LABEL_17:
  if ( !count )
    return 0;
LABEL_18:
  v17 = *(v4.value + 4352);
  v18 = *(v4.value + 4344);
  v11 = 0;
  do
  {
    v19 = v17 - v18;
    if ( v19 >= count )
      v20 = count;
    else
      v20 = v19;
    __memcpy(&buffer[v11], v18, v20);
    v11 += v20;
    count -= v20;
    v21 = *(v4.value + 4336) + v20;
    *(v4.value + 4344) += v20;
    *(v4.value + 4336) = v21;
    if ( !count )
      break;
    *(v4.value + 4344) = v4.value + 240;
    v22 = __ft_lzwstate_io((v4.value + 24), (v4.value + 240), 0x1000u);
    v18 = *(v4.value + 4344);
    v17 = &v18[v22];
    *(v4.value + 4352) = &v18[v22];
  }
  while ( v22 );
  return v11;
}
