//
// Group: FT_Raccess_Get_DataOffsets
// Total functions: 2
//

//----- (000000000017E8C0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Raccess_Get_DataOffsets(
        FT_Library library,
        FT_Stream stream,
        FT_Long map_offset,
        FT_Long rdata_pos,
        FT_Long tag,
        FT_Bool sort_by_res_id,
        FT_Long **offsets,
        FT_Long *count)
{
  return _FT_Raccess_Get_DataOffsets(library, stream, map_offset, rdata_pos, tag, sort_by_res_id, offsets, count);
}

//----- (0000000000A899BC) ----------------------------------------------------
FT_Error __fastcall _FT_Raccess_Get_DataOffsets(
        FT_Library library,
        FT_Stream stream,
        FT_Long map_offset,
        FT_Long rdata_pos,
        FT_Long tag,
        FT_Bool sort_by_res_id,
        FT_Long **offsets,
        FT_Long *count)
{
  FT_Stream_IoFunc read; // x8
  FT_Memory memory; // x19
  unsigned __int64 size; // x8
  FT_Stream_IoFunc v18; // x8
  unsigned __int64 pos; // x9
  unsigned __int8 *v20; // x8
  __int16 v21; // w10
  int v22; // w8
  FT_Long v23; // x1
  FT_Error v24; // w27
  int v25; // w19
  unsigned __int64 v26; // x9
  FT_Stream_IoFunc v27; // x8
  unsigned __int8 *v28; // x8
  unsigned __int64 v29; // x27
  unsigned __int64 v30; // x8
  FT_Stream_IoFunc v31; // x10
  unsigned __int8 *v32; // x10
  unsigned int v33; // w20
  unsigned __int64 v34; // x1
  FT_Stream_IoFunc v35; // x8
  unsigned __int8 *v36; // x8
  FT_Stream_IoFunc v37; // x9
  unsigned __int64 v38; // x25
  __int64 v39; // x0
  FT_Memory v40; // x10
  FT_Long v42; // x8
  __int16 *v43; // x25
  __int16 *v44; // x19
  FT_Long v45; // x1
  FT_Memory v46; // x0
  size_t v47; // x26
  __int16 *v48; // x0
  unsigned __int64 v49; // x26
  FT_Long v50; // x19
  FT_Stream_IoFunc v51; // x8
  FT_Stream_IoFunc v52; // x8
  unsigned __int8 *v53; // x9
  unsigned __int64 v54; // x27
  unsigned __int64 v55; // x8
  FT_Stream_IoFunc v56; // x8
  FT_Stream_IoFunc v57; // x8
  unsigned __int8 *v58; // x9
  unsigned __int64 v59; // x20
  unsigned __int64 v60; // x8
  void *v61; // x23
  FT_Long *v62; // x8
  size_t v63; // x24
  void *v64; // x0
  FT_Long v65; // x9
  __int64 *v66; // x10
  __int64 v67; // t1
  __int16 *v68; // [xsp+8h] [xbp-78h]
  FT_Long **v69; // [xsp+10h] [xbp-70h]
  FT_Memory v70; // [xsp+18h] [xbp-68h]
  _BYTE v71[4]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v72[4]; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v73; // [xsp+28h] [xbp-58h]

  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  read = stream->read;
  memory = library->memory;
  if ( read )
  {
    if ( read(stream, map_offset, 0, 0) )
      return 85;
    size = stream->size;
  }
  else
  {
    size = stream->size;
    if ( size < map_offset )
      return 85;
  }
  stream->pos = map_offset;
  if ( map_offset + 1 >= size )
    return 85;
  v18 = stream->read;
  if ( v18 )
  {
    if ( v18(stream, map_offset, v71, 2u) == 2 )
    {
      pos = stream->pos;
      v20 = v71;
LABEL_11:
      v21 = *v20;
      v22 = v20[1];
      v23 = pos + 2;
      stream->pos = pos + 2;
      LODWORD(v20) = (v21 << 8) | v22;
      if ( v20 > 4078 )
        return 8;
      if ( (v20 & 0x80000000) != 0 )
        return 1;
      goto LABEL_16;
    }
    return 85;
  }
  v20 = &stream->base[map_offset];
  if ( v20 )
  {
    pos = map_offset;
    goto LABEL_11;
  }
  v23 = map_offset + 2;
  stream->pos = map_offset + 2;
LABEL_16:
  v69 = offsets;
  v70 = memory;
  v25 = v20 + 1;
  while ( 1 )
  {
    v26 = stream->size;
    if ( v23 + 3 >= v26 )
      return 85;
    v27 = stream->read;
    if ( v27 )
    {
      if ( v27(stream, v23, v72, 4u) != 4 )
        return 85;
      v26 = stream->size;
      v23 = stream->pos;
      v28 = v72;
LABEL_22:
      v29 = (*v28 << 24) | (v28[1] << 16) | (v28[2] << 8) | v28[3];
      goto LABEL_23;
    }
    v28 = &stream->base[v23];
    if ( v28 )
      goto LABEL_22;
    v29 = 0;
LABEL_23:
    v30 = v23 + 4;
    stream->pos = v23 + 4;
    if ( v23 + 5 >= v26 )
      return 85;
    v31 = stream->read;
    if ( v31 )
    {
      if ( v31(stream, v23 + 4, v71, 2u) != 2 )
        return 85;
      v26 = stream->size;
      v30 = stream->pos;
      v32 = v71;
LABEL_28:
      v33 = bswap32(*v32) >> 16;
      goto LABEL_29;
    }
    v32 = &stream->base[v30];
    if ( v32 )
      goto LABEL_28;
    v33 = 0;
LABEL_29:
    v34 = v30 + 2;
    stream->pos = v30 + 2;
    if ( v30 + 3 >= v26 )
      return 85;
    v35 = stream->read;
    if ( v35 )
    {
      if ( v35(stream, v34, v71, 2u) != 2 )
        return 85;
      v34 = stream->pos;
      v36 = v71;
    }
    else
    {
      v36 = &stream->base[v34];
      if ( !v36 )
        goto LABEL_35;
    }
    LODWORD(v36) = bswap32(*v36) >> 16;
LABEL_35:
    v23 = v34 + 2;
    stream->pos = v23;
    if ( v29 == tag )
      break;
    --v25;
    v24 = 1;
    if ( !v25 )
      return v24;
  }
  *count = v33 + 1LL;
  if ( v33 > 0xAA6 )
    return 8;
  v37 = stream->read;
  v38 = map_offset + v36;
  if ( v37 )
  {
    v39 = v37(stream, v38, 0, 0);
    v40 = v70;
    if ( v39 )
      return 85;
  }
  else
  {
    v40 = v70;
    if ( stream->size < v38 )
      return 85;
  }
  stream->pos = v38;
  v42 = *count;
  if ( *count < 0 )
    return 6;
  if ( !v42 )
  {
    v43 = 0;
    v44 = 0;
    v45 = 0;
    if ( !sort_by_res_id )
      goto LABEL_53;
LABEL_52:
    __qsort(v43, v45, 0x10u, _ft_raccess_sort_ref_by_id);
    v45 = *count;
    goto LABEL_53;
  }
  if ( v42 > 0x7FFFFFF )
    return 10;
  v47 = 16 * v42;
  v48 = v40->alloc(v40, 16 * v42);
  if ( !v48 )
    return 64;
  v43 = v48;
  __memset(v48, 0, v47);
  __memset(v43, 0, v47);
  v45 = *count;
  if ( *count >= 1 )
  {
    v49 = stream->pos;
    v50 = 0;
    v68 = v43;
    while ( 1 )
    {
      if ( v49 + 1 >= stream->size )
      {
LABEL_100:
        *v43 = 0;
LABEL_101:
        v24 = 85;
        goto LABEL_102;
      }
      v51 = stream->read;
      if ( v51 )
      {
        if ( v51(stream, v49, v71, 2u) != 2 )
          goto LABEL_100;
        v49 = stream->pos;
        v52 = stream->read;
        v53 = v71;
      }
      else
      {
        v53 = &stream->base[v49];
        v52 = 0;
        if ( !v53 )
          goto LABEL_67;
      }
      LODWORD(v53) = bswap32(*v53) >> 16;
LABEL_67:
      v54 = v49 + 4;
      stream->pos = v49 + 2;
      *v43 = v53;
      if ( v52 )
      {
        if ( v52(stream, v49 + 4, 0, 0) )
          goto LABEL_101;
        v55 = stream->size;
      }
      else
      {
        v55 = stream->size;
        if ( v55 < v54 )
          goto LABEL_101;
      }
      stream->pos = v54;
      if ( v49 + 7 >= v55 )
        goto LABEL_101;
      v56 = stream->read;
      if ( v56 )
      {
        if ( v56(stream, v49 + 4, v72, 4u) != 4 )
          goto LABEL_101;
        v54 = stream->pos;
        v57 = stream->read;
        v58 = v72;
      }
      else
      {
        v58 = &stream->base[v54];
        if ( !v58 )
        {
          v59 = 0;
          v60 = v49 + 8;
          v49 += 12LL;
          stream->pos = v60;
          goto LABEL_81;
        }
        v57 = 0;
      }
      v59 = (v58[2] << 8) | (v58[1] << 16) | v58[3];
      v49 = v54 + 8;
      stream->pos = v54 + 4;
      if ( v57 )
      {
        if ( v57(stream, v54 + 8, 0, 0) )
          goto LABEL_101;
        goto LABEL_82;
      }
LABEL_81:
      if ( stream->size < v49 )
        goto LABEL_101;
LABEL_82:
      stream->pos = v49;
      if ( *v43 < 0 )
      {
        v24 = 8;
LABEL_102:
        v46 = v70;
        v43 = v68;
LABEL_103:
        v46->free(v46, v43);
        return v24;
      }
      *(v43 + 1) = v59;
      v45 = *count;
      ++v50;
      v43 += 8;
      if ( *count <= v50 )
      {
        v43 = v68;
        break;
      }
    }
  }
  v44 = v43;
  if ( sort_by_res_id )
    goto LABEL_52;
LABEL_53:
  if ( v45 < 0 )
  {
    v24 = 6;
    v46 = v70;
    if ( v43 )
      goto LABEL_103;
    return v24;
  }
  if ( v45 )
  {
    if ( v45 > 0xFFFFFFF )
    {
      v24 = 10;
      v46 = v70;
      if ( v43 )
        goto LABEL_103;
      return v24;
    }
    v63 = 8 * v45;
    v64 = v70->alloc(v70, 8 * v45);
    if ( !v64 )
    {
      v24 = 64;
      v46 = v70;
      if ( v43 )
        goto LABEL_103;
      return v24;
    }
    v61 = v64;
    __memset(v64, 0, v63);
    __memset(v61, 0, v63);
    v62 = v61;
  }
  else
  {
    v61 = 0;
    v62 = 0;
  }
  if ( *count >= 1 )
  {
    v65 = 0;
    v66 = (v44 + 4);
    do
    {
      v67 = *v66;
      v66 += 2;
      *(v61 + v65++) = v67 + rdata_pos;
    }
    while ( *count > v65 );
  }
  v24 = 0;
  *v69 = v62;
  v46 = v70;
  if ( v43 )
    goto LABEL_103;
  return v24;
}
// A89FC4: conditional instruction was optimized away because %var_78.8!=0
