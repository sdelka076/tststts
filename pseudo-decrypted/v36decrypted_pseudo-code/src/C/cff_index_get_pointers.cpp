//
// Group: cff_index_get_pointers
// Total functions: 1
//

//----- (0000000000A9DDEC) ----------------------------------------------------
FT_Error __fastcall _cff_index_get_pointers(CFF_Index idx, FT_Byte ***table, FT_Byte **pool, FT_ULong *pool_size)
{
  FT_MemoryRec_ *memory; // x23
  __int64 v9; // x19
  FT_ULong data_size; // x24
  FT_Byte **v11; // x0
  FT_Byte **v12; // x25
  FT_Long v13; // x19
  FT_Byte *v14; // x0
  FT_Byte *v15; // x23
  FT_UInt count; // w8
  FT_Stream stream; // x25
  __int64 off_size; // x19
  FT_Long v19; // x26
  FT_MemoryRec_ *v20; // x24
  FT_ULong v21; // x26
  unsigned __int8 *cursor; // x8
  FT_ULong *offsets; // x9
  unsigned __int8 *v24; // x10
  __int64 v25; // x11
  unsigned __int8 v26; // w12
  __int64 v27; // x13
  FT_Byte *bytes; // x26
  FT_Byte *v29; // x8
  FT_UInt v30; // w8
  unsigned __int64 v31; // x28
  __int64 v32; // x24
  FT_ULong v33; // x19
  FT_ULong v34; // x9
  FT_ULong v35; // x10
  FT_Byte **v36; // x20
  FT_Byte *v37; // x10
  unsigned int v38; // t1
  unsigned __int8 v39; // w11
  __int64 v40; // x12
  __int64 v41; // x14
  unsigned __int64 v42; // x11
  FT_Long v44; // [xsp+8h] [xbp-78h]
  FT_Byte ***v45; // [xsp+10h] [xbp-70h]
  FT_ULong *v46; // [xsp+18h] [xbp-68h]
  FT_Error p_error; // [xsp+20h] [xbp-60h] BYREF
  FT_Error v48; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v49; // [xsp+28h] [xbp-58h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  memory = idx->stream->memory;
  *table = 0;
  if ( idx->offsets )
    goto LABEL_2;
  v48 = 0;
  count = idx->count;
  if ( count )
  {
    stream = idx->stream;
    off_size = idx->off_size;
    v19 = count + 1;
    v20 = idx->stream->memory;
    idx->offsets = __ft_mem_realloc(v20, 8, 0, v19, 0, &v48);
    if ( v48 )
      goto LABEL_45;
    v48 = __FT_Stream_Seek(stream, idx->start + idx->hdr_size);
    if ( v48 )
      goto LABEL_45;
    v21 = off_size * v19;
    v48 = __FT_Stream_EnterFrame(stream, v21);
    if ( v48 )
      goto LABEL_45;
    cursor = stream->cursor;
    offsets = idx->offsets;
    v24 = &cursor[v21];
    switch ( off_size )
    {
      case 1:
        if ( v21 )
        {
          do
          {
            v38 = *cursor++;
            *offsets++ = v38;
          }
          while ( cursor < v24 );
        }
        break;
      case 2:
        if ( v21 )
        {
          do
          {
            v39 = *cursor;
            v40 = cursor[1];
            cursor += 2;
            *offsets++ = v40 & 0xFFFFFFFFFFFF00FFLL | (v39 << 8);
          }
          while ( cursor < v24 );
        }
        break;
      case 3:
        if ( v21 )
        {
          do
          {
            v25 = *cursor;
            v26 = cursor[1];
            v27 = cursor[2];
            cursor += 3;
            *offsets++ = (v25 << 16) | (v26 << 8) | v27;
          }
          while ( cursor < v24 );
        }
        break;
      default:
        if ( v21 )
        {
          do
          {
            v41 = cursor[3];
            v42 = (*cursor << 24) | (cursor[1] << 16) | (cursor[2] << 8);
            cursor += 4;
            *offsets++ = v42 | v41;
          }
          while ( cursor < v24 );
        }
        break;
    }
    __FT_Stream_ExitFrame(stream);
    if ( v48 )
    {
LABEL_45:
      __ft_mem_free(v20, idx->offsets);
      idx->offsets = 0;
      p_error = v48;
      if ( v48 )
        return p_error;
LABEL_2:
      v9 = idx->count;
      if ( !v9 )
        return p_error;
      goto LABEL_3;
    }
  }
  p_error = 0;
  v9 = idx->count;
  if ( !v9 )
    return p_error;
LABEL_3:
  data_size = idx->data_size;
  v11 = __ft_mem_realloc(memory, 8, 0, (v9 + 1), 0, &p_error);
  if ( !p_error )
  {
    v12 = v11;
    v13 = data_size + v9;
    if ( pool )
    {
      v14 = __ft_mem_alloc(memory, v13, &p_error);
      if ( p_error )
        return p_error;
      v15 = v14;
      v44 = v13;
      v45 = table;
      v46 = pool_size;
    }
    else
    {
      v44 = v13;
      v45 = table;
      v46 = pool_size;
      v15 = 0;
    }
    bytes = idx->bytes;
    if ( pool )
      v29 = v15;
    else
      v29 = idx->bytes;
    *v12 = v29;
    v30 = idx->count;
    if ( v30 )
    {
      v31 = 0;
      v32 = 0;
      v33 = 0;
      do
      {
        v34 = v33;
        v35 = idx->offsets[v31 + 1] - 1;
        if ( v35 >= v33 )
        {
          if ( v35 <= idx->data_size )
            v33 = idx->offsets[v31 + 1] - 1;
          else
            v33 = idx->data_size;
        }
        if ( pool )
        {
          v36 = &v12[v31];
          v37 = &v15[v33 + v32];
          v36[1] = v37;
          if ( v33 != v34 )
          {
            __memcpy(v12[v31], &bytes[v34], v37 - v12[v31]);
            ++v32;
            *v36[1]++ = 0;
            v30 = idx->count;
          }
        }
        else
        {
          v12[v31 + 1] = &bytes[v33];
        }
        ++v31;
      }
      while ( v31 < v30 );
    }
    *v45 = v12;
    if ( pool )
      *pool = v15;
    if ( v46 )
      *v46 = v44;
  }
  return p_error;
}
