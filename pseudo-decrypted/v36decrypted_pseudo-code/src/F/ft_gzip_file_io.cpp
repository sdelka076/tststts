//
// Group: ft_gzip_file_io
// Total functions: 1
//

//----- (0000000000AD7C38) ----------------------------------------------------
FT_ULong __fastcall _ft_gzip_file_io(FT_GZipFile zip, FT_ULong pos, FT_Byte *buffer, FT_ULong count)
{
  FT_ULong v4; // x8
  internal_state *state; // x8
  int *v10; // x23
  int v11; // w9
  int v12; // w8
  __int64 v13; // x9
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // x8
  uLong v15; // x0
  FT_Byte *cursor; // x10
  FT_Byte *v17; // x11
  FT_Byte *v18; // x9
  FT_Byte *v19; // x22
  FT_Byte *v20; // x9
  FT_ULong v21; // x10
  unsigned __int64 v22; // x8
  FT_ULong v23; // x22
  FT_Byte *v24; // x1
  FT_ULong v25; // x23
  FT_ULong v26; // x9

  v4 = zip->pos;
  if ( v4 > pos )
  {
    if ( __FT_Stream_Seek(zip->source, zip->start) )
      return 0;
    state = zip->zstream.state;
    if ( state )
    {
      zip->zstream.total_in = 0;
      zip->zstream.total_out = 0;
      zip->zstream.msg = 0;
      v10 = *&state[8].dummy;
      if ( state[6].dummy )
        v11 = 7;
      else
        v11 = 0;
      state->dummy = v11;
      v12 = *v10;
      if ( (*v10 & 0xFFFFFFFE) == 4 )
      {
        zip->zstream.zfree(zip->zstream.opaque, *(v10 + 2));
        v12 = *v10;
      }
      if ( v12 == 6 )
        zip->zstream.zfree(zip->zstream.opaque, *(v10 + 1));
      v13 = *(v10 + 8);
      v14 = *(v10 + 12);
      *v10 = 0;
      v10[11] = 0;
      *(v10 + 6) = 0;
      *(v10 + 10) = v13;
      *(v10 + 11) = v13;
      if ( v14 )
      {
        v15 = v14(0, 0, 0);
        *(v10 + 13) = v15;
        zip->zstream.adler = v15;
      }
    }
    v4 = 0;
    zip->zstream.next_in = zip->input;
    zip->zstream.avail_in = 0;
    zip->zstream.avail_out = 0;
    zip->zstream.next_out = zip->buffer;
    zip->limit = &zip->pos;
    zip->cursor = &zip->pos;
    zip->pos = 0;
  }
  if ( v4 < pos )
  {
    cursor = zip->cursor;
    v17 = (pos - v4);
    v18 = (zip->limit - cursor);
    if ( v18 >= pos - v4 )
      v18 = (pos - v4);
    v19 = (v17 - v18);
    zip->cursor = &v18[cursor];
    zip->pos = &v18[v4];
    if ( v17 != v18 )
    {
      while ( !_ft_gzip_file_fill_output(zip) )
      {
        v20 = zip->cursor;
        v21 = zip->pos;
        v22 = zip->limit - v20;
        if ( v22 >= v19 )
          v22 = v19;
        v19 -= v22;
        zip->cursor = &v20[v22];
        zip->pos = v22 + v21;
        if ( !v19 )
          goto LABEL_22;
      }
      return 0;
    }
  }
LABEL_22:
  if ( !count )
    return 0;
  v23 = 0;
  do
  {
    v24 = zip->cursor;
    if ( zip->limit - v24 >= count )
      v25 = count;
    else
      v25 = zip->limit - v24;
    __memcpy(buffer, v24, v25);
    v23 += v25;
    count -= v25;
    v26 = zip->pos + v25;
    zip->cursor += v25;
    zip->pos = v26;
    if ( !count )
      break;
    buffer += v25;
  }
  while ( !_ft_gzip_file_fill_output(zip) );
  return v23;
}
