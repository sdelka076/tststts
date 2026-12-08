//
// Group: t1_allocate_blend
// Total functions: 1
//

//----- (0000000000AC26BC) ----------------------------------------------------
FT_Error __fastcall _t1_allocate_blend(T1_Face face, FT_UInt num_designs, FT_UInt num_axis)
{
  FT_MemoryRec_ *memory; // x21
  PS_Blend blend; // x20
  PS_BlendRec_ *v8; // x0
  FT_UInt v9; // w8
  FT_Fixed *v10; // x0
  FT_UInt v11; // w9
  __int64 v12; // x8
  __int64 v13; // x11
  __int64 v14; // x10
  __int64 v15; // x22
  FT_Fixed *v16; // x0
  __int64 v17; // x8
  FT_UInt v18; // w9
  FT_Fixed **v19; // x10
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v22; // [xsp+8h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->root.memory;
  p_error = 0;
  blend = face->blend;
  if ( blend )
  {
    if ( !num_designs )
      goto LABEL_8;
  }
  else
  {
    v8 = __ft_mem_alloc(memory, 768, &p_error);
    if ( p_error )
      return p_error;
    blend = v8;
    v8->num_default_design_vector = 0;
    face->blend = v8;
    if ( !num_designs )
      goto LABEL_8;
  }
  if ( !blend->num_designs )
  {
    blend->font_infos[1] = __ft_mem_realloc(memory, 56, 0, num_designs, 0, &p_error);
    if ( p_error )
      return p_error;
    blend->privates[1] = __ft_mem_realloc(memory, 224, 0, num_designs, 0, &p_error);
    if ( p_error )
      return p_error;
    blend->bboxes[1] = __ft_mem_realloc(memory, 32, 0, num_designs, 0, &p_error);
    if ( p_error )
      return p_error;
    v10 = __ft_mem_realloc(memory, 8, 0, 2 * num_designs, 0, &p_error);
    blend->weight_vector = v10;
    if ( p_error )
      return p_error;
    blend->default_weight_vector = &v10[num_designs];
    blend->font_infos[0] = &face->type1.font_info;
    blend->privates[0] = &face->type1.private_dict;
    blend->bboxes[0] = &face->type1.font_bbox;
    if ( num_designs >= 2 )
    {
      v11 = 2;
      v12 = &blend->font_infos[1][1];
      do
      {
        v13 = v11;
        v14 = v11 - 1;
        blend->font_infos[v13] = v12;
        ++v11;
        v12 += 56;
        blend->privates[v13] = blend->privates[v14] + 1;
        blend->bboxes[v13] = blend->bboxes[v14] + 1;
      }
      while ( v11 <= num_designs );
    }
    blend->num_designs = num_designs;
    v9 = blend->num_axis;
    if ( num_axis )
      goto LABEL_9;
    goto LABEL_20;
  }
  if ( blend->num_designs != num_designs )
    return 3;
LABEL_8:
  v9 = blend->num_axis;
  if ( num_axis )
  {
LABEL_9:
    if ( v9 && v9 != num_axis )
      return 3;
    blend->num_axis = num_axis;
    v15 = blend->num_designs;
    if ( !v15 )
      return p_error;
    goto LABEL_21;
  }
LABEL_20:
  num_axis = v9;
  v15 = blend->num_designs;
  if ( !v15 )
    return p_error;
LABEL_21:
  if ( num_axis )
  {
    if ( !blend->design_pos[0] )
    {
      v16 = __ft_mem_realloc(memory, 8, 0, num_axis * v15, 0, &p_error);
      blend->design_pos[0] = v16;
      if ( !p_error && v15 >= 2 )
      {
        blend->design_pos[1] = &v16[num_axis];
        if ( v15 != 2 )
        {
          v17 = v15 - 2;
          v18 = 2 * num_axis;
          v19 = &blend->design_pos[2];
          do
          {
            --v17;
            *v19++ = &blend->design_pos[0][v18];
            v18 += num_axis;
          }
          while ( v17 );
        }
      }
    }
  }
  return p_error;
}
