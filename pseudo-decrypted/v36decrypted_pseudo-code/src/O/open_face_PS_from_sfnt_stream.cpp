//
// Group: open_face_PS_from_sfnt_stream
// Total functions: 1
//

//----- (0000000000A8BDA8) ----------------------------------------------------
__int64 __fastcall _open_face_PS_from_sfnt_stream(
        FT_Library library,
        FT_Stream stream,
        FT_Long face_index,
        FT_Face *num_params,
        FT_Parameter *params,
        FT_Face *aface)
{
  unsigned __int64 StatusReg; // x27
  __int64 v7; // x28
  unsigned __int64 pos; // x20
  FT_Stream_IoFunc read; // x8
  FT_Memory memory; // x23
  unsigned __int64 v14; // x8
  unsigned __int8 *v15; // x9
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x1
  unsigned __int64 size; // x9
  FT_Stream_IoFunc v19; // x10
  FT_Stream_IoFunc v20; // x8
  unsigned __int8 *v21; // x10
  unsigned int v22; // w26
  FT_Stream_IoFunc v23; // x8
  unsigned __int8 v25; // w9
  int v26; // w25
  unsigned __int64 v27; // x24
  unsigned int v28; // w25
  unsigned __int64 v29; // x8
  FT_Stream_IoFunc v30; // x9
  FT_Stream_IoFunc v31; // x8
  unsigned __int8 *v32; // x9
  unsigned __int64 v33; // x26
  unsigned __int64 v34; // x25
  FT_Stream_IoFunc v35; // x9
  unsigned __int8 *v36; // x9
  unsigned __int64 v37; // x23
  unsigned __int64 v38; // x1
  FT_Stream_IoFunc v39; // x8
  unsigned __int8 *v40; // x8
  size_t v41; // x25
  unsigned __int64 v42; // x8
  FT_Stream_IoFunc v43; // x9
  unsigned __int64 v44; // x24
  void *v45; // x0
  void *v46; // x24
  unsigned __int64 v47; // x8
  unsigned __int64 v48; // x26
  bool v49; // cc
  unsigned __int64 v50; // x8
  FT_Stream_IoFunc v51; // x9
  unsigned __int64 v52; // x0
  size_t v53; // x27
  const char *v54; // x4
  FT_Memory v55; // [xsp+0h] [xbp-80h]
  char v56; // [xsp+Ch] [xbp-74h]
  __int64 v57; // [xsp+10h] [xbp-70h]
  unsigned int v58; // [xsp+1Ch] [xbp-64h]
  _BYTE v59[4]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v60[4]; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v61; // [xsp+28h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( face_index <= 0 )
    v7 = face_index;
  else
    v7 = face_index;
  v61 = *(StatusReg + 40);
  pos = stream->pos;
  if ( pos + 3 >= stream->size )
    return 85;
  read = stream->read;
  memory = library->memory;
  if ( read )
  {
    if ( (read)(stream, stream->pos, v59, 4, params, aface) != 4 )
      return 85;
    v14 = stream->pos;
    v15 = v59;
  }
  else
  {
    v15 = &stream->base[pos];
    if ( !v15 )
    {
      stream->pos = pos + 4;
      v22 = 2;
LABEL_19:
      v23 = stream->read;
      if ( !v23 )
      {
LABEL_16:
        if ( stream->size < pos )
          return 85;
LABEL_23:
        stream->pos = pos;
        return v22;
      }
LABEL_20:
      if ( v23(stream, pos, 0, 0) )
        return 85;
      goto LABEL_23;
    }
    v14 = stream->pos;
  }
  v16 = (*v15 << 24) | (v15[1] << 16) | (v15[2] << 8) | v15[3];
  v17 = v14 + 4;
  stream->pos = v14 + 4;
  if ( v16 != 1954115633 )
  {
    v22 = 2;
    v23 = stream->read;
    if ( !v23 )
      goto LABEL_16;
    goto LABEL_20;
  }
  size = stream->size;
  if ( v14 + 5 >= size )
    return 85;
  v19 = stream->read;
  if ( v19 )
  {
    if ( v19(stream, v17, v60, 2u) != 2 )
      return 85;
    v17 = stream->pos;
    v20 = stream->read;
    v21 = v60;
    goto LABEL_26;
  }
  v21 = &stream->base[v17];
  if ( v21 )
  {
    v20 = 0;
LABEL_26:
    v25 = *v21;
    v26 = v21[1];
    v27 = v17 + 8;
    stream->pos = v17 + 2;
    v28 = v26 & 0xFFFF00FF | (v25 << 8);
    if ( v20 )
    {
      if ( !v20(stream, v17 + 8, 0, 0) )
        goto LABEL_32;
    }
    else if ( stream->size >= v27 )
    {
      goto LABEL_32;
    }
    return 85;
  }
  v28 = 0;
  v27 = v14 + 12;
  stream->pos = v14 + 6;
  if ( size < v14 + 12 )
    return 85;
LABEL_32:
  stream->pos = v27;
  if ( v28 )
  {
    v55 = memory;
    v56 = 0;
    v57 = -1;
    while ( 1 )
    {
      v29 = stream->size;
      if ( v27 + 3 >= v29 )
        return 85;
      v30 = stream->read;
      v58 = v28;
      if ( v30 )
        break;
      v32 = &stream->base[v27];
      if ( v32 )
      {
        v31 = 0;
        goto LABEL_41;
      }
      v33 = 0;
      v34 = v27 + 8;
      stream->pos = v27 + 4;
      if ( v29 < v27 + 8 )
        return 85;
LABEL_47:
      stream->pos = v34;
      if ( v27 + 11 >= v29 )
        return 85;
      v35 = stream->read;
      if ( v35 )
      {
        if ( v35(stream, v34, v59, 4u) != 4 )
          return 85;
        v29 = stream->size;
        v34 = stream->pos;
        v36 = v59;
LABEL_52:
        v37 = (*v36 << 24) | (v36[1] << 16) | (v36[2] << 8) | v36[3];
        goto LABEL_53;
      }
      v36 = &stream->base[v34];
      if ( v36 )
        goto LABEL_52;
      v37 = 0;
LABEL_53:
      v38 = v34 + 4;
      stream->pos = v34 + 4;
      if ( v34 + 7 >= v29 )
        return 85;
      v39 = stream->read;
      if ( v39 )
      {
        if ( v39(stream, v38, v59, 4u) != 4 )
          return 85;
        v38 = stream->pos;
        v40 = v59;
LABEL_58:
        v41 = (*v40 << 24) | (v40[1] << 16) | (v40[2] << 8) | v40[3];
        goto LABEL_59;
      }
      v40 = &stream->base[v38];
      if ( v40 )
        goto LABEL_58;
      v41 = 0;
LABEL_59:
      v27 = v38 + 4;
      stream->pos = v38 + 4;
      if ( v33 == 1415139377 )
      {
        v37 += 24LL;
        v41 -= 24LL;
        v56 = 0;
        if ( v7 < 0 )
          goto LABEL_71;
        goto LABEL_64;
      }
      if ( v33 == 1128875040 )
      {
        v37 += 22LL;
        v41 -= 22LL;
        v56 = 1;
        if ( v7 < 0 )
          goto LABEL_71;
LABEL_64:
        ++v57;
      }
      if ( (v7 & 0x8000000000000000LL) == 0 && v57 == v7 )
      {
LABEL_71:
        v42 = stream->size;
        v22 = 8;
        if ( v42 < v37 || v41 > v42 - v37 )
          return v22;
        v43 = stream->read;
        v44 = v37 + pos;
        if ( v43 )
        {
          if ( v43(stream, v37 + pos, 0, 0) )
            return 85;
        }
        else if ( v42 < v44 )
        {
          return 85;
        }
        stream->pos = v44;
        if ( v41 <= 0 )
        {
          if ( v41 )
            return 6;
          v46 = 0;
        }
        else
        {
          v45 = v55->alloc(v55, v41);
          if ( !v45 )
            return 64;
          v46 = v45;
          __memset(v45, 0, v41);
        }
        v47 = stream->size;
        v48 = stream->pos;
        v49 = v47 > v48;
        v50 = v47 - v48;
        if ( !v49
          || ((v51 = stream->read) == 0
            ? (v50 <= v41 ? (v53 = v50) : (v53 = v41), __memcpy(v46, &stream->base[v48], v53), v52 = v53)
            : (v52 = v51(stream, stream->pos, v46, v41)),
              stream->pos = v52 + v48,
              v52 < v41) )
        {
          if ( v46 )
            v55->free(v55, v46);
          return 85;
        }
        if ( v56 )
          v54 = "cid";
        else
          v54 = "type1";
        v22 = _open_face_from_buffer(library, v46, v41, v7 & (v7 >> 63), v54, num_params);
        if ( v22 != 2 )
          return v22;
        goto LABEL_19;
      }
      v22 = 142;
      v28 = v58 - 1;
      if ( v58 == 1 )
        return v22;
    }
    if ( v30(stream, v27, v59, 4u) != 4 )
      return 85;
    v27 = stream->pos;
    v31 = stream->read;
    v32 = v59;
LABEL_41:
    v33 = (*v32 << 24) | (v32[1] << 16) | (v32[2] << 8) | v32[3];
    v34 = v27 + 8;
    stream->pos = v27 + 4;
    if ( v31 )
    {
      if ( v31(stream, v27 + 8, 0, 0) )
        return 85;
      v29 = stream->size;
    }
    else
    {
      v29 = stream->size;
      if ( v29 < v34 )
        return 85;
    }
    goto LABEL_47;
  }
  return 142;
}
