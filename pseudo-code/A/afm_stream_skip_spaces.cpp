//
// Group: afm_stream_skip_spaces
// Total functions: 1
//

//----- (0000000000AD7774) ----------------------------------------------------
int __fastcall _afm_stream_skip_spaces(AFM_Stream stream)
{
  FT_Byte *cursor; // x10
  FT_Byte *limit; // x8
  FT_Byte *v3; // x11
  FT_Int v4; // w8

  if ( stream->status <= 0 )
  {
    cursor = stream->cursor;
    limit = stream->limit;
    if ( stream->cursor >= limit )
    {
LABEL_5:
      v4 = 3;
LABEL_6:
      stream->status = v4;
    }
    else
    {
      while ( 2 )
      {
        v3 = cursor + 1;
        stream->cursor = cursor + 1;
        switch ( *cursor )
        {
          case 9u:
          case 0x20u:
            ++cursor;
            if ( v3 >= limit )
              goto LABEL_5;
            continue;
          case 0xAu:
          case 0xDu:
            v4 = 2;
            goto LABEL_6;
          case 0x1Au:
            goto LABEL_5;
          case 0x3Bu:
            v4 = 1;
            goto LABEL_6;
          default:
            return stream;
        }
      }
    }
  }
  return stream;
}
