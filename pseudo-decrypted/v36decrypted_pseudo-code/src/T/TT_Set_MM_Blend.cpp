//
// Group: TT_Set_MM_Blend
// Total functions: 1
//

//----- (0000000000AB6E10) ----------------------------------------------------
FT_Error __fastcall _TT_Set_MM_Blend(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  GX_Blend blend; // x27
  FT_MemoryRec_ *memory; // x20
  FT_MM_Var *mmvar; // x24
  FT_UInt num_axis; // w28
  unsigned __int64 v10; // x8
  FT_Bool v11; // w26
  FT_Fixed v12; // x10
  FT_Stream stream; // x22
  FT_Error MM_Var; // w8
  FT_ULong v15; // x23
  FT_UInt v16; // w9
  _QWORD *normalizedcoords; // x0
  __int64 v18; // x9
  unsigned __int64 v19; // x8
  int v20; // w22
  FT_Short *cvt; // x1
  FT_StreamRec_ *v22; // x1
  FT_Error v23; // w0
  __int64 v25; // x11
  __int64 v26; // x12
  __int64 v27; // x8
  FT_UInt v28; // w23
  FT_UInt v29; // w23
  FT_UInt tuplecount; // w8
  FT_UInt v31; // w8
  unsigned __int16 v32; // w9
  int v33; // w23
  signed __int16 UShort; // w0
  int v35; // w11
  bool v36; // cf
  __int64 v37; // [xsp+0h] [xbp-B0h]
  FT_ULong v38; // [xsp+0h] [xbp-B0h]
  FT_ULong v39; // [xsp+8h] [xbp-A8h]
  FT_MemoryRec_ *v40; // [xsp+10h] [xbp-A0h]
  int v41; // [xsp+10h] [xbp-A0h]
  FT_Error p_error; // [xsp+1Ch] [xbp-94h] BYREF
  __int64 structure; // [xsp+20h] [xbp-90h] BYREF
  unsigned __int16 v44; // [xsp+28h] [xbp-88h]
  unsigned __int16 v45; // [xsp+2Ah] [xbp-86h]
  __int64 v46; // [xsp+30h] [xbp-80h]
  unsigned __int16 v47; // [xsp+38h] [xbp-78h]
  char v48; // [xsp+3Ah] [xbp-76h]
  __int64 v49; // [xsp+40h] [xbp-70h]
  unsigned __int64 v50; // [xsp+48h] [xbp-68h] BYREF
  FT_Error v51; // [xsp+54h] [xbp-5Ch] BYREF
  __int64 v52; // [xsp+58h] [xbp-58h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  blend = face->blend;
  memory = face->root.memory;
  face->doblend = 0;
  if ( !blend )
  {
    MM_Var = _TT_Get_MM_Var(face, 0);
    p_error = MM_Var;
    if ( MM_Var )
      return MM_Var;
    blend = face->blend;
  }
  mmvar = blend->mmvar;
  if ( mmvar->num_axis >= num_coords )
    num_axis = num_coords;
  else
    num_axis = mmvar->num_axis;
  if ( num_axis )
  {
    v10 = 0;
    v11 = 1;
    do
    {
      v12 = coords[v10];
      if ( (v12 + 0x10000) > 0x20000 )
      {
        MM_Var = 6;
        p_error = 6;
        return MM_Var;
      }
      ++v10;
      if ( v12 )
        v11 = 0;
    }
    while ( v10 < num_axis );
    if ( face->isCFF2 )
      goto LABEL_24;
  }
  else
  {
    v11 = 1;
    if ( face->isCFF2 )
      goto LABEL_24;
  }
  if ( !blend->glyphoffsets )
  {
    stream = face->root.stream;
    v40 = stream->memory;
    MM_Var = face->goto_table(face, 1735811442, stream, &v50);
    v51 = MM_Var;
    if ( !MM_Var )
    {
      v15 = __FT_Stream_Pos(stream);
      MM_Var = __FT_Stream_ReadFields(stream, &ft_var_load_gvar_gvar_fields, &structure);
      v51 = MM_Var;
      if ( !MM_Var )
      {
        v39 = v15;
        if ( structure != 0x10000 || v44 != blend->mmvar->num_axis || (v16 = v45, v45 * v44 > v50 >> 1) )
        {
          MM_Var = 8;
          v51 = 8;
          goto LABEL_19;
        }
        v25 = v47;
        MM_Var = 8;
        v26 = 6;
        if ( (v48 & 1) != 0 )
          v26 = 8;
        if ( v26 * v47 > v50 )
        {
          v51 = 8;
          p_error = 8;
          return MM_Var;
        }
        blend->gvar_size = v50;
        blend->tuplecount = v16;
        blend->gv_glyphcnt = v25;
        v37 = v49;
        blend->glyphoffsets = __ft_mem_realloc(v40, 8, 0, v25 + 1, 0, &v51);
        MM_Var = v51;
        if ( !v51 )
        {
          v27 = blend->gv_glyphcnt + 1;
          v38 = v37 + v15;
          if ( (v48 & 1) != 0 )
          {
            MM_Var = __FT_Stream_EnterFrame(stream, 4 * v27);
            v51 = MM_Var;
            if ( MM_Var )
              goto LABEL_19;
            v29 = 0;
            do
              blend->glyphoffsets[v29++] = __FT_Stream_GetULong(stream) + v38;
            while ( v29 <= blend->gv_glyphcnt );
          }
          else
          {
            MM_Var = __FT_Stream_EnterFrame(stream, 2 * v27);
            v51 = MM_Var;
            if ( MM_Var )
              goto LABEL_19;
            v28 = 0;
            do
              blend->glyphoffsets[v28++] = v38 + 2LL * __FT_Stream_GetUShort(stream);
            while ( v28 <= blend->gv_glyphcnt );
          }
          __FT_Stream_ExitFrame(stream);
          tuplecount = blend->tuplecount;
          if ( !tuplecount )
            goto LABEL_77;
          blend->tuplecoords = __ft_mem_realloc(v40, 8, 0, tuplecount * v44, 0, &v51);
          MM_Var = v51;
          if ( !v51 )
          {
            MM_Var = __FT_Stream_Seek(stream, v46 + v39);
            v51 = MM_Var;
            if ( !MM_Var )
            {
              MM_Var = __FT_Stream_EnterFrame(stream, 2LL * blend->tuplecount * v44);
              v51 = MM_Var;
              if ( !MM_Var )
              {
                v31 = blend->tuplecount;
                if ( v31 )
                {
                  v41 = 0;
                  if ( v44 )
                    goto LABEL_72;
LABEL_69:
                  v32 = 0;
                  while ( ++v41 < v31 )
                  {
                    if ( !v32 )
                      goto LABEL_69;
LABEL_72:
                    v33 = 0;
                    do
                    {
                      UShort = __FT_Stream_GetUShort(stream);
                      v32 = v44;
                      v35 = v33 + v41 * v44;
                      v36 = ++v33 >= v44;
                      blend->tuplecoords[v35] = 4 * UShort;
                    }
                    while ( !v36 );
                    v31 = blend->tuplecount;
                  }
                }
                __FT_Stream_ExitFrame(stream);
LABEL_77:
                MM_Var = v51;
                p_error = v51;
                if ( v51 )
                  return MM_Var;
                goto LABEL_24;
              }
            }
          }
        }
      }
    }
LABEL_19:
    p_error = MM_Var;
    if ( MM_Var )
      return MM_Var;
  }
LABEL_24:
  normalizedcoords = blend->normalizedcoords;
  if ( normalizedcoords )
  {
    if ( num_axis )
    {
      v18 = 0;
      while ( normalizedcoords[v18] == coords[v18] )
      {
        if ( ++v18 >= num_axis )
          goto LABEL_34;
      }
      v20 = 2;
    }
    else
    {
      LODWORD(v18) = 0;
LABEL_34:
      v20 = 0;
    }
    v19 = mmvar->num_axis;
    if ( v18 < v19 )
    {
      v18 = v18;
      while ( !normalizedcoords[v18] )
      {
        if ( ++v18 >= v19 )
          goto LABEL_42;
      }
      v20 = 2;
    }
LABEL_42:
    blend->num_axis = v19;
    __memcpy(normalizedcoords, coords, 8LL * num_axis);
    cvt = face->cvt;
    face->doblend = 1;
    if ( cvt )
    {
      if ( v20 == 1 )
      {
        v23 = _tt_face_vary_cvt(face, face->root.stream);
        goto LABEL_47;
      }
      if ( v20 == 2 )
      {
        __ft_mem_free(memory, cvt);
        v22 = face->root.stream;
        face->cvt = 0;
        v23 = _tt_face_load_cvt(face, v22);
LABEL_47:
        p_error = v23;
      }
    }
    face->is_default_instance = v11;
    return p_error;
  }
  normalizedcoords = __ft_mem_realloc(memory, 8, 0, mmvar->num_axis, 0, &p_error);
  blend->normalizedcoords = normalizedcoords;
  MM_Var = p_error;
  if ( !p_error )
  {
    LODWORD(v19) = mmvar->num_axis;
    v20 = 1;
    goto LABEL_42;
  }
  return MM_Var;
}
