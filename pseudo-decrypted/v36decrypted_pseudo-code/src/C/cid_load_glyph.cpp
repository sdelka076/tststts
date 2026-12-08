//
// Group: cid_load_glyph
// Total functions: 1
//

//----- (0000000000AC65BC) ----------------------------------------------------
FT_Error __fastcall _cid_load_glyph(T1_Decoder decoder, FT_UInt glyph_index)
{
  FT_Face face; // x28
  FT_StreamRec_ *yMax; // x23
  FT_MemoryRec_ *memory; // x19
  FT_Long face_index; // x24
  FT_Incremental_InterfaceRec *incremental_interface; // x26
  unsigned __int8 *v9; // x10
  unsigned __int64 v10; // x9
  FT_Int num_fixed_sizes; // w11
  unsigned __int8 v12; // t1
  unsigned __int64 v13; // x27
  int v14; // w9
  size_t v15; // x23
  FT_Byte *v16; // x0
  FT_Byte *v17; // x22
  int v18; // w22
  __int64 v20; // x8
  __int64 v21; // x8
  __int128 v22; // q1
  FT_Int v23; // w8
  size_t v24; // x9
  size_t v25; // x23
  int v26; // w27
  FT_Error v27; // w0
  __int64 v28; // x8
  unsigned __int8 *cursor; // x9
  unsigned __int8 *v30; // x11
  FT_Int v31; // w12
  unsigned __int8 v32; // t1
  int v33; // w10
  unsigned __int64 v34; // x24
  unsigned __int8 *v35; // x12
  int v36; // w13
  unsigned __int8 v37; // t1
  unsigned __int64 v38; // x22
  unsigned __int8 *v39; // x8
  unsigned __int8 v40; // t1
  FT_StreamRec_ *v41; // x0
  FT_Error v42; // w0
  FT_ULong count; // [xsp+0h] [xbp-90h]
  FT_Long v44; // [xsp+8h] [xbp-88h]
  FT_Fixed v45; // [xsp+10h] [xbp-80h] BYREF
  __int64 v46; // [xsp+18h] [xbp-78h]
  int64x2_t v47; // [xsp+20h] [xbp-70h]
  FT_Error p_error; // [xsp+34h] [xbp-5Ch] BYREF
  __int64 v49; // [xsp+38h] [xbp-58h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = decoder->builder.face;
  yMax = face[2].bbox.yMax;
  p_error = 0;
  memory = face->memory;
  face_index = face[1].face_index;
  incremental_interface = face->internal->incremental_interface;
  if ( incremental_interface )
  {
    p_error = incremental_interface->funcs->get_glyph_data(incremental_interface->object, glyph_index, &v45);
    if ( !p_error )
    {
      if ( face[2].num_fixed_sizes )
      {
        v9 = v45;
        v10 = 0;
        num_fixed_sizes = face[2].num_fixed_sizes;
        do
        {
          v12 = *v9++;
          --num_fixed_sizes;
          v13 = v12 | (v10 << 8);
          v10 = v13;
        }
        while ( num_fixed_sizes );
        v14 = v46;
        if ( v46 )
        {
LABEL_7:
          v15 = v14 - face[2].num_fixed_sizes;
          v16 = __ft_mem_alloc(memory, v15, &p_error);
          v17 = v16;
          if ( !p_error )
            __memcpy(v16, (v45 + face[2].num_fixed_sizes), v15);
LABEL_15:
          incremental_interface->funcs->free_glyph_data(incremental_interface->object, &v45);
          if ( p_error )
            goto Exit;
          goto LABEL_16;
        }
      }
      else
      {
        v13 = 0;
        v14 = v46;
        if ( v46 )
          goto LABEL_7;
      }
      v15 = 0;
      v17 = 0;
      goto LABEL_15;
    }
LABEL_11:
    v17 = 0;
    goto Exit;
  }
  v18 = *(&face[2].num_fixed_sizes + 1) + face[2].num_fixed_sizes;
  p_error = __FT_Stream_Seek(yMax, &face[2].style_name[face[2].generic.data + v18 * glyph_index]);
  if ( p_error )
    goto LABEL_11;
  p_error = __FT_Stream_EnterFrame(yMax, (2 * v18));
  if ( p_error )
    goto LABEL_11;
  v28 = face[2].num_fixed_sizes;
  cursor = yMax->cursor;
  if ( face[2].num_fixed_sizes )
  {
    v13 = 0;
    v30 = yMax->cursor;
    v31 = face[2].num_fixed_sizes;
    do
    {
      v32 = *v30++;
      --v31;
      v13 = v32 | (v13 << 8);
    }
    while ( v31 );
    cursor += (v28 - 1) + 1;
  }
  else
  {
    v13 = 0;
  }
  v33 = *(&face[2].num_fixed_sizes + 1);
  v44 = face_index;
  if ( v33 )
  {
    v34 = 0;
    v35 = cursor;
    v36 = *(&face[2].num_fixed_sizes + 1);
    do
    {
      v37 = *v35++;
      --v36;
      v34 = v37 | (v34 << 8);
    }
    while ( v36 );
    v38 = 0;
    v39 = &cursor[(v33 - 1) + 1 + v28];
    do
    {
      v40 = *v39++;
      --v33;
      v38 = v40 | (v38 << 8);
    }
    while ( v33 );
  }
  else
  {
    v34 = 0;
    v38 = 0;
  }
  __FT_Stream_ExitFrame(yMax);
  if ( v13 >= face[2].num_charmaps || v38 < v34 || v38 > yMax->size )
  {
    v17 = 0;
    goto LABEL_43;
  }
  if ( v38 == v34 )
    goto LABEL_11;
  count = v38 - v34;
  v17 = __ft_mem_alloc(memory, v38 - v34, &p_error);
  if ( p_error )
    goto Exit;
  v41 = yMax;
  v15 = count;
  v42 = __FT_Stream_ReadAt(v41, face[2].generic.data + v34, v17, count);
  face_index = v44;
  p_error = v42;
  if ( v42 )
    goto Exit;
LABEL_16:
  v20 = face[2].bbox.xMin + 16 * v13;
  decoder->num_subrs = *v20;
  decoder->subrs = *(v20 + 8);
  *&decoder->subrs_len = 0u;
  v21 = &face[2].charmaps[42 * v13];
  v22 = *(v21 + 280);
  *&decoder->font_matrix.xx = *(v21 + 264);
  *&decoder->font_matrix.yx = v22;
  decoder->font_offset = *(v21 + 296);
  v23 = *(v21 + 4);
  v24 = v15;
  v25 = v23 & ~(v23 >> 31);
  decoder->lenIV = v23;
  if ( v24 < v25 )
  {
LABEL_43:
    p_error = 9;
    goto Exit;
  }
  v26 = v24;
  if ( (v23 & 0x80000000) == 0 )
    (*(face_index + 32))(v17, v24, 4330);
  v27 = decoder->funcs.parse_charstrings(decoder, &v17[v25], v26 - v25);
  p_error = v27;
  if ( incremental_interface && !v27 && incremental_interface->funcs->get_glyph_metrics )
  {
    v45 = __FT_RoundFix(decoder->builder.left_bearing.x) >> 16;
    v46 = 0;
    v47.n128_u64[0] = __FT_RoundFix(decoder->builder.advance.x) >> 16;
    v47.n128_u64[1] = __FT_RoundFix(decoder->builder.advance.y) >> 16;
    p_error = incremental_interface->funcs->get_glyph_metrics(incremental_interface->object, glyph_index, 0, &v45);
    decoder->builder.left_bearing.x = v45 << 16;
    decoder->builder.advance = vshlq_n_s64(v47, 0x10u);
  }
Exit:
  __ft_mem_free(memory, v17);
  return p_error;
}
