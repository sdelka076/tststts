//
// Group: cff_index_init
// Total functions: 1
//

//----- (0000000000A9DC14) ----------------------------------------------------
FT_Error __fastcall _cff_index_init(CFF_Index idx, FT_Stream stream, FT_Bool load, FT_Bool cff2)
{
  FT_MemoryRec_ *memory; // x20
  int v8; // w23
  FT_UInt v9; // w0
  FT_UInt v10; // w23
  FT_Byte v11; // w0
  FT_UShort v12; // w0
  FT_Error result; // w0
  __int64 hdr_size; // x10
  unsigned __int64 v15; // x8
  FT_ULong v16; // x9
  FT_Error v17; // w0
  __int64 off_size; // x8
  unsigned __int64 v19; // x9
  FT_Byte *v20; // x10
  unsigned __int8 v21; // t1
  FT_ULong v22; // x1
  FT_Error v23; // [xsp+0h] [xbp-40h] BYREF
  FT_Byte buffer[4]; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v25; // [xsp+8h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  *&idx->data_offset = 0u;
  *&idx->offsets = 0u;
  *&idx->stream = 0u;
  *&idx->hdr_size = 0u;
  idx->stream = stream;
  v8 = cff2;
  idx->start = __FT_Stream_Pos(stream);
  if ( !v8 )
  {
    v12 = __FT_Stream_ReadUShort(stream, &v23);
    if ( v23 )
      goto LABEL_8;
    v10 = v12;
    idx->hdr_size = 3;
    if ( v12 )
      goto LABEL_4;
    return 0;
  }
  v9 = __FT_Stream_ReadULong(stream, &v23);
  if ( v23 )
  {
LABEL_8:
    __ft_mem_free(memory, idx->offsets);
    idx->offsets = 0;
    return v23;
  }
  v10 = v9;
  idx->hdr_size = 5;
  if ( !v9 )
    return 0;
LABEL_4:
  v11 = __FT_Stream_ReadChar(stream, &v23);
  if ( v23 )
    goto LABEL_8;
  if ( (v11 - 1) >= 4u )
  {
LABEL_6:
    v23 = 8;
    goto LABEL_8;
  }
  hdr_size = idx->hdr_size;
  v15 = v11 * (v10 + 1);
  v16 = idx->start + v15;
  idx->off_size = v11;
  idx->count = v10;
  idx->data_offset = v16 + hdr_size;
  v23 = __FT_Stream_Skip(stream, v15 - v11);
  if ( v23 )
    goto LABEL_8;
  v17 = __FT_Stream_Read(idx->stream, buffer, idx->off_size);
  if ( v17 )
  {
    v23 = v17;
    goto LABEL_8;
  }
  off_size = idx->off_size;
  if ( !idx->off_size )
  {
    v23 = 0;
    goto LABEL_6;
  }
  v19 = 0;
  v20 = buffer;
  do
  {
    v21 = *v20++;
    --off_size;
    v19 = v21 | (v19 << 8);
  }
  while ( off_size );
  v23 = 0;
  if ( !v19 )
    goto LABEL_6;
  v22 = v19 - 1;
  idx->data_size = v19 - 1;
  if ( load )
  {
    result = __FT_Stream_ExtractFrame(stream, v22, &idx->bytes);
    v23 = result;
    if ( result )
      goto LABEL_8;
  }
  else
  {
    result = __FT_Stream_Skip(stream, v22);
    v23 = result;
    if ( result )
      goto LABEL_8;
  }
  return result;
}
