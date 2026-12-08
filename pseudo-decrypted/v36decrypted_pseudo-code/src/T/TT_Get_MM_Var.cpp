//
// Group: TT_Get_MM_Var
// Total functions: 1
//

//----- (0000000000AB7474) ----------------------------------------------------
FT_Error __fastcall _TT_Get_MM_Var(TT_Face face, FT_MM_Var **master)
{
  FT_MemoryRec_ *memory; // x21
  FT_StreamRec_ *stream; // x22
  FT_MM_Var *v6; // x0
  FT_MM_Var *v7; // x21
  __int64 num_axis; // x8
  __int64 num_namedstyles; // x11
  _QWORD *p_num_axis; // x9
  __int64 v11; // x10
  __int64 *v12; // x12
  __int64 v13; // x10
  FT_ULong v14; // x24
  int v15; // w26
  int v16; // w27
  GX_BlendRec_ *v17; // x0
  FT_Long v18; // x1
  FT_MM_Var *v19; // x0
  FT_MM_Var *v20; // x23
  __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x9
  __int64 *v24; // x11
  char *v25; // x2
  __int64 v26; // x2
  __int64 v28; // x11
  __int64 v29; // x10
  FT_Var_Axis **p_axis; // x12
  __int64 v31; // x13
  __int64 v32; // x14
  FT_UInt *v33; // x9
  __int64 v34; // x8
  FT_Var_Axis *axis; // x26
  unsigned int j; // w28
  FT_String v37; // x8^3
  FT_String *name; // x10
  FT_Fixed def; // x8
  __int64 v40; // x8
  FT_Var_Named_Style *namedstyle; // x23
  __int64 v42; // x27
  int v43; // w28
  int v44; // w24
  unsigned __int64 i; // x26
  int v46; // [xsp+4h] [xbp-ACh]
  int v47; // [xsp+4h] [xbp-ACh]
  FT_ULong v48; // [xsp+8h] [xbp-A8h] BYREF
  __int128 v49; // [xsp+10h] [xbp-A0h]
  FT_Fixed v50; // [xsp+20h] [xbp-90h]
  unsigned __int16 v51; // [xsp+2Ah] [xbp-86h]
  char structure[8]; // [xsp+30h] [xbp-80h] BYREF
  unsigned __int16 v53; // [xsp+38h] [xbp-78h]
  unsigned __int16 v54; // [xsp+3Ch] [xbp-74h]
  unsigned __int16 v55; // [xsp+40h] [xbp-70h]
  unsigned __int16 v56; // [xsp+42h] [xbp-6Eh]
  FT_Error p_error; // [xsp+4Ch] [xbp-64h] BYREF
  char v58[8]; // [xsp+50h] [xbp-60h] BYREF
  __int64 v59; // [xsp+58h] [xbp-58h]

  v59 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->root.memory;
  stream = face->root.stream;
  p_error = 0;
  if ( face->blend )
    goto LABEL_2;
  p_error = face->goto_table(face, 1735811442, stream, v58);
  if ( p_error )
  {
    p_error = face->goto_table(face, 1128678962, stream, v58);
    if ( p_error )
      return p_error;
  }
  p_error = face->goto_table(face, 1719034226, stream, v58);
  if ( p_error )
    return p_error;
  v14 = __FT_Stream_Pos(stream);
  p_error = __FT_Stream_ReadFields(stream, TT_Get_MM_Var_fvar_fields, structure);
  if ( p_error )
    return p_error;
  v15 = v56;
  v16 = v54;
  v17 = __ft_mem_alloc(memory, 104, &p_error);
  face->blend = v17;
  if ( p_error )
    return p_error;
  v18 = 48LL * v54 + 16LL * v55 + 5LL * v54 + 8 * v55 * v54 + 32;
  v17->mmvar_len = v18;
  v19 = __ft_mem_alloc(memory, v18, &p_error);
  if ( p_error )
    return p_error;
  v20 = v19;
  face->blend->mmvar = v19;
  v21 = v54;
  v19->num_axis = v54;
  v19->num_designs = -1;
  v22 = v55;
  v23 = &v19[1] + 48 * v21;
  v19->axis = &v19[1];
  v19->namedstyle = v23;
  v19->num_namedstyles = v22;
  if ( v22 )
  {
    v24 = &v19[1] + 6 * v21;
    v23 = &v19[1] + 48 * v21 + 16 * v22;
    do
    {
      *v24 = v23;
      v24 += 2;
      --v22;
      v23 += 8 * v21;
    }
    while ( v22 );
  }
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      v28 = 0;
      v29 = v23;
LABEL_40:
      v33 = &v19[1].num_axis + 12 * v28;
      v34 = v21 - v28;
      do
      {
        *v33 = v29;
        v33 += 12;
        --v34;
        v29 += 5;
      }
      while ( v34 );
      goto LABEL_42;
    }
    v28 = v21 & 0xFFFE;
    v29 = v23 + 5 * v28;
    p_axis = &v19[2].axis;
    v31 = v28;
    do
    {
      v32 = v23 + 5;
      *(p_axis - 6) = v23;
      v23 += 10;
      v31 -= 2;
      *p_axis = v32;
      p_axis += 12;
    }
    while ( v31 );
    if ( v28 != v21 )
      goto LABEL_40;
  }
LABEL_42:
  p_error = __FT_Stream_Seek(stream, v14 + v53);
  if ( p_error )
    return p_error;
  if ( !v54 )
  {
    v40 = 0;
    if ( !v55 )
      goto LABEL_2;
LABEL_54:
    namedstyle = v20->namedstyle;
    v47 = 4 * v16 + 6;
    if ( v47 == v15 )
      v42 = 6;
    else
      v42 = 4;
    p_error = __FT_Stream_EnterFrame(stream, v40 + v42);
    if ( p_error )
      return p_error;
    v43 = 0;
    while ( 1 )
    {
      v44 = v15;
      namedstyle->strid = __FT_Stream_GetUShort(stream);
      __FT_Stream_GetUShort(stream);
      if ( v54 )
      {
        for ( i = 0; i < v54; namedstyle->coords[i++] = __FT_Stream_GetULong(stream) )
          ;
      }
      v15 = v44;
      if ( v47 == v44 )
        namedstyle->psid = __FT_Stream_GetUShort(stream);
      __FT_Stream_ExitFrame(stream);
      if ( ++v43 >= v55 )
        break;
      ++namedstyle;
      p_error = __FT_Stream_EnterFrame(stream, v42 + 4LL * v54);
      if ( p_error )
        return p_error;
    }
    goto LABEL_2;
  }
  v46 = v15;
  axis = v20->axis;
  for ( j = 0; j < v54; ++j )
  {
    p_error = __FT_Stream_ReadFields(stream, TT_Get_MM_Var_fvaraxis_fields, &v48);
    if ( p_error )
      return p_error;
    v37 = BYTE3(v48);
    name = axis->name;
    axis->tag = v48;
    *&axis->minimum = v49;
    axis->maximum = v50;
    axis->strid = v51;
    *name = v37;
    axis->name[1] = BYTE2(axis->tag);
    axis->name[2] = BYTE1(axis->tag);
    axis->name[3] = axis->tag;
    axis->name[4] = 0;
    def = axis->def;
    if ( axis->minimum > def || def > axis->maximum )
    {
      axis->minimum = def;
      axis->maximum = def;
    }
    ++axis;
  }
  v15 = v46;
  v40 = 4LL * v54;
  if ( v55 )
    goto LABEL_54;
LABEL_2:
  if ( master )
  {
    v6 = __ft_mem_alloc(memory, face->blend->mmvar_len, &p_error);
    if ( !p_error )
    {
      v7 = v6;
      __memcpy(v6, face->blend->mmvar, face->blend->mmvar_len);
      num_axis = v7->num_axis;
      num_namedstyles = v7->num_namedstyles;
      p_num_axis = &v7[1].num_axis;
      v11 = &v7[1] + 48 * num_axis;
      v7->axis = &v7[1];
      v7->namedstyle = v11;
      if ( !num_namedstyles )
      {
        v13 = v11 + 16 * num_namedstyles;
        if ( num_axis )
          goto LABEL_24;
        goto LABEL_32;
      }
      v12 = &v7[1] + 6 * num_axis;
      v13 = &v7[1] + 48 * num_axis + 16 * num_namedstyles;
      do
      {
        *v12 = v13;
        v12 += 2;
        --num_namedstyles;
        v13 += 8 * num_axis;
      }
      while ( num_namedstyles );
      if ( !num_axis )
      {
LABEL_32:
        *master = v7;
        return p_error;
      }
      while ( 1 )
      {
LABEL_24:
        v26 = p_num_axis[4];
        *p_num_axis = v13;
        if ( v26 > 2003072103 )
        {
          if ( v26 == 2003265652 )
          {
            v25 = "Weight";
          }
          else
          {
            if ( v26 != 2003072104 )
              goto LABEL_23;
            v25 = "Width";
          }
        }
        else if ( v26 == 1869640570 )
        {
          v25 = "OpticalSize";
        }
        else
        {
          if ( v26 != 1936486004 )
            goto LABEL_23;
          v25 = "Slant";
        }
        *p_num_axis = v25;
LABEL_23:
        v13 += 5;
        LODWORD(num_axis) = num_axis - 1;
        p_num_axis += 6;
        if ( !num_axis )
          goto LABEL_32;
      }
    }
  }
  return p_error;
}
