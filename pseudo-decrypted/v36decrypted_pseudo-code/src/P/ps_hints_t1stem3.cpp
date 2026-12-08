//
// Group: ps_hints_t1stem3
// Total functions: 1
//

//----- (0000000000AA106C) ----------------------------------------------------
void __fastcall _ps_hints_t1stem3(PS_Hints hints, FT_UInt dimension, FT_Fixed *stems)
{
  _BOOL8 v4; // x27
  FT_MemoryRec_ *memory; // x20
  PS_DimensionRec_ *v7; // x22
  unsigned __int64 v8; // x23
  unsigned __int64 v9; // x0
  FT_Error v10; // w0
  unsigned __int64 v11; // x23
  unsigned __int64 v12; // x0
  unsigned __int64 v13; // x0
  FT_Fixed v14; // x8
  unsigned __int64 v15; // x21
  unsigned __int64 v16; // x0
  char *v17; // x28
  unsigned __int64 v18; // x23
  unsigned __int64 v19; // x26
  unsigned __int64 v20; // x22
  int v21; // w8
  _DWORD *v22; // x28
  int v23; // t1
  PS_Mask masks; // x25
  int v25; // w15
  unsigned int num_bits; // w16
  char *v27; // x25
  FT_Long v28; // x2
  _DWORD *v29; // x25
  unsigned int v30; // t1
  int v31; // w21
  void **v32; // x27
  PS_MaskRec_ *v33; // x0
  PS_Mask v34; // x8
  PS_MaskRec_ *v35; // x25
  FT_UInt max_bits; // w8
  FT_Long v37; // x2
  unsigned __int64 v38; // x8
  unsigned int v39; // w21
  FT_UInt v40; // w8
  FT_Long v41; // x2
  unsigned __int64 v42; // x8
  unsigned int v43; // w21
  FT_UInt v44; // w8
  FT_Long v45; // x2
  unsigned __int64 v46; // x8
  unsigned int v47; // w21
  FT_Long v48; // [xsp+0h] [xbp-70h]
  FT_Error p_error; // [xsp+8h] [xbp-68h] BYREF
  FT_Int aindex; // [xsp+Ch] [xbp-64h] BYREF
  unsigned int v51; // [xsp+10h] [xbp-60h] BYREF
  unsigned int v52; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v53; // [xsp+18h] [xbp-58h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( hints->error )
    return;
  v4 = dimension != 0;
  if ( hints->hint_type != PS_Hint_Type_::PS_HINT_TYPE_1 )
  {
    v10 = 6;
    goto Fail;
  }
  memory = hints->memory;
  v7 = &hints->dimension[dimension != 0];
  v8 = __FT_RoundFix(*stems) >> 16;
  v9 = __FT_RoundFix(stems[1]);
  v10 = _ps_dimension_add_t1stem(v7, v8, v9 >> 16, memory, &aindex);
  if ( v10 )
    goto Fail;
  v11 = __FT_RoundFix(stems[2]) >> 16;
  v12 = __FT_RoundFix(stems[3]);
  v10 = _ps_dimension_add_t1stem(v7, v11, v12 >> 16, memory, &v51);
  if ( v10 )
    goto Fail;
  v13 = __FT_RoundFix(stems[4]);
  v14 = stems[5];
  v15 = v13 >> 16;
  v16 = __FT_RoundFix(v14);
  v10 = _ps_dimension_add_t1stem(v7, v15, v16 >> 16, memory, &v52);
  if ( v10 )
    goto Fail;
  v17 = hints + 48 * v4;
  v19 = aindex;
  v18 = v51;
  v20 = v52;
  v23 = *(v17 + 14);
  v22 = v17 + 56;
  v21 = v23;
  if ( v23 )
  {
    masks = hints->dimension[v4].counters.masks;
    v25 = v21;
    while ( 1 )
    {
      num_bits = masks->num_bits;
      if ( masks->num_bits > aindex && ((0x80u >> (aindex & 7)) & masks->bytes[aindex >> 3]) != 0 )
        break;
      if ( num_bits > v51 && ((0x80u >> (v51 & 7)) & masks->bytes[v51 >> 3]) != 0
        || num_bits > v52 && ((0x80u >> (v52 & 7)) & masks->bytes[v52 >> 3]) != 0 )
      {
        break;
      }
      --v25;
      ++masks;
      if ( !v25 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    v27 = hints + 48 * v4;
    v30 = *(v27 + 15);
    v29 = v27 + 60;
    v28 = v30;
    v31 = v21 + 1;
    if ( v21 + 1 <= v30 )
    {
      v34 = hints->dimension[v4].counters.masks;
    }
    else
    {
      p_error = 0;
      v32 = (&hints->memory + 6 * v4);
      v48 = (v21 + 8) & 0xFFFFFFF8;
      v33 = __ft_mem_realloc(memory, 24, v28, v48, v32[8], &p_error);
      v32[8] = v33;
      v34 = v33;
      v10 = p_error;
      if ( p_error )
        goto Fail;
      *v29 = v48;
    }
    v35 = &v34[v31];
    v35[-1].num_bits = 0;
    masks = v35 - 1;
    masks->end_point = 0;
    *v22 = v31;
  }
  if ( (v19 & 0x80000000) == 0 )
  {
    if ( masks->num_bits <= v19 )
    {
      max_bits = masks->max_bits;
      p_error = 0;
      v37 = (max_bits + 7) >> 3;
      v38 = (v19 + 8) >> 3;
      if ( v38 > v37 )
      {
        v39 = (v38 + 7) & 0x3FFFFFF8;
        masks->bytes = __ft_mem_realloc(memory, 1, v37, v39, masks->bytes, &p_error);
        v10 = p_error;
        if ( p_error )
          goto Fail;
        masks->max_bits = 8 * v39;
      }
      masks->num_bits = v19 + 1;
    }
    masks->bytes[v19 >> 3] |= 0x80u >> (v19 & 7);
  }
  if ( (v18 & 0x80000000) != 0 )
    goto LABEL_38;
  if ( masks->num_bits <= v18 )
  {
    v40 = masks->max_bits;
    p_error = 0;
    v41 = (v40 + 7) >> 3;
    v42 = (v18 + 8) >> 3;
    if ( v42 <= v41 )
    {
LABEL_36:
      masks->num_bits = v18 + 1;
      goto LABEL_37;
    }
    v43 = (v42 + 7) & 0x3FFFFFF8;
    masks->bytes = __ft_mem_realloc(memory, 1, v41, v43, masks->bytes, &p_error);
    v10 = p_error;
    if ( !p_error )
    {
      masks->max_bits = 8 * v43;
      goto LABEL_36;
    }
Fail:
    hints->error = v10;
    return;
  }
LABEL_37:
  masks->bytes[v18 >> 3] |= 0x80u >> (v18 & 7);
LABEL_38:
  if ( (v20 & 0x80000000) == 0 )
  {
    if ( masks->num_bits > v20 )
    {
LABEL_44:
      masks->bytes[v20 >> 3] |= 0x80u >> (v20 & 7);
      return;
    }
    v44 = masks->max_bits;
    p_error = 0;
    v45 = (v44 + 7) >> 3;
    v46 = (v20 + 8) >> 3;
    if ( v46 <= v45 )
    {
LABEL_43:
      masks->num_bits = v20 + 1;
      goto LABEL_44;
    }
    v47 = (v46 + 7) & 0x3FFFFFF8;
    masks->bytes = __ft_mem_realloc(memory, 1, v45, v47, masks->bytes, &p_error);
    v10 = p_error;
    if ( !p_error )
    {
      masks->max_bits = 8 * v47;
      goto LABEL_43;
    }
    goto Fail;
  }
}
