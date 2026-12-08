//
// Group: open_face
// Total functions: 1
//

//----- (0000000000A8BA60) ----------------------------------------------------
FT_Error __fastcall _open_face(
        FT_Driver driver,
        FT_Stream *astream,
        FT_Bool external_stream,
        FT_Long face_index,
        FT_Int num_params,
        FT_Parameter *params,
        FT_Face *aface)
{
  FT_Driver_Class clazz; // x19
  FT_Memory memory; // x21
  unsigned int v11; // w25
  signed __int64 face_object_size; // x28
  FT_FaceRec_ *v16; // x0
  FT_FaceRec_ *v17; // x20
  FT_Face_InternalRec_ *v18; // x22
  FT_Error v19; // w23
  void (__fastcall *done_face)(FT_FaceRec_ *); // x8
  FT_Face_InternalRec_ *v21; // x0
  __int64 v22; // x8
  FT_Pointer *p_data; // x9
  FT_Pointer v24; // x11
  __int64 (__fastcall *init_face)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // x8
  FT_CharMap *charmaps; // x8
  FT_CharMap *v27; // x9
  unsigned __int64 v28; // x11
  FT_CharMapRec_ *v29; // x12
  FT_CharMapRec_ *v30; // x11
  __int64 v31; // t1
  __int64 v32; // x26
  _QWORD *p_face; // x24
  void (__fastcall *v34)(FT_CharMap); // x8
  __int64 v35; // x25

  memory = driver->root.memory;
  clazz = driver->clazz;
  v11 = face_index;
  face_object_size = clazz->face_object_size;
  if ( face_object_size <= 0 )
  {
    if ( face_object_size )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 6;
      done_face = clazz->done_face;
      if ( !done_face )
        goto LABEL_46;
      goto LABEL_45;
    }
    v17 = 0;
  }
  else
  {
    v16 = memory->alloc(memory, face_object_size);
    v17 = v16;
    if ( !v16 )
    {
      v18 = 0;
      v19 = 64;
      done_face = clazz->done_face;
      if ( !done_face )
        goto LABEL_46;
      goto LABEL_45;
    }
    __memset(v16, 0, face_object_size);
  }
  v17->driver = driver;
  v17->memory = memory;
  v17->stream = *astream;
  if ( external_stream )
    v17->face_flags |= 0x400uLL;
  v21 = memory->alloc(memory, 112);
  v18 = v21;
  if ( !v21 )
  {
    v19 = 64;
    if ( !v17 )
    {
      v16 = 0;
      v18 = 0;
      done_face = clazz->done_face;
      if ( !done_face )
        goto LABEL_46;
      goto LABEL_45;
    }
LABEL_37:
    if ( v17->num_charmaps >= 1 )
    {
      v32 = 0;
      do
      {
        p_face = &v17->charmaps[v32]->face;
        v34 = *(p_face[2] + 16LL);
        v35 = *(*p_face + 184LL);
        if ( v34 )
          v34(v17->charmaps[v32]);
        (*(v35 + 16))(v35, p_face);
        v17->charmaps[v32++] = 0;
      }
      while ( v32 < v17->num_charmaps );
    }
    if ( v17->charmaps )
      (memory->free)(memory);
    v16 = v17;
    v17->charmaps = 0;
    v17->num_charmaps = 0;
    done_face = clazz->done_face;
    if ( !done_face )
      goto LABEL_46;
LABEL_45:
    done_face(v16);
LABEL_46:
    if ( v18 )
      memory->free(memory, v18);
    if ( v17 )
      memory->free(memory, v17);
    *aface = 0;
    return v19;
  }
  *&v21->services.service_PFR_METRICS = 0u;
  *&v21->incremental_interface = 0u;
  *&v21->transform_flags = 0u;
  *&v21->services.service_MULTI_MASTERS = 0u;
  *&v21->transform_matrix.yx = 0u;
  v21->transform_delta = 0u;
  *&v21->transform_matrix.xx = 0u;
  v17->internal = v21;
  v21->incremental_interface = 0;
  if ( num_params >= 1 )
  {
    v22 = num_params;
    p_data = &params->data;
    do
    {
      if ( *(p_data - 1) == 1768842098 )
      {
        v24 = *p_data;
        v21->incremental_interface = *p_data;
      }
      else
      {
        v24 = 0;
      }
      --v22;
      p_data += 2;
    }
    while ( v22 && !v24 );
  }
  init_face = clazz->init_face;
  if ( init_face )
  {
    v19 = init_face(*astream, v17, v11, num_params, params);
    *astream = v17->stream;
    if ( !v19 )
    {
      charmaps = v17->charmaps;
      if ( charmaps )
        goto LABEL_23;
LABEL_53:
      v19 = 0;
      *aface = v17;
      return v19;
    }
    goto LABEL_37;
  }
  *astream = v17->stream;
  charmaps = v17->charmaps;
  if ( !charmaps )
    goto LABEL_53;
LABEL_23:
  v27 = &charmaps[v17->num_charmaps - 1];
  if ( v27 < charmaps )
    goto LABEL_32;
  v28 = &charmaps[v17->num_charmaps - 1];
  do
  {
    v29 = *v28;
    if ( *(*v28 + 8LL) == 1970170211 )
    {
      if ( v29->platform_id )
      {
        if ( v29->platform_id == 3 && v29->encoding_id == 10 )
        {
LABEL_31:
          v17->charmap = v29;
          goto LABEL_35;
        }
      }
      else if ( v29->encoding_id == 4 )
      {
        goto LABEL_31;
      }
    }
    v28 -= 8LL;
  }
  while ( v28 >= charmaps );
LABEL_32:
  while ( v27 >= charmaps )
  {
    v31 = *v27--;
    v30 = v31;
    if ( *(v31 + 8) == 1970170211 )
    {
      v17->charmap = v30;
      break;
    }
  }
LABEL_35:
  v19 = 0;
  *aface = v17;
  return v19;
}
