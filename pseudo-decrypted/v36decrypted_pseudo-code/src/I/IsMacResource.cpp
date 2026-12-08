//
// Group: IsMacResource
// Total functions: 1
//

//----- (0000000000A8C6B4) ----------------------------------------------------
FT_Error __fastcall _IsMacResource(
        FT_Library library,
        FT_Stream stream,
        FT_Long resource_offset,
        FT_Long face_index,
        FT_Face *aface)
{
  FT_Memory memory; // x20
  FT_Error HeaderInfo; // w24
  FT_Long v12; // x23
  FT_Long v13; // x24
  FT_Parameter *v14; // x4
  FT_Face *v15; // x5
  FT_Long v16; // x23
  FT_Long v17; // x27
  FT_Long *v18; // x25
  FT_Memory v19; // x24
  FT_Stream_IoFunc read; // x8
  unsigned __int64 v21; // x26
  unsigned __int64 v22; // x8
  FT_Long *v23; // x1
  FT_Long v24; // x24
  unsigned __int64 v25; // x26
  FT_Long *v26; // x23
  FT_Stream_IoFunc v27; // x8
  unsigned __int64 v28; // x25
  unsigned __int64 v29; // x8
  FT_Stream_IoFunc v30; // x8
  unsigned __int64 v31; // x8
  FT_Stream_IoFunc v32; // x8
  unsigned __int64 pos; // x9
  unsigned __int8 *v34; // x8
  char *v35; // x0
  char *v36; // x23
  FT_Long v37; // x9
  unsigned __int64 *v38; // x10
  unsigned __int64 v39; // x25
  unsigned __int64 v40; // x10
  FT_Stream_IoFunc v41; // x8
  unsigned __int64 v42; // x26
  size_t v43; // x25
  unsigned __int64 v44; // x8
  bool v45; // cf
  FT_Stream_IoFunc v46; // x8
  unsigned __int64 v47; // x27
  unsigned __int64 v48; // x8
  FT_Stream_IoFunc v49; // x9
  unsigned __int8 *v50; // x9
  unsigned __int64 v51; // x23
  unsigned __int64 v52; // x1
  FT_Stream_IoFunc v53; // x8
  unsigned __int8 *v54; // x8
  int v55; // w8
  size_t v56; // x24
  FT_Byte *v57; // x10
  unsigned __int64 v58; // x9
  __int64 v59; // x12
  FT_Byte *v60; // x10
  unsigned __int64 v61; // x23
  unsigned __int64 v62; // x8
  unsigned __int64 v63; // x27
  bool v64; // cc
  unsigned __int64 v65; // x8
  FT_Stream_IoFunc v66; // x9
  unsigned __int8 *v67; // x2
  unsigned __int8 *v68; // x0
  unsigned __int8 *v69; // x26
  unsigned __int64 v70; // x8
  unsigned __int64 v71; // x27
  FT_ULong v72; // x8
  FT_Stream_IoFunc v73; // x9
  unsigned __int64 v74; // x0
  FT_Byte *v75; // x9
  size_t v76; // x2
  const char *v77; // x4
  int v78; // [xsp+Ch] [xbp-C4h]
  unsigned __int64 v79; // [xsp+10h] [xbp-C0h]
  __int64 v80; // [xsp+18h] [xbp-B8h]
  int v81; // [xsp+20h] [xbp-B0h]
  FT_Byte *v82; // [xsp+28h] [xbp-A8h]
  unsigned __int64 *v83; // [xsp+30h] [xbp-A0h]
  FT_Memory v84; // [xsp+38h] [xbp-98h]
  FT_Long v85; // [xsp+40h] [xbp-90h]
  FT_Long v86; // [xsp+40h] [xbp-90h]
  size_t v87; // [xsp+40h] [xbp-90h]
  FT_Long *size; // [xsp+48h] [xbp-88h]
  FT_ULong sizea; // [xsp+48h] [xbp-88h]
  FT_Long v90; // [xsp+50h] [xbp-80h] BYREF
  FT_Long *offsets; // [xsp+58h] [xbp-78h] BYREF
  FT_Long v92; // [xsp+60h] [xbp-70h] BYREF
  FT_Long v93; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v94[4]; // [xsp+74h] [xbp-5Ch] BYREF
  __int64 v95; // [xsp+78h] [xbp-58h]

  v95 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = library->memory;
  HeaderInfo = __FT_Raccess_Get_HeaderInfo(library, stream, resource_offset, &v93, &v92);
  if ( HeaderInfo )
    return HeaderInfo;
  v13 = v92;
  v12 = v93;
  if ( __FT_Raccess_Get_DataOffsets(library, stream, v93, v92, 1347375956, 1u, &offsets, &v90) )
  {
    HeaderInfo = __FT_Raccess_Get_DataOffsets(library, stream, v12, v13, 1936092788, 0, &offsets, &v90);
    if ( HeaderInfo )
      return HeaderInfo;
    v16 = v90;
    v17 = (face_index % v90) ^ ((face_index % v90) >> 63);
    if ( v17 >= v90 )
    {
      v18 = offsets;
      HeaderInfo = 1;
      if ( !offsets )
        goto LABEL_30;
      goto LABEL_29;
    }
    v18 = offsets;
    v19 = library->memory;
    read = stream->read;
    v21 = offsets[v17];
    if ( read )
    {
      if ( read(stream, offsets[v17], 0, 0) )
        goto LABEL_61;
      v22 = stream->size;
    }
    else
    {
      v22 = stream->size;
      if ( v22 < v21 )
        goto LABEL_61;
    }
    stream->pos = v21;
    if ( v21 + 3 < v22 )
    {
      v32 = stream->read;
      if ( v32 )
      {
        if ( v32(stream, v21, v94, 4u) != 4 )
          goto LABEL_61;
        pos = stream->pos;
        v34 = v94;
      }
      else
      {
        v34 = &stream->base[v21];
        if ( !v34 )
        {
          stream->pos = v21 + 4;
          HeaderInfo = 1;
          if ( v18 )
            goto LABEL_29;
          goto LABEL_30;
        }
        pos = v21;
      }
      v40 = (*v34 << 24) | (v34[1] << 16) | (v34[2] << 8) | v34[3];
      stream->pos = pos + 4;
      if ( !v40 )
      {
        HeaderInfo = 1;
        if ( v18 )
          goto LABEL_29;
        goto LABEL_30;
      }
      if ( v40 >> 24 )
      {
        HeaderInfo = 9;
        if ( !v18 )
          goto LABEL_30;
        goto LABEL_29;
      }
      sizea = v40;
      if ( !_open_face_PS_from_sfnt_stream(library, stream, v17, aface, v14, v15) )
      {
        HeaderInfo = 0;
        if ( v18 )
          goto LABEL_29;
        goto LABEL_30;
      }
      v41 = stream->read;
      v42 = v21 + 4;
      if ( v41 )
      {
        if ( v41(stream, v42, 0, 0) )
          goto LABEL_61;
        goto LABEL_120;
      }
      if ( stream->size >= v42 )
      {
LABEL_120:
        stream->pos = v42;
        v68 = v19->alloc(v19, sizea);
        if ( v68 )
        {
          v69 = v68;
          __memset(v68, 0, sizea);
          v70 = stream->size;
          v71 = stream->pos;
          v64 = v70 > v71;
          v72 = v70 - v71;
          if ( v64 )
          {
            v73 = stream->read;
            if ( v73 )
            {
              v74 = v73(stream, stream->pos, v69, sizea);
            }
            else
            {
              v76 = v72 <= sizea ? v72 : sizea;
              v87 = v76;
              __memcpy(v69, &stream->base[v71], v76);
              v74 = v87;
            }
            stream->pos = v74 + v71;
            if ( v74 >= sizea )
            {
              v77 = "truetype";
              if ( sizea >= 5 && *v69 == 1330926671 )
                v77 = "cff";
              HeaderInfo = _open_face_from_buffer(library, v69, sizea, 0, v77, aface);
              if ( !v18 )
                goto LABEL_30;
              goto LABEL_29;
            }
          }
          v19->free(v19, v69);
          HeaderInfo = 85;
          if ( v18 )
LABEL_29:
            memory->free(memory, v18);
        }
        else
        {
          HeaderInfo = 64;
          if ( v18 )
            goto LABEL_29;
        }
LABEL_30:
        offsets = 0;
        if ( !HeaderInfo )
          (*aface)->num_faces = v16;
        return HeaderInfo;
      }
    }
LABEL_61:
    HeaderInfo = 85;
    if ( v18 )
      goto LABEL_29;
    goto LABEL_30;
  }
  v23 = offsets;
  if ( (face_index + 1) > 1 )
  {
    HeaderInfo = 1;
    if ( !offsets )
      goto LABEL_65;
    goto LABEL_64;
  }
  v24 = v90;
  if ( v90 < 1 )
  {
    HeaderInfo = 10;
    if ( !offsets )
      goto LABEL_65;
    goto LABEL_64;
  }
  v25 = 0;
  v26 = offsets;
  v84 = library->memory;
  v85 = v90;
  size = offsets;
  do
  {
    v27 = stream->read;
    v28 = *v26;
    if ( v27 )
    {
      if ( v27(stream, *v26, 0, 0) )
        goto LABEL_34;
      v29 = stream->size;
    }
    else
    {
      v29 = stream->size;
      if ( v29 < v28 )
      {
        v23 = size;
        HeaderInfo = 85;
        goto LABEL_64;
      }
    }
    stream->pos = v28;
    if ( v28 + 3 >= v29 )
      goto LABEL_34;
    v30 = stream->read;
    if ( v30 )
    {
      if ( v30(stream, v28, v94, 4u) != 4 )
      {
LABEL_34:
        HeaderInfo = 85;
        v23 = size;
        if ( !size )
          goto LABEL_65;
        goto LABEL_64;
      }
      v28 = stream->pos;
      v31 = v94;
    }
    else
    {
      v31 = &stream->base[v28];
      if ( !v31 )
      {
        stream->pos = v28 + 4;
        goto LABEL_22;
      }
    }
    v31 = (*v31 << 24) | (*(v31 + 1) << 16) | (*(v31 + 2) << 8) | *(v31 + 3);
    stream->pos = v28 + 4;
    if ( v31 >> 24 )
      goto LABEL_41;
LABEL_22:
    if ( 0xFFFFFF - v31 < v25 + 6 )
    {
LABEL_41:
      HeaderInfo = 9;
      v23 = size;
      if ( !size )
        goto LABEL_65;
      goto LABEL_64;
    }
    v25 += 6 + v31;
    --v24;
    ++v26;
  }
  while ( v24 );
  if ( v25 + 2 < 6 )
  {
    HeaderInfo = 10;
    v23 = size;
    if ( !size )
      goto LABEL_65;
    goto LABEL_64;
  }
  if ( (v25 + 2) < 1 )
  {
    HeaderInfo = 6;
    v23 = size;
    if ( !size )
      goto LABEL_65;
LABEL_64:
    memory->free(memory, v23);
    goto LABEL_65;
  }
  v35 = v84->alloc(v84, v25 + 2);
  if ( !v35 )
  {
    HeaderInfo = 64;
    v23 = size;
    if ( !size )
      goto LABEL_65;
    goto LABEL_64;
  }
  v36 = v35;
  v79 = v25 + 2;
  __memset(v35, 0, v25 + 2);
  v37 = v85;
  *v36 = 384;
  v82 = v36;
  *(v36 + 2) = 0;
  v38 = size;
  v78 = 1;
  v39 = 6;
  v80 = 2;
  v81 = 0;
  while ( 1 )
  {
    v46 = stream->read;
    v47 = *v38;
    v86 = v37;
    v83 = v38;
    if ( v46 )
    {
      if ( v46(stream, v47, 0, 0) )
        goto LABEL_117;
      v48 = stream->size;
    }
    else
    {
      v48 = stream->size;
      if ( v48 < v47 )
        goto LABEL_117;
    }
    stream->pos = v47;
    if ( v47 + 3 >= v48 )
      goto LABEL_117;
    v49 = stream->read;
    if ( v49 )
    {
      if ( v49(stream, v47, v94, 4u) != 4 )
        goto LABEL_117;
      v47 = stream->pos;
      v50 = v94;
    }
    else
    {
      v50 = &stream->base[v47];
      if ( !v50 )
      {
        v51 = 0;
        v52 = v47 + 4;
        stream->pos = v47 + 4;
        goto LABEL_91;
      }
    }
    v51 = (*v50 << 24) | (v50[1] << 16) | (v50[2] << 8) | v50[3];
    v52 = v47 + 4;
    stream->pos = v47 + 4;
    if ( v51 >> 31 )
      goto LABEL_117;
    v48 = stream->size;
LABEL_91:
    if ( v52 + 1 >= v48 )
      goto LABEL_117;
    v53 = stream->read;
    if ( v53 )
    {
      if ( v53(stream, v52, v94, 2u) != 2 )
        goto LABEL_117;
      v52 = stream->pos;
      v54 = v94;
    }
    else
    {
      v54 = &stream->base[v52];
      if ( !v54 )
      {
        stream->pos = v52 + 2;
        goto LABEL_79;
      }
    }
    v55 = *v54;
    stream->pos = v52 + 2;
    if ( v55 )
      break;
LABEL_79:
    v37 = v86 - 1;
    v38 = v83 + 1;
    if ( v86 == 1 )
      goto LABEL_114;
  }
  if ( v51 <= 2 )
    v56 = 0;
  else
    v56 = v51 - 2;
  if ( v78 == v55 )
  {
    v81 += v56;
    if ( v39 > v25 )
      goto LABEL_117;
    goto LABEL_107;
  }
  if ( v80 + 3 > v79 )
    goto LABEL_117;
  v57 = &v82[v80];
  *v57 = v81;
  v57[2] = BYTE2(v81);
  v82[v80 + 3] = HIBYTE(v81);
  if ( v55 != 5 )
  {
    v58 = v39 + 6;
    if ( v39 + 6 > v79 )
      goto LABEL_117;
    v59 = v39 + 2;
    v78 = v55;
    v60 = &v82[v39];
    v39 += 6LL;
    *v60 = 0x80;
    v60[1] = v55;
    v80 = v59;
    v81 = v56;
    *&v82[v59] = 0;
    if ( v58 > v25 )
      goto LABEL_117;
LABEL_107:
    v61 = v39 + v56;
    if ( v39 + v56 > v25 )
      goto LABEL_117;
    v62 = stream->size;
    v63 = stream->pos;
    v64 = v62 > v63;
    v65 = v62 - v63;
    if ( !v64 )
      goto LABEL_117;
    v66 = stream->read;
    v67 = &v82[v39];
    if ( v66 )
    {
      v43 = v66(stream, stream->pos, v67, v56);
    }
    else
    {
      v43 = v65 <= v56 ? v65 : v56;
      __memcpy(v67, &stream->base[v63], v43);
    }
    v44 = v43 + v63;
    v45 = v43 >= v56;
    v39 = v61;
    stream->pos = v44;
    if ( !v45 )
      goto LABEL_117;
    goto LABEL_79;
  }
LABEL_114:
  if ( v39 + 2 > v79 || (*&v82[v39] = 896, v80 + 3 > v79) )
  {
LABEL_117:
    v84->free(v84, v82);
    HeaderInfo = 1;
    v23 = size;
    if ( size )
      goto LABEL_64;
    goto LABEL_65;
  }
  v75 = &v82[v80];
  *v75 = v81;
  v75[2] = BYTE2(v81);
  v82[v80 + 3] = HIBYTE(v81);
  HeaderInfo = _open_face_from_buffer(library, v82, v39 + 2, 0, "type1", aface);
  v23 = size;
  if ( size )
    goto LABEL_64;
LABEL_65:
  offsets = 0;
  if ( !HeaderInfo )
    (*aface)->num_faces = 1;
  return HeaderInfo;
}
// A8CA1C: conditional instruction was optimized away because %var_90.8>=1
// A8CAB8: variable 'v14' is possibly undefined
// A8CAB8: variable 'v15' is possibly undefined
