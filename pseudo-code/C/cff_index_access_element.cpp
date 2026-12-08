//
// Group: cff_index_access_element
// Total functions: 1
//

//----- (0000000000A938C8) ----------------------------------------------------
FT_Error __fastcall _cff_index_access_element(CFF_Index idx, FT_UInt element, FT_Byte **pbytes, FT_ULong *pbyte_len)
{
  FT_UInt count; // w8
  FT_UInt v5; // w23
  FT_UInt v7; // w9
  FT_ULong *offsets; // x8
  FT_Stream stream; // x20
  FT_ULong v12; // x25
  unsigned __int64 *v13; // x10
  unsigned __int64 v14; // x8
  FT_Error result; // w0
  unsigned __int64 size; // x10
  FT_ULong data_offset; // x11
  unsigned __int64 v18; // x9
  FT_ULong v19; // x23
  FT_Byte *bytes; // x8
  FT_Byte off_size; // w8
  FT_Byte *v22; // x9
  __int64 v23; // x10
  unsigned __int8 v24; // t1
  __int64 v25; // x9
  FT_Byte *v26; // x10
  unsigned __int8 v27; // t1
  FT_Byte buffer[4]; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v29; // [xsp+8h] [xbp-48h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !idx )
    return 6;
  count = idx->count;
  v5 = element;
  v7 = count - element;
  if ( count <= element )
    return 6;
  offsets = idx->offsets;
  stream = idx->stream;
  if ( offsets )
  {
    v12 = offsets[element];
    if ( v12 )
    {
      v13 = &offsets[element + 1];
      while ( 1 )
      {
        v14 = *v13;
        if ( *v13 )
          break;
        --v7;
        ++v13;
        if ( !v7 )
          goto LABEL_8;
      }
LABEL_30:
      size = stream->size;
      v18 = size + 1;
      if ( v14 > size + 1 )
      {
        data_offset = idx->data_offset;
        result = 0;
        goto LABEL_32;
      }
      result = 0;
LABEL_10:
      data_offset = idx->data_offset;
      v18 = size + 1;
      if ( data_offset <= size + 1 - v14 )
      {
        if ( !v12 )
          goto LABEL_33;
        goto LABEL_12;
      }
LABEL_32:
      v14 = v18 - data_offset;
      if ( !v12 )
        goto LABEL_33;
LABEL_12:
      v19 = v14 - v12;
      if ( v14 > v12 )
      {
        *pbyte_len = v19;
        bytes = idx->bytes;
        if ( bytes )
        {
          *pbytes = &bytes[v12 - 1];
        }
        else
        {
          result = __FT_Stream_Seek(stream, v12 + idx->data_offset - 1);
          if ( !result )
            return __FT_Stream_ExtractFrame(stream, v19, pbytes);
        }
        return result;
      }
LABEL_33:
      *pbytes = 0;
      *pbyte_len = 0;
      return result;
    }
    goto LABEL_8;
  }
  result = __FT_Stream_Seek(idx->stream, idx->start + idx->hdr_size + idx->off_size * element);
  if ( !result )
  {
    result = __FT_Stream_Read(idx->stream, buffer, idx->off_size);
    if ( !result )
    {
      off_size = idx->off_size;
      if ( off_size )
      {
        v12 = 0;
        v22 = buffer;
        v23 = idx->off_size;
        do
        {
          v24 = *v22++;
          --v23;
          v12 = v24 | (v12 << 8);
        }
        while ( v23 );
        if ( v12 )
        {
          while ( 1 )
          {
            result = __FT_Stream_Read(idx->stream, buffer, off_size);
            if ( !result )
            {
              v25 = idx->off_size;
              if ( idx->off_size )
              {
                v14 = 0;
                v26 = buffer;
                do
                {
                  v27 = *v26++;
                  --v25;
                  v14 = v27 | (v14 << 8);
                }
                while ( v25 );
                if ( v14 )
                  goto LABEL_30;
              }
            }
            if ( ++v5 >= idx->count )
              goto LABEL_9;
            off_size = idx->off_size;
          }
        }
      }
      else
      {
        v12 = 0;
      }
LABEL_8:
      result = 0;
LABEL_9:
      size = stream->size;
      v14 = 0;
      goto LABEL_10;
    }
  }
  return result;
}
