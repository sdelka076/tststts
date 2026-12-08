//
// Group: afm_stream_read_one
// Total functions: 1
//

//----- (0000000000AD76E0) ----------------------------------------------------
char *__fastcall _afm_stream_read_one(AFM_Stream stream)
{
  char *result; // x0
  FT_Byte *cursor; // x10
  FT_Byte *limit; // x8
  FT_Byte *v5; // x11
  FT_Int v6; // w8

  _afm_stream_skip_spaces(stream);
  if ( stream->status > 0 )
    return 0;
  cursor = stream->cursor;
  limit = stream->limit;
  result = (stream->cursor - 1);
  while ( 2 )
  {
    if ( cursor >= limit )
    {
LABEL_7:
      v6 = 3;
LABEL_8:
      stream->status = v6;
    }
    else
    {
      v5 = cursor++;
      stream->cursor = cursor;
      switch ( *v5 )
      {
        case 9u:
        case 0x20u:
          return result;
        case 0xAu:
        case 0xDu:
          v6 = 2;
          goto LABEL_8;
        case 0x1Au:
          goto LABEL_7;
        case 0x3Bu:
          v6 = 1;
          goto LABEL_8;
        default:
          continue;
      }
    }
    return result;
  }
}
